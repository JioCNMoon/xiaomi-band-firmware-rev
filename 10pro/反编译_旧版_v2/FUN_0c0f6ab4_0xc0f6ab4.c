// FUN_0c0f6ab4 @ 0xc0f6ab4  (FUN_0c3a2658)

uint FUN_0c0f6ab4(int *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  char *pcVar5;
  uint uVar6;
  
  if ((((param_1 == (int *)0x0) || (pcVar5 = (char *)*param_1, pcVar5 == (char *)0x0)) ||
      (*pcVar5 == '\0')) ||
     (((short)param_1[1] != *(short *)(pcVar5 + 6) ||
      (iVar1 = func_0x0c0f17cc(pcVar5[1]), iVar1 << 0x1f < 0)))) {
    return 9;
  }
  if (*(byte *)((int)param_1 + 0x31) != 0) {
    return (uint)*(byte *)((int)param_1 + 0x31);
  }
  if (-1 < (int)((uint)*(byte *)(param_1 + 0xc) << 0x1e)) {
    return 7;
  }
  uVar3 = param_1[0xe];
  uVar2 = param_1[0xf];
  uVar6 = param_1[5];
  iVar1 = *param_1;
  if (uVar6 < uVar2 || uVar2 - uVar6 < (uint)((uint)param_1[4] <= uVar3)) {
    return 0;
  }
  if ((uVar3 | uVar2) == 0) {
    uVar2 = func_0x0c0f31d8(param_1,param_1[2],0);
    param_1[2] = 0;
LAB_0c0f6b14:
    param_1[4] = param_1[0xe];
    param_1[5] = param_1[0xf];
    bVar4 = *(byte *)(param_1 + 0xc) | 0x40;
    *(byte *)(param_1 + 0xc) = bVar4;
    if (uVar2 != 0) goto LAB_0c0f6b92;
LAB_0c0f6b2c:
    if (-1 < (int)((uint)bVar4 << 0x18)) {
      return 0;
    }
    iVar1 = func_0x0c0f1894(*(undefined1 *)(iVar1 + 1),param_1 + 0x18,param_1[0x12],param_1[0x13],1)
    ;
    if (iVar1 == 0) {
      *(byte *)(param_1 + 0xc) = *(byte *)(param_1 + 0xc) & 0x7f;
      return 0;
    }
  }
  else {
    uVar2 = func_0x0c0f1e08(param_1,param_1[0x10],uVar3 | uVar2,
                            (uVar2 - uVar6) - (uint)((uint)param_1[4] > uVar3));
    if (uVar2 != 0xffffffff) {
      if (uVar2 == 1) {
        uVar2 = 2;
        param_1[4] = param_1[0xe];
        param_1[5] = param_1[0xf];
        *(byte *)(param_1 + 0xc) = *(byte *)(param_1 + 0xc) | 0x40;
        goto LAB_0c0f6b92;
      }
      if (uVar2 < *(uint *)(iVar1 + 0x20)) {
        uVar2 = func_0x0c0f31d8(param_1,uVar2,param_1[0x10]);
        goto LAB_0c0f6b14;
      }
      bVar4 = *(byte *)(param_1 + 0xc) | 0x40;
      param_1[4] = param_1[0xe];
      param_1[5] = param_1[0xf];
      *(byte *)(param_1 + 0xc) = bVar4;
      goto LAB_0c0f6b2c;
    }
    param_1[4] = param_1[0xe];
    param_1[5] = param_1[0xf];
    *(byte *)(param_1 + 0xc) = *(byte *)(param_1 + 0xc) | 0x40;
  }
  uVar2 = 1;
LAB_0c0f6b92:
  *(char *)((int)param_1 + 0x31) = (char)uVar2;
  return uVar2;
}


