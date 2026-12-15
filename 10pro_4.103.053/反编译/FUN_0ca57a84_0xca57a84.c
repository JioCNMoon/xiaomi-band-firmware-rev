// FUN_0ca57a84 @ 0xca57a84  (thumb)

undefined4 FUN_0ca57a84(int *param_1,int *param_2)

{
  undefined4 uVar1;
  
  if ((*(uint *)(*param_2 + 4) & 0xfffffffc) < (*(uint *)(*param_1 + 4) & 0xfffffffc)) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


