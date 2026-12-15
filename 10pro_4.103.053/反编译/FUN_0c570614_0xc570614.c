// FUN_0c570614 @ 0xc570614  (thumb)

int FUN_0c570614(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  
  if (*(code **)(*param_1 + 0x4c) == (code *)0xc56fac1) {
    iVar1 = 0x2ccef414;
  }
  else {
    iVar1 = (**(code **)(*param_1 + 0x4c))();
    if (iVar1 == 0) {
      return 0;
    }
  }
  iVar1 = FUN_0ca284b8(iVar1,0x407,0x1b6);
  iVar2 = FUN_0c570584(param_1,iVar1,param_2);
  if (iVar1 < 1) {
    return iVar2;
  }
  FUN_0ca2ac70(iVar1);
  uVar3 = FUN_0ca6657c(uRam200b8060);
  iVar1 = FUN_0ca0f7a0(uVar3,iVar1);
  if (iVar1 < 0) {
    piVar4 = (int *)FUN_0ca40254();
    *piVar4 = -iVar1;
    iVar1 = -1;
  }
  return iVar1;
}


