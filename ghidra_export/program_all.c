// Open Camera Firmware - Full Decompiled Program (03_program.bin)
// Total functions: 7

// === Reset @ 0x00000000 (size=4) ===

/* WARNING: Control flow encountered bad instruction data */

void Reset(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === UndefinedInstruction @ 0x00000004 (size=4) ===

/* WARNING: Control flow encountered bad instruction data */

void UndefinedInstruction(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === PrefetchAbort @ 0x0000000c (size=4) ===

/* WARNING: Control flow encountered bad instruction data */

void PrefetchAbort(void)

{
  undefined4 unaff_lr;
  bool in_ZR;
  bool in_CY;
  undefined4 in_cr13;
  
  if (in_CY && !in_ZR) {
    coprocessor_loadlong(0xd,in_cr13,unaff_lr);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === DataAbort @ 0x00000010 (size=4) ===

/* WARNING: Control flow encountered bad instruction data */

void DataAbort(void)

{
  undefined4 unaff_lr;
  bool in_ZR;
  bool in_CY;
  undefined4 in_cr13;
  
  if (in_CY && !in_ZR) {
    coprocessor_loadlong(0xd,in_cr13,unaff_lr);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === NotUsed @ 0x00000014 (size=4) ===

/* WARNING: Control flow encountered bad instruction data */

void NotUsed(void)

{
  undefined4 unaff_lr;
  bool in_ZR;
  bool in_CY;
  undefined4 in_cr13;
  
  if (in_CY && !in_ZR) {
    coprocessor_loadlong(0xd,in_cr13,unaff_lr);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === IRQ @ 0x00000018 (size=4) ===

/* WARNING: Control flow encountered bad instruction data */

void IRQ(void)

{
  undefined4 unaff_lr;
  bool in_ZR;
  bool in_CY;
  undefined4 in_cr13;
  
  if (in_CY && !in_ZR) {
    coprocessor_loadlong(0xd,in_cr13,unaff_lr);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === FIQ @ 0x0000001c (size=4) ===

/* WARNING: Control flow encountered bad instruction data */

void FIQ(void)

{
  undefined4 unaff_lr;
  bool in_ZR;
  bool in_CY;
  undefined4 in_cr13;
  
  if (in_CY && !in_ZR) {
    coprocessor_loadlong(0xd,in_cr13,unaff_lr);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


