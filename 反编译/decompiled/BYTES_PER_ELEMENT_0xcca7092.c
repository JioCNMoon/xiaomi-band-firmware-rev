/* BYTES_PER_ELEMENT @ 0xcca7092 */

/* WARNING: Control flow encountered bad instruction data */

undefined8 BYTES_PER_ELEMENT(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char in_ZR;
  undefined4 in_stack_000000e4;
  undefined4 *in_stack_000000e8;
  undefined4 in_stack_000000ec;
  undefined4 *in_stack_000000f4;
  undefined8 *in_stack_000001e0;
  undefined4 uStack_138;
  
  if (&stack0x00000000 == (undefined1 *)0x104) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (&stack0x00000000 == (undefined1 *)0xfffffdcc) {
    uVar1 = in_stack_000000e8[1];
    uVar2 = in_stack_000000e8[2];
    *in_stack_000000f4 = *in_stack_000000e8;
    in_stack_000000f4[1] = uVar1;
    in_stack_000000f4[2] = in_stack_000000e4;
    in_stack_000000f4[3] = uVar2;
    in_stack_000000f4[4] = in_stack_000000ec;
    in_stack_000000f4[5] = in_stack_000000f4;
    software_hlt(0);
    if (in_ZR == '\0') {
      return CONCAT44(uStack_138,*(undefined4 *)in_stack_000001e0);
    }
    return *in_stack_000001e0;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

