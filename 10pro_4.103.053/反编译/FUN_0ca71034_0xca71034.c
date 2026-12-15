// FUN_0ca71034 @ 0xca71034  (thumb)

undefined4 FUN_0ca71034(int *param_1,int param_2,undefined1 param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *param_1;
  if (iVar2 - param_2 < 1) {
    uVar1 = 0xffffff94;
  }
  else {
    *param_1 = iVar2 + -1;
    uVar1 = 1;
    *(undefined1 *)(iVar2 + -1) = param_3;
  }
  return uVar1;
}


