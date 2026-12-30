// FUN_0c30b04c @ 0xc30b04c  (thumb)

undefined4 FUN_0c30b04c(int param_1)

{
  undefined4 uVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  int unaff_r4;
  byte *unaff_r5;
  undefined8 uVar5;
  
  *(undefined4 *)(unaff_r4 + 4) = *(undefined4 *)(param_1 + 0x30);
  uVar4 = *(uint *)(param_1 + 0x34) & 0xffff0fff;
  *(uint *)(unaff_r4 + 8) = uVar4;
  iVar3 = *(int *)(param_1 + 0x78);
  if (iVar3 == 3) {
    uVar4 = uVar4 | 0x4000;
  }
  else if (iVar3 == 2) {
    uVar4 = uVar4 | 0xa000;
  }
  else {
    if (iVar3 != 1) goto LAB_0c30b064;
    uVar4 = uVar4 | 0x8000;
  }
  *(uint *)(unaff_r4 + 8) = uVar4;
LAB_0c30b064:
  uVar4 = ((*unaff_r5 ^ 4) << 0x1d) >> 0x1f;
  for (pbVar2 = *(byte **)(unaff_r5 + 0x14); pbVar2 != unaff_r5 + 0x14; pbVar2 = *(byte **)pbVar2) {
    uVar4 = uVar4 + 1;
  }
  *(undefined4 *)(unaff_r4 + 0x10) = 0;
  *(undefined4 *)(unaff_r4 + 0x14) = 0;
  *(uint *)(unaff_r4 + 0xc) = uVar4;
  *(undefined4 *)(unaff_r4 + 0x18) = *(undefined4 *)(unaff_r5 + 0x70);
  uVar5 = FUN_0c30ad84();
  *(undefined8 *)(unaff_r4 + 0x20) = uVar5;
  uVar4 = *(uint *)(*(int *)(unaff_r5 + 8) + 0xc0);
  iVar3 = (uint)uVar5 + uVar4;
  *(uint *)(unaff_r4 + 0x28) = uVar4;
  uVar1 = FUN_0c486984(iVar3 + -1,
                       ((int)((ulonglong)uVar5 >> 0x20) + (uint)CARRY4((uint)uVar5,uVar4)) -
                       (uint)(iVar3 == 0),uVar4,0);
  *(undefined4 *)(unaff_r4 + 0x2c) = uVar1;
  uVar1 = *(undefined4 *)(unaff_r5 + 0x5c);
  *(undefined4 *)(unaff_r4 + 0x30) = *(undefined4 *)(unaff_r5 + 0x58);
  *(undefined4 *)(unaff_r4 + 0x34) = uVar1;
  uVar1 = *(undefined4 *)(unaff_r5 + 0x6c);
  *(undefined4 *)(unaff_r4 + 0x40) = *(undefined4 *)(unaff_r5 + 0x68);
  *(undefined4 *)(unaff_r4 + 0x44) = uVar1;
  uVar1 = *(undefined4 *)(unaff_r5 + 100);
  *(undefined4 *)(unaff_r4 + 0x38) = *(undefined4 *)(unaff_r5 + 0x60);
  *(undefined4 *)(unaff_r4 + 0x3c) = uVar1;
  return 0;
}


