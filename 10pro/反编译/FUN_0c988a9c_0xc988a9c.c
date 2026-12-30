// FUN_0c988a9c @ 0xc988a9c  (thumb)

void FUN_0c988a9c(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = func_0x0ca01068();
  iVar2 = func_0x0ca004b0(param_1);
  iVar3 = func_0x0ca002b8();
  switch(uVar1) {
  case 3:
  case 8:
  case 0x24:
    if (*(int *)(iVar3 + 0x60) != 0) {
      func_0x0ca00990();
      *(undefined4 *)(iVar3 + 0x60) = 0;
      return;
    }
    break;
  case 4:
    if (iVar2 == *(int *)(iVar3 + 0x34)) {
      FUN_0c98881c(iVar3,*(int *)(iVar3 + 0x4c) + *(int *)(iVar3 + 0x58));
      return;
    }
    if (iVar2 == *(int *)(iVar3 + 0x38)) {
      if (*(uint *)(iVar3 + 0x4c) < *(uint *)(iVar3 + 0x58)) {
        iVar2 = *(int *)(iVar3 + 0x50);
      }
      else {
        iVar2 = *(uint *)(iVar3 + 0x4c) - *(uint *)(iVar3 + 0x58);
      }
      FUN_0c98881c(iVar3,iVar2);
      return;
    }
    break;
  case 5:
    if (*(int *)(iVar3 + 0x60) != 0) {
      func_0x0ca00990();
      *(undefined4 *)(iVar3 + 0x60) = 0;
    }
    uVar1 = func_0x0ca00608(&UNK_0ca48b45,200,iVar2);
    *(undefined4 *)(iVar3 + 0x60) = uVar1;
    func_0x0ca00a10(uVar1,1);
  }
  return;
}


