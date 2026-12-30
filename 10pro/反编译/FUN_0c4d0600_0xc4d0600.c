// FUN_0c4d0600 @ 0xc4d0600  (thumb)

undefined4 FUN_0c4d0600(undefined4 param_1,int param_2)

{
  longlong lVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint unaff_r6;
  int *unaff_r7;
  uint unaff_r8;
  uint uVar6;
  
  uVar4 = ((unaff_r8 & 0xfffffff) + (unaff_r8 >> 0x1c | (unaff_r6 & 0xffffff) << 4) +
           (unaff_r6 >> 0x18) + ((int)unaff_r6 >> 0x1f & 0xdU)) % 0xf +
          ((int)unaff_r6 >> 0x1f & 0xfffffff2U);
  lVar1 = (ulonglong)(unaff_r8 - uVar4) * 0xeeeeeeef;
  uVar6 = (int)((ulonglong)lVar1 >> 0x20) +
          ((unaff_r6 - ((int)uVar4 >> 0x1f)) - (uint)(unaff_r8 < uVar4)) * -0x11111111 +
          param_2 * (unaff_r8 - uVar4) & 0x80000000;
  uVar3 = (uint)lVar1 & 3;
  if ((int)uVar6 < 0) {
    uVar6 = uVar3 - 1 | 0xfffffffc;
    uVar3 = uVar6 + 1;
    uVar6 = -(uint)(uVar6 != 0xffffffff);
  }
  lVar1 = (ulonglong)uVar3 * 0xf + CONCAT44(uVar6 * 0xf,uVar4);
  unaff_r7[1] = (int)lVar1;
  *unaff_r7 = ((int)uVar4 >> 0x1f) + (int)((ulonglong)lVar1 >> 0x20);
  func_0x0c4c8980(unaff_r7 + 6,0,0x80);
  uVar2 = FUN_0c125c38(0x2cbb71c4);
  FUN_0c67e758();
  FUN_0c12a8bc(unaff_r7 + 6,0x80,0x2cbb71e4,uVar2);
  func_0x0c4c8030(unaff_r7 + 2,0x2cb32300);
  func_0x0c4c8030(unaff_r7 + 4,unaff_r7 + 6);
  iVar5 = unaff_r7[5];
  if (iVar5 <= unaff_r7[3]) {
    iRam20114a6c = iVar5;
    uRam20114a68 = iVar5 == unaff_r7[3];
    return 1;
  }
  uRam20114a68 = 0;
  return 0;
}


