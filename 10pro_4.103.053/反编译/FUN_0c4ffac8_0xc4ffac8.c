// FUN_0c4ffac8 @ 0xc4ffac8  (thumb)

undefined4 * FUN_0c4ffac8(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  iVar4 = param_1[2];
  *param_1 = 0x2cdb9a58;
  iVar1 = *(int *)(iVar4 + 0x17c);
  iVar2 = *(int *)(iVar4 + 0x188) + -1;
  *(int *)(iVar4 + 0x188) = iVar2;
  if (*(int *)(iVar4 + 0x178) == iVar1) {
    uVar3 = -(iVar2 + *(int *)(iVar4 + 0x184));
  }
  else {
    uVar3 = ((iVar1 - *(int *)(iVar4 + 0x178) >> 2) * 0x1000 + -1) -
            (iVar2 + *(int *)(iVar4 + 0x184));
  }
  if (uVar3 < 0x2000) {
    FUN_0c4daac8(param_1[1]);
    return param_1;
  }
  FUN_0c9c1eac(*(undefined4 *)(iVar1 + -4),0x1000);
  *(int *)(iVar4 + 0x17c) = *(int *)(iVar4 + 0x17c) + -4;
  FUN_0c4daac8(param_1[1]);
  return param_1;
}


