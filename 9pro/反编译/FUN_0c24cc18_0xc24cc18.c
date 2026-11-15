//  @ 0xc24cc18  (thumb)

/* WARNING: Instruction at (ram,0x0c24cd00) overlaps instruction at (ram,0x0c24ccfe)
    */
/* WARNING: Control flow encountered bad instruction data */

void FUN_0c24cc18(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint unaff_r5;
  undefined4 *unaff_r7;
  undefined8 unaff_d13;
  undefined1 auStack_7c [8];
  undefined1 uStack_74;
  undefined1 uStack_48;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  undefined4 uStack_c;
  
  VectorRoundShiftLeft(unaff_d13,0x13,0x20,1);
  if (!SBORROW4(unaff_r5 >> 0x10,0x68)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uStack_18 = unaff_r7[6];
  puStack_14 = unaff_r7 + 8;
  uStack_c = param_3;
  if (*(int *)(unaff_r7[3] + 0xc) == 0) {
    iVar1 = func_0x0c41d874(0x2c63a3d5,0,*unaff_r7,unaff_r7[5]);
    if (iVar1 == 1) {
      func_0x0c417d44();
    }
    else {
      iVar1 = func_0x0c41d874(0x2c63a3d5,0);
      if (iVar1 == 0) {
        iVar1 = func_0x0c3ddad8();
        if (iVar1 == 0) {
          runGC();
        }
        else {
          if (iRam200cc858 == 0) {
            uVar2 = 0x2c75d60e;
LAB_0c24cc86:
            func_0x0c06b0e8(3,0x2c69f2c0,0x2c6b1b91,0x2c6adb5e,uVar2);
            return;
          }
          if (*(int *)(iRam200cc858 + 8) == 0) {
            uVar2 = 0x2c6ac610;
            goto LAB_0c24cc86;
          }
          func_0x0c1f02ec(*(int *)(iRam200cc858 + 8),0);
        }
      }
    }
    func_0x0c2e6b4c();
    goto LAB_0c24cc5c;
  }
  if (*(int *)(unaff_r7[3] + 0xc) != 1) goto LAB_0c24cc5c;
  iVar1 = func_0x0c41d874(0x2c68a310,1,*unaff_r7,unaff_r7[5]);
  if (iVar1 == 1) {
    uVar2 = 0;
LAB_0c24ccbe:
    func_0x0c417d44(0x2c68a310,uVar2);
  }
  else {
    iVar1 = func_0x0c41d874(0x2c68a310);
    uVar2 = 1;
    if (iVar1 == 0) goto LAB_0c24ccbe;
  }
  func_0x0c4349c0(auStack_7c,0,0x60);
  auStack_7c[0] = 5;
  uStack_74 = 0x13;
  iVar1 = func_0x0c41d874(0x2c68a310,1);
  uStack_48 = iVar1 == 1;
  func_0x0c2f40fc(auStack_7c);
LAB_0c24cc5c:
  func_0x0c3b466c(0x160014,0,1);
  return;
}


