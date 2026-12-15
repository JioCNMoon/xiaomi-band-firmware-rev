// FUN_0cb686bc @ 0xcb686bc  (thumb)

void FUN_0cb686bc(int param_1)

{
  int iVar1;
  int iVar2;
  
  FUN_0cb60338(param_1 + 8);
  FUN_0cb60338(param_1 + 0xc);
  FUN_0cb60338(param_1 + 0x10);
  FUN_0cb60338(param_1 + 0x14);
  FUN_0cb6ee98(param_1);
  FUN_0cb6fbd8(param_1);
  iVar1 = *(int *)(param_1 + 0x48);
  while (iVar1 != 0) {
    FUN_0cb62414(param_1,iVar1,0,0,3,0x70);
    iVar1 = *(int *)(param_1 + 0x48);
  }
  FUN_0cb69800(param_1);
  iVar1 = *(int *)(param_1 + 0x40);
  while (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + -8);
    FUN_0cbb5f4c(iVar1 + -8);
    iVar1 = iVar2;
  }
  *(int *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  return;
}


