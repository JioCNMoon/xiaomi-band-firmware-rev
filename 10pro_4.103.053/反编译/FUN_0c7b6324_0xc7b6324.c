// FUN_0c7b6324 @ 0xc7b6324  (thumb)

void FUN_0c7b6324(undefined4 param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  
  FUN_0c7b5cc8();
  piVar1 = (int *)FUN_0c7b0cb0();
  if (((piVar1 != (int *)0x0) && (piVar1[1] != 0)) && (*piVar1 != 0)) {
    *(undefined4 *)(*piVar1 + 0x4c) = param_1;
    func_0x0c595e50(param_1,0xc7b4ecd,0x27,0);
    iVar3 = *piVar1;
    if ((*(int *)(iVar3 + 4) != 0) && (*(int *)(iVar3 + 0x2c) == 0)) {
      uVar2 = (**(code **)(piVar1[1] + 300))(piVar1[1],&UNK_0c7b6371);
      *(undefined4 *)(iVar3 + 0x2c) = uVar2;
      return;
    }
  }
  return;
}


