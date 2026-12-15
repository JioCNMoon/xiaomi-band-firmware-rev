// FUN_0c565518 @ 0xc565518  (thumb)

int FUN_0c565518(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (param_1 < 0) {
    return -1;
  }
  uStack_18 = 4;
  uStack_14 = param_2;
  iVar1 = FUN_0c287658(param_1,0xaa8,&uStack_18);
  if (-1 < iVar1) {
    return 0;
  }
  piVar2 = (int *)FUN_0ca40254();
  return -*piVar2;
}


