// FUN_0c2f0b48 @ 0xc2f0b48  (thumb)

undefined4 FUN_0c2f0b48(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined2 uVar2;
  ushort uVar3;
  uint uVar4;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  bool bVar5;
  
  *(int *)(param_1 + 0x10) = unaff_r4 + 0xfc;
  *(undefined4 *)(param_1 + 0xc) = param_4;
  if (*(int *)(unaff_r5 + 4) << 0x1d < 0) {
    if (unaff_r6 == 0) {
      uVar2 = 0x12d1;
    }
    else {
      uVar2 = 0x13d1;
    }
    *(undefined2 *)(param_1 + 0x14) = uVar2;
  }
  uVar4 = *(int *)(unaff_r5 + 4) << 0x1f;
  bVar5 = (int)uVar4 < 0;
  if (bVar5) {
    uVar4 = (uint)*(ushort *)(param_1 + 0x14);
  }
  uVar3 = (ushort)uVar4;
  if (bVar5) {
    uVar3 = uVar3 | 0x22;
  }
  if (bVar5) {
    *(ushort *)(param_1 + 0x14) = uVar3;
  }
  *(int *)(unaff_r5 + 0x14) = unaff_r4 + 0xfc;
  if (*(int *)(unaff_r4 + 0x94) == 0) {
    uVar4 = *(uint *)(unaff_r4 + 0xbc);
    if ((uVar4 != 0) && (uVar4 = *(uint *)(uVar4 + 8), uVar4 != 0)) {
      uVar4 = 1;
    }
  }
  else {
    uVar4 = 1;
  }
  if ((unaff_r6 == 0) && ((*(byte *)(unaff_r4 + 0x1d) & 0x50) == 0)) {
    uVar4 = uVar4 | 0x18;
  }
  else if (((int)((uint)*(byte *)(unaff_r4 + 0x1d) << 0x19) < 0) &&
          (iVar1 = FUN_0c2f72e0(), -1 < iVar1)) {
    uVar4 = uVar4 | 4;
  }
  FUN_0c2fa58c(unaff_r7 + 4,1,uVar4);
  FUN_0c2f76e4();
  return 0;
}


