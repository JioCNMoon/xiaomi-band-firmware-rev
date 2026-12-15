// FUN_0c2784a4 @ 0xc2784a4  (thumb)

int FUN_0c2784a4(int param_1,undefined4 *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  if (param_2 == (undefined4 *)0x0) {
    return -0xe;
  }
  if (param_1 == 0) {
    iVar1 = FUN_0ca61a5c(2,&uStack_20);
  }
  else {
    if (param_1 != 1) {
      return -0x16;
    }
    iVar1 = FUN_0ca61a5c(1,&uStack_20);
  }
  if (iVar1 == 0) {
    *param_2 = uStack_20;
    param_2[1] = uStack_1c;
    param_2[2] = uStack_18;
    return 0;
  }
  piVar2 = (int *)FUN_0ca40254();
  return -*piVar2;
}


