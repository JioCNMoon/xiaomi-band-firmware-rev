// FUN_0ca0cba4 @ 0xca0cba4  (thumb)

uint FUN_0ca0cba4(int *param_1)

{
  int iVar1;
  uint uVar2;
  undefined1 *puVar3;
  uint uVar4;
  byte bVar5;
  char *pcVar6;
  uint uVar7;
  
  if (param_1 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2ccf8644);
    return 9;
  }
  pcVar6 = (char *)*param_1;
  if (((pcVar6 == (char *)0x0) || (*pcVar6 == '\0')) ||
     (*(short *)(pcVar6 + 6) != (short)param_1[1])) {
    FUN_0ca4ef40(3,0,0x2ccf85fc,pcVar6,(short)param_1[1]);
    puVar3 = (undefined1 *)*param_1;
    if (puVar3 == (undefined1 *)0x0) {
      return 9;
    }
    FUN_0ca4ef40(3,0,0x2ccf8620,*puVar3,*(undefined2 *)(puVar3 + 6));
    return 9;
  }
  iVar1 = FUN_0ca07600(pcVar6[1]);
  if (iVar1 << 0x1f < 0) {
    return 9;
  }
  if (*(byte *)((int)param_1 + 0x31) != 0) {
    return (uint)*(byte *)((int)param_1 + 0x31);
  }
  if (-1 < (int)((uint)*(byte *)(param_1 + 0xc) << 0x1e)) {
    return 7;
  }
  uVar4 = param_1[0xe];
  uVar2 = param_1[0xf];
  uVar7 = param_1[5];
  iVar1 = *param_1;
  if (uVar7 < uVar2 || uVar2 - uVar7 < (uint)((uint)param_1[4] <= uVar4)) {
    return 0;
  }
  if ((uVar4 | uVar2) == 0) {
    uVar2 = FUN_0ca0909c(param_1,param_1[2],0);
    param_1[2] = 0;
LAB_0ca0cc26:
    param_1[4] = param_1[0xe];
    param_1[5] = param_1[0xf];
    bVar5 = *(byte *)(param_1 + 0xc) | 0x40;
    *(byte *)(param_1 + 0xc) = bVar5;
    if (uVar2 != 0) goto LAB_0ca0ccb0;
LAB_0ca0cc3e:
    if (-1 < (int)((uint)bVar5 << 0x18)) {
      return 0;
    }
    iVar1 = FUN_0ca076d0(*(undefined1 *)(iVar1 + 1),param_1 + 0x18,param_1[0x12],param_1[0x13],1);
    if (iVar1 == 0) {
      *(byte *)(param_1 + 0xc) = *(byte *)(param_1 + 0xc) & 0x7f;
      return 0;
    }
  }
  else {
    uVar2 = FUN_0ca07d14(param_1,param_1[0x10],uVar4 | uVar2,
                         (uVar2 - uVar7) - (uint)((uint)param_1[4] > uVar4));
    if (uVar2 != 0xffffffff) {
      if (uVar2 == 1) {
        uVar2 = 2;
        param_1[4] = param_1[0xe];
        param_1[5] = param_1[0xf];
        *(byte *)(param_1 + 0xc) = *(byte *)(param_1 + 0xc) | 0x40;
        goto LAB_0ca0ccb0;
      }
      if (uVar2 < *(uint *)(iVar1 + 0x20)) {
        uVar2 = FUN_0ca0909c(param_1,uVar2,param_1[0x10]);
        goto LAB_0ca0cc26;
      }
      bVar5 = *(byte *)(param_1 + 0xc) | 0x40;
      param_1[4] = param_1[0xe];
      param_1[5] = param_1[0xf];
      *(byte *)(param_1 + 0xc) = bVar5;
      goto LAB_0ca0cc3e;
    }
    param_1[4] = param_1[0xe];
    param_1[5] = param_1[0xf];
    *(byte *)(param_1 + 0xc) = *(byte *)(param_1 + 0xc) | 0x40;
  }
  uVar2 = 1;
LAB_0ca0ccb0:
  *(char *)((int)param_1 + 0x31) = (char)uVar2;
  return uVar2;
}


