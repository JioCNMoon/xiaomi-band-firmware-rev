// FUN_0c4275d0 @ 0xc4275d0  (thumb)

ushort * FUN_0c4275d0(ushort *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  byte *pbVar2;
  byte bStack_1c;
  undefined1 auStack_1b [3];
  uint uStack_18;
  undefined1 *puStack_14;
  
  FUN_0c375574(&bStack_1c,param_3,param_4);
  if (-1 < (int)((uint)bStack_1c << 0x1f)) {
    uStack_18 = (uint)(bStack_1c >> 1);
    puStack_14 = auStack_1b;
  }
  (**(code **)(**(int **)(param_2 + 8) + 0x10))
            (param_1,*(int **)(param_2 + 8),puStack_14,puStack_14 + uStack_18);
  bVar1 = (byte)*param_1;
  if ((bVar1 & 1) == 0) {
    if (bVar1 >> 1 == 1) goto LAB_0c427626;
    if (bVar1 >> 1 != 0xc) {
      *param_1 = bVar1 & 1;
      goto LAB_0c427626;
    }
    pbVar2 = (byte *)((int)param_1 + 1);
  }
  else {
    if (*(int *)(param_1 + 2) == 1) goto LAB_0c427626;
    pbVar2 = *(byte **)(param_1 + 4);
    if (*(int *)(param_1 + 2) != 0xc) {
      *pbVar2 = 0;
      param_1[2] = 0;
      param_1[3] = 0;
      goto LAB_0c427626;
    }
  }
  pbVar2[0xb] = pbVar2[3];
LAB_0c427626:
  FUN_0c0761d8(&bStack_1c);
  return param_1;
}


