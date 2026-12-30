// FUN_0c4719c0 @ 0xc4719c0  (thumb)

void FUN_0c4719c0(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int unaff_r4;
  int unaff_r5;
  undefined1 *puVar3;
  undefined4 *unaff_r6;
  undefined4 *unaff_r7;
  int *unaff_r8;
  undefined4 *unaff_r9;
  int unaff_r10;
  int iVar4;
  
  FUN_0c12a8bc();
  if (*(ushort *)(unaff_r4 + 0x38) <= (ushort)bRam2011100a) {
    bRam2011100a = *(byte *)(unaff_r4 + 0x3a);
  }
  func_0x0c4c7ef0(*(undefined4 *)(unaff_r4 + 0x14),unaff_r7[1]);
  FUN_0c99fd80(*(undefined4 *)(unaff_r4 + 4),0,0x2cbbd668);
  if ((unaff_r10 == 0) || (cRam2011101c != '\0')) goto LAB_0c4719f8;
  *unaff_r7 = 0;
  cRam2011101c = '\x01';
  unaff_r7[1] = *(undefined4 *)(unaff_r4 + 8);
  uVar1 = FUN_0c125c38(0x2cba0484);
  func_0x0c4c9490(unaff_r7[1],uVar1);
  func_0x0c4c8628(*(undefined4 *)(unaff_r4 + 8),0x120,0x200007d1);
  uVar1 = *(undefined4 *)(unaff_r4 + 8);
  unaff_r7[1] = *unaff_r7;
  func_0x0c4c8bf8(uVar1,*unaff_r7);
  FUN_0c3ff898(*(undefined4 *)(unaff_r4 + 8),0x2010ce2c,0xff,unaff_r7[1]);
  *(undefined1 *)((int)unaff_r7 + 0xe) = 0xe5;
  *(undefined2 *)(unaff_r7 + 3) = 0xe5e5;
  func_0x0c4c8a70(*(undefined4 *)(unaff_r4 + 8),unaff_r7[3],unaff_r7[1]);
  func_0x0c4c91b0(*(undefined4 *)(unaff_r4 + 0x14),1);
  func_0x0c4c8960(*(undefined4 *)(unaff_r4 + 0x10),1);
  func_0x0c4c91b0(*(undefined4 *)(unaff_r4 + 4),1);
  iVar4 = FUN_0c3fb858();
  uVar1 = unaff_r7[1];
  if (iVar4 == 8) {
    func_0x0c4c9160(*(undefined4 *)(unaff_r4 + 4),1,uVar1);
LAB_0c471d0c:
    func_0x0c4c9188(*(undefined4 *)(unaff_r4 + 4),2,0xfffffffe,0xb1);
  }
  else {
    if (iVar4 == 9) goto LAB_0c471d0c;
    if (iVar4 == 0x12) {
      func_0x0c4c9160(*(undefined4 *)(unaff_r4 + 4),uVar1,uVar1);
    }
  }
  func_0x0c4c8ef0(*(undefined4 *)(unaff_r4 + 8),*(undefined4 *)(unaff_r4 + 0x14),0xe,0);
LAB_0c4719f8:
  if (unaff_r5 == 1) {
    func_0x0c4c80f0(*(undefined4 *)(unaff_r4 + 0x18));
    if (iRam20111018 != *unaff_r8) {
      FUN_0c130d20(6,0x2cba0494,0x2cb60da8,0x2cd223b8);
      iRam20111018 = *unaff_r8;
    }
    return;
  }
  if (unaff_r5 == 2) {
    FUN_0c130d20(3,0x2cba056c,0x2cb60da8,0x2cd223b8);
    func_0x0c4c8c08(*(undefined4 *)(unaff_r4 + 0x18));
    *unaff_r8 = 0;
    *(undefined4 *)(unaff_r4 + 0x18) = 0;
    *unaff_r9 = 0;
    *unaff_r6 = 0;
    *(undefined1 *)(unaff_r4 + 0x3b) = 1;
    bRam2011100a = 1;
    FUN_0c471258();
    return;
  }
  if (unaff_r5 != 0) {
    FUN_0c130d20(6,0x2cba0580,0x2cb60da8,0x2cd223b8);
    return;
  }
  FUN_0c471258(1);
  FUN_0c130d20(6,0x2cba04bc,0x2cb60da8,0x2cd223b8);
  func_0x0c4c8980(unaff_r7 + 4);
  FUN_0c12a83c(unaff_r7 + 4,0x2cba00bc,0x2cb9f9a4);
  iVar4 = 0xb;
  puVar3 = (undefined1 *)0x200d11f4;
  do {
    puVar3 = puVar3 + 1;
    FUN_0c12a83c((int)unaff_r7 + iVar4 + 0x10,0x2cc1736c,*puVar3);
    iVar4 = iVar4 + 2;
  } while (puVar3 != (undefined1 *)0x200d1204);
  FUN_0c130d20(6,0x2cba04e4,0x2cb60da8,0x2cd223a8);
  iVar4 = FUN_0c2232d4(0,unaff_r7 + 0x24,unaff_r7 + 4,0x2cb9fe18);
  if (iVar4 != 0) {
    FUN_0c1245bc();
    puVar2 = (undefined4 *)FUN_0c1245bc();
    FUN_0c1306fc(*puVar2);
    FUN_0c130d20(6,0x2cba0514,0x2cb60da8,0x2cd223a8);
    FUN_0c1245bc();
    puVar2 = (undefined4 *)FUN_0c1245bc();
    FUN_0c1306fc(*puVar2);
    FUN_0c130d20(6,0x2cba0514,0x2cb60da8,0x2cd223a8);
  }
  FUN_0c130d20(6,0x2cba0530,0x2cb60da8,0x2cd223a8);
  FUN_0c221d24(unaff_r7 + 0x24);
  func_0x0c4c8c08(*(undefined4 *)(unaff_r4 + 0x18));
  bRam2011100a = 1;
  *(undefined1 *)(unaff_r4 + 0x3b) = 1;
  *unaff_r8 = 0;
  *unaff_r9 = 0;
  *unaff_r6 = 0;
  FUN_0c981584(0x190003,0,0);
  uVar1 = func_0x0c4c7ed0(&UNK_0c5317f5,2000,0);
  *(undefined4 *)(unaff_r4 + 0x18) = uVar1;
  return;
}


