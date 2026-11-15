// FUN_0c254a00 @ 0xc254a00  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c254a12) */
/* WARNING: Removing unreachable block (ram,0x0c254a2c) */
/* WARNING: Removing unreachable block (ram,0x0c254a34) */
/* WARNING: Removing unreachable block (ram,0x0c254a64) */
/* WARNING: Removing unreachable block (ram,0x0c254a68) */
/* WARNING: Removing unreachable block (ram,0x0c254a70) */
/* WARNING: Removing unreachable block (ram,0x0c254a88) */
/* WARNING: Removing unreachable block (ram,0x0c254a3a) */

void FUN_0c254a00(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 in_r3;
  int unaff_r4;
  undefined4 uVar3;
  int *unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  undefined4 *unaff_r8;
  int unaff_r10;
  int unaff_r11;
  char in_NG;
  
  if (in_NG == '\0') {
    if (unaff_r4 != 0x6a) {
      unaff_r5 = (int *)0x200cd01c;
      unaff_r8 = (undefined4 *)0x200ccc60;
      if (unaff_r4 != 0x6a) {
        func_0x0c0645e0(0x2c6a8d6b);
        func_0x0c4340b0();
        iVar2 = func_0x0c3b49d4();
        *unaff_r6 = iVar2;
        func_0x0c1b913a(iVar2,0x6e);
        iVar2 = *unaff_r6;
        uVar1 = func_0x0c2f3b20(0x200cba94);
        func_0x0c1c305a(iVar2,uVar1,0);
        iVar2 = *unaff_r6;
        *(undefined2 *)(iVar2 + 0x2d8) = 3;
        func_0x0c3b4a54(iVar2,0,0x17,1);
        func_0x0c3b49f0(*unaff_r6,*(undefined4 *)(unaff_r10 + 0x3c));
        func_0x0c1bc8b8(*unaff_r6);
        func_0x0c1c11e4(*unaff_r6,&UNK_0c2d1971);
        func_0x0c1c1158(*unaff_r6,&UNK_0c2d1971,0);
        iRam200cd01c = func_0x0c3b49d4();
        func_0x0c1b913a(iRam200cd01c,0x6e);
        iVar2 = iRam200cd01c;
        uVar1 = func_0x0c2f3b20(0x200cba94);
        func_0x0c1c305a(iVar2,uVar1,0);
        iVar2 = iRam200cd01c;
        *(undefined2 *)(iRam200cd01c + 0x2d8) = 3;
        func_0x0c3b4a54(iVar2,0,0x3b,1);
        func_0x0c3b49f0(iRam200cd01c,*(undefined4 *)(unaff_r10 + 0x38));
        func_0x0c1bc8b8(iRam200cd01c);
        func_0x0c1c11e4(iRam200cd01c,&UNK_0c2d1a09);
        func_0x0c1c1158(iRam200cd01c,&UNK_0c2d1a09,0);
        FUN_0c249b00();
        FUN_0c249b00();
        uVar1 = func_0x0c3bda64();
        func_0x0c1baf58(uVar1,0xa0,0x50);
        func_0x0c3bdaba(uVar1,0xff0d84ff);
        func_0x0c1bafe2(uVar1,5,0,0xfffffff6);
        func_0x0c3bda96(uVar1,0x2c6a8d33);
        func_0x0c1c1158(uVar1,&UNK_0c2d51f5,7,0);
        uVar1 = func_0x0c1deba0();
        func_0x0c1baf58(uVar1,0x10,200);
        func_0x0c3bda96(uVar1,0x2c698549);
        func_0x0c1bafe2(uVar1,2,0,0x7c);
        uRam200ccc60 = func_0x0c1debbc();
        func_0x0c433804();
        uVar1 = uRam200ccc60;
        uVar3 = func_0x0c0645e0(0x2c6ac269);
        func_0x0c1e3e08(uVar1,uVar3);
        uVar1 = 0xff0d84ff;
        goto LAB_0c254c50;
      }
      goto LAB_0c254ae6;
    }
    *(undefined2 *)(unaff_r7 + 0x28) = in_r3;
    unaff_r4 = 0x72;
    uVar1 = 0xc;
    unaff_r6 = piRam0000006e;
  }
  else {
LAB_0c254ae6:
    func_0x0c0645e0(0x2c6a8d1f);
    func_0x0c4340b0();
    iVar2 = func_0x0c3b49d4();
    *unaff_r6 = iVar2;
    func_0x0c1b913a(iVar2,0x6e);
    unaff_r11 = *unaff_r6;
    uVar1 = func_0x0c2f3b20(0x200cba94);
  }
  func_0x0c1c305a(unaff_r11,uVar1,0);
  iVar2 = *unaff_r6;
  *(undefined2 *)(iVar2 + 0x2d8) = 3;
  func_0x0c3b4a54(iVar2,0,0x17);
  func_0x0c3b49f0(*unaff_r6,*(undefined4 *)(unaff_r10 + 0x10));
  func_0x0c1bc8b8(*unaff_r6,unaff_r4);
  func_0x0c1c11e4(*unaff_r6,&UNK_0c2d1971);
  func_0x0c1c1158(*unaff_r6,&UNK_0c2d1971,0);
  iVar2 = func_0x0c3b49d4(unaff_r4);
  *unaff_r5 = iVar2;
  func_0x0c1b913a(iVar2,0x6e);
  iVar2 = *unaff_r5;
  uVar1 = func_0x0c2f3b20(0x200cba94);
  func_0x0c1c305a(iVar2,uVar1,0);
  iVar2 = *unaff_r5;
  *(undefined2 *)(iVar2 + 0x2d8) = 3;
  func_0x0c3b4a54(iVar2,0,0x3b);
  func_0x0c3b49f0(*unaff_r5,*(undefined4 *)(unaff_r10 + 0xc));
  func_0x0c1bc8b8(*unaff_r5,unaff_r4,3,0xffffffce);
  func_0x0c1c11e4(*unaff_r5,&UNK_0c2d1a09);
  func_0x0c1c1158(*unaff_r5,&UNK_0c2d1a09,0);
  FUN_0c249b00(unaff_r4,10);
  FUN_0c249b00(unaff_r4,0x94);
  uVar1 = func_0x0c3bda64(unaff_r4);
  func_0x0c1baf58(uVar1,0xa0,0x50);
  func_0x0c3bdaba(uVar1,0xff0d84ff);
  func_0x0c1bafe2(uVar1,5,0,0xfffffff6);
  func_0x0c3bda96(uVar1,0x2c6a8d33);
  func_0x0c1c1158(uVar1,&UNK_0c2d513d,7,0);
  uVar1 = func_0x0c1deba0(unaff_r4);
  func_0x0c1baf58(uVar1,0x10,200);
  func_0x0c3bda96(uVar1,0x2c698549);
  func_0x0c1bafe2(uVar1,2,0,0x7c);
  uVar1 = func_0x0c1debbc(unaff_r4);
  *unaff_r8 = uVar1;
  func_0x0c433804();
  uVar3 = *unaff_r8;
  uVar1 = func_0x0c0645e0(0x2c6a8d58);
  func_0x0c1e3e08(uVar3,uVar1);
  uVar1 = 0xffffffff;
LAB_0c254c50:
  func_0x0c1c303a(*unaff_r8,uVar1,0);
  func_0x0c1bafe2(*unaff_r8,2,0,0x42);
  func_0x0c1bba44(*unaff_r8,1);
  return;
}


