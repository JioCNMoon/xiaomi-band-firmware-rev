// FUN_0c30b038 @ 0xc30b038  (thumb)

undefined4
FUN_0c30b038(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  byte *pbVar1;
  undefined4 uVar2;
  byte *pbVar3;
  int iVar4;
  uint uVar5;
  undefined8 uVar6;
  
  pbVar1 = (byte *)FUN_0c30ad68();
  if (pbVar1 == (byte *)0x0) {
    return 0xffffffff;
  }
  *param_2 = 0;
  param_2[1] = *(undefined4 *)(pbVar1 + 0x30);
  uVar5 = *(uint *)(pbVar1 + 0x34) & 0xffff0fff;
  param_2[2] = uVar5;
  iVar4 = *(int *)(pbVar1 + 0x78);
  if (iVar4 == 3) {
    uVar5 = uVar5 | 0x4000;
  }
  else if (iVar4 == 2) {
    uVar5 = uVar5 | 0xa000;
  }
  else {
    if (iVar4 != 1) goto LAB_0c30b064;
    uVar5 = uVar5 | 0x8000;
  }
  param_2[2] = uVar5;
LAB_0c30b064:
  uVar5 = ((*pbVar1 ^ 4) << 0x1d) >> 0x1f;
  for (pbVar3 = *(byte **)(pbVar1 + 0x14); pbVar3 != pbVar1 + 0x14; pbVar3 = *(byte **)pbVar3) {
    uVar5 = uVar5 + 1;
  }
  param_2[4] = 0;
  param_2[5] = 0;
  param_2[3] = uVar5;
  param_2[6] = *(undefined4 *)(pbVar1 + 0x70);
  uVar6 = FUN_0c30ad84(pbVar1);
  *(undefined8 *)(param_2 + 8) = uVar6;
  uVar5 = *(uint *)(*(int *)(pbVar1 + 8) + 0xc0);
  iVar4 = (uint)uVar6 + uVar5;
  param_2[10] = uVar5;
  uVar2 = FUN_0c486984(iVar4 + -1,
                       ((int)((ulonglong)uVar6 >> 0x20) + (uint)CARRY4((uint)uVar6,uVar5)) -
                       (uint)(iVar4 == 0),uVar5,0,param_4);
  param_2[0xb] = uVar2;
  uVar2 = *(undefined4 *)(pbVar1 + 0x5c);
  param_2[0xc] = *(undefined4 *)(pbVar1 + 0x58);
  param_2[0xd] = uVar2;
  uVar2 = *(undefined4 *)(pbVar1 + 0x6c);
  param_2[0x10] = *(undefined4 *)(pbVar1 + 0x68);
  param_2[0x11] = uVar2;
  uVar2 = *(undefined4 *)(pbVar1 + 100);
  param_2[0xe] = *(undefined4 *)(pbVar1 + 0x60);
  param_2[0xf] = uVar2;
  return 0;
}


