// FUN_0c329624 @ 0xc329624  (thumb)

void FUN_0c329624(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined2 *puVar4;
  undefined2 auStack_1c [4];
  
  auStack_1c[0] = 0;
  if (*(int *)(param_1 + 0x214) != 0) {
    FUN_0ca57f88();
  }
  *(undefined4 *)(param_1 + 0x214) = 0;
  iVar1 = func_0x0c5975d8(param_2);
  if ((*(char *)(iVar1 + param_2 + -1) != '/') &&
     (((*(char *)(param_1 + 0xb0) == '5' ||
       (uVar2 = FUN_0c32a3c4(param_1 + 0x78), (uVar2 & 0xf000) == 0x4000)) ||
      ((*(char *)(param_1 + 0xb0) == '\0' &&
       ((*(char *)(param_1 + 0x14) != '\0' &&
        (iVar1 = func_0x0c5975d8(param_1 + 0x14), *(char *)(iVar1 + param_1 + 0x13) == '/')))))))) {
    func_0x0c596378(auStack_1c,0x2cbef188);
  }
  uVar2 = func_0x0c5975d8(param_2);
  if ((99 < uVar2) && (*(int *)(param_1 + 0x10) << 0x1f < 0)) {
    uVar3 = FUN_0ca4e878(param_2);
    *(undefined4 *)(param_1 + 0x214) = uVar3;
    (*(code *)0x2766a1)(param_1 + 0x14,uVar3,100);
    return;
  }
  uVar2 = func_0x0c5975d8();
  if (uVar2 < 0x65) {
    FUN_0ca46938(param_1 + 0x14,100,0x2cbf3b7c,param_2,auStack_1c);
  }
  else {
    iVar1 = func_0x0c5975d8(param_2);
    iVar1 = FUN_0ca4edf8(iVar1 + -0x65 + param_2,0x2f);
    if (iVar1 != 0) {
      puVar4 = auStack_1c;
      FUN_0ca46938(param_1 + 0x14,100,0x2cbf3b7c,iVar1 + 1,puVar4);
      iVar1 = iVar1 - param_2;
      if (0x99 < iVar1) {
        iVar1 = 0x9a;
      }
      FUN_0ca46938(param_1 + 0x16d,iVar1 + 1,0x2cbe8de4,param_2,puVar4);
      return;
    }
    FUN_0ca4688c(0x2cbf7d60,param_2);
  }
  return;
}


