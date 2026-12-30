// FUN_0c03d290 @ 0xc03d290  (thumb)

undefined4 FUN_0c03d290(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c03ab74();
  if (iVar1 == 0) {
    iVar1 = FUN_0c03a4cc(param_1);
  }
  else {
    iVar1 = *(int *)(iVar1 + 8);
  }
  if (iVar1 == 0) {
    uVar2 = 0xfffffffd;
  }
  else {
    uVar2 = FUN_0c03d228(iVar1,param_2);
  }
  return uVar2;
}


