//  @ 0xc4fa2d8  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c4fa2d8(void)

{
  int iVar1;
  int unaff_r7;
  int unaff_r8;
  uint in_r12;
  undefined4 in_pc;
  char in_NG;
  undefined1 in_CY;
  char in_OV;
  undefined8 uVar2;
  undefined8 in_d19;
  undefined8 in_d25;
  
  if (iRam200efd7c == 0) {
LAB_0c201738:
    if (in_NG == in_OV) {
      software_interrupt(0x2b0c4);
    }
    if ((bool)in_CY && in_r12 + !(bool)in_CY != 0x3f) {
      uVar2 = VectorAdd(in_d19,in_d25,8,0);
      SatQ(uVar2,8,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    *(undefined4 *)(unaff_r8 + -0x107) = in_pc;
                    /* WARNING: Could not recover jumptable at 0x0c20174e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(in_r12 & unaff_r7 << 2))();
    return;
  }
  if ((iRam200efbec == 0) || (iRam200efc70 == 0)) {
    iRam200efbec = 0x7f;
    iRam200efc70 = 0x7f;
    in_CY = 0;
    in_OV = '\0';
    in_NG = '\0';
    iVar1 = func_0x0c201f54(0x200efbf0,0x200efc70,0x200efb6c);
    if (iVar1 == 0) {
      iRam200efbec = 0;
      iRam200efc70 = 0;
      goto LAB_0c201738;
    }
  }
  return;
}


