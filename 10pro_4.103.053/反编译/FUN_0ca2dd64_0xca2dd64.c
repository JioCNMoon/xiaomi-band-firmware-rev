// FUN_0ca2dd64 @ 0xca2dd64  (thumb)

void FUN_0ca2dd64(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  puVar4 = *(undefined4 **)(param_1 + 0x164);
  if (puVar4 == (undefined4 *)0x0) {
    FUN_0ca4ef40(0xa03,0,0x2ccfa29c,0x2ce27404,0x2ccfa354,0x14a);
    return;
  }
  piVar1 = (int *)puVar4[3];
  while (piVar1 != (int *)0x0) {
    iVar2 = *piVar1;
    FUN_0ca2d02c(piVar1[1]);
    FUN_0ca2d02c(puVar4[3]);
    puVar4[3] = iVar2;
    piVar1 = (int *)iVar2;
  }
  puVar4[1] = 0;
  puVar4[2] = 0;
  *puVar4 = 0;
  iVar2 = *(int *)(param_1 + 0x164);
  if (iVar2 == 0) {
    FUN_0ca2d04c(0x2ccfa354,0xe1);
  }
  else {
    piVar1 = (int *)*(int *)(iVar2 + 0x20);
    while (piVar1 != (int *)0x0) {
      iVar3 = *piVar1;
      FUN_0ca2d02c(piVar1[1]);
      FUN_0ca2d02c(*(undefined4 *)(iVar2 + 0x20));
      *(int *)(iVar2 + 0x20) = iVar3;
      piVar1 = (int *)iVar3;
    }
    *(int *)(iVar2 + 0x14) = iVar2 + 0x14;
    *(int *)(iVar2 + 0x18) = iVar2 + 0x14;
    *(undefined4 *)(iVar2 + 0x1c) = 0;
    *(undefined4 *)(iVar2 + 0x10) = 0;
  }
  FUN_0ca2d02c(*(undefined4 *)(param_1 + 0x164));
  *(undefined4 *)(param_1 + 0x164) = 0;
  return;
}


