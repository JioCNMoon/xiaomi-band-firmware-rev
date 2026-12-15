// FUN_0c205310 @ 0xc205310  (thumb)

int FUN_0c205310(int param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  int iVar1;
  undefined4 *puVar2;
  code *pcVar3;
  int iStack_1c;
  
  iStack_1c = 0;
  iVar1 = FUN_0ca46914(&iStack_1c,0x2cbcd998,param_3,param_4 + 1,param_2);
  if ((-1 < iVar1) && (iStack_1c != 0)) {
    iVar1 = FUN_0c207e00(param_1,0x2cd3fe7c,iStack_1c,
                         *(int *)(param_5 + 0x40) + *(int *)(param_5 + 0x38),
                         *(int *)(param_5 + 0x3c) - *(int *)(param_5 + 0x40));
    if (-1 < iVar1) {
      iVar1 = func_0x0c5975d8(*(int *)(param_5 + 0x38) + *(int *)(param_5 + 0x40));
      iVar1 = iVar1 + 1;
    }
    FUN_0ca57f88(iStack_1c);
    return iVar1;
  }
  pcVar3 = *(code **)(param_1 + 0x18);
  puVar2 = (undefined4 *)FUN_0ca40254();
  (*pcVar3)(param_1,0x2cd8065c,0x2cd3fe7c,0x2cbd96a0,*puVar2);
  *(undefined1 *)(*(int *)(param_5 + 0x38) + *(int *)(param_5 + 0x40)) = 0;
  return iVar1;
}


