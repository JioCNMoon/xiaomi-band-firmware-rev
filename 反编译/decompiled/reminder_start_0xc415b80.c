/* reminder_start @ 0xc415b80 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void reminder_start(void)

{
  undefined2 *puVar1;
  undefined4 *extraout_r1;
  undefined1 in_r3;
  int unaff_r4;
  undefined4 unaff_r6;
  int unaff_r7;
  
  *(undefined4 *)(unaff_r7 + 4) = _DAT_0c415bcc;
  *(undefined1 *)(unaff_r7 + 8) = in_r3;
  puVar1 = (undefined2 *)func_0x0c139090(unaff_r4 + 4);
  *(undefined2 **)(unaff_r7 + 0xc) = puVar1;
  if (puVar1 != (undefined2 *)0x0) {
    *puVar1 = (short)unaff_r4;
    func_0x0c4c8e04(puVar1 + 1);
    func_0x0c9e5330(unaff_r7 + 4,0);
    func_0x0c13904c(*(undefined4 *)(unaff_r7 + 0xc));
    return;
  }
  func_0x0c1241d4(uRam0c415bd0,0x15c);
  *extraout_r1 = puVar1;
  extraout_r1[1] = unaff_r4;
  extraout_r1[2] = unaff_r6;
  extraout_r1[3] = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

