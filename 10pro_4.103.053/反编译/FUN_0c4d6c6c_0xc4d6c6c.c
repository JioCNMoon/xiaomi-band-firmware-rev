// FUN_0c4d6c6c @ 0xc4d6c6c  (thumb)

void FUN_0c4d6c6c(int *param_1,undefined4 param_2)

{
  byte bVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  (**(code **)(*param_1 + 0x18))();
  piVar2 = (int *)FUN_0c9b67e0(param_2,0x2012007c);
  param_1[0x11] = (int)piVar2;
  bVar1 = *(byte *)((int)param_1 + 0x82);
  uVar3 = (**(code **)(*piVar2 + 0x1c))();
  *(char *)((int)param_1 + 0x82) = (char)uVar3;
  if (bVar1 == uVar3) {
    return;
  }
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  if (uVar3 == 0) {
    if (((char)param_1[0x20] == '\0') && ((int *)param_1[8] != param_1 + 0xb)) {
      param_1[0xe] = param_1[8];
      param_1[0xf] = param_1[0xd];
      *(undefined1 *)((int)param_1 + 0x81) = 0;
      iVar4 = FUN_0c9c1e90();
      param_1[8] = iVar4;
      *(undefined1 *)(param_1 + 0x20) = 1;
      return;
    }
    param_1[0xf] = param_1[0xd];
    iVar4 = FUN_0c9c1e90();
    param_1[0xe] = iVar4;
    *(undefined1 *)((int)param_1 + 0x81) = 1;
    return;
  }
  if (((char)param_1[0x20] != '\0') && (param_1[8] != 0)) {
    FUN_0c9c1eb8();
  }
  iVar5 = param_1[0xe];
  iVar4 = param_1[0xf];
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  *(undefined1 *)(param_1 + 0x20) = *(undefined1 *)((int)param_1 + 0x81);
  param_1[0xd] = iVar4;
  param_1[8] = iVar5;
  *(undefined1 *)((int)param_1 + 0x81) = 0;
  return;
}


