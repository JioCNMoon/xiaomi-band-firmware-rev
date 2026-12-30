// FUN_0c17d84c @ 0xc17d84c  (thumb)

undefined4 FUN_0c17d84c(int *param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c180d28(param_1,param_1[1] + param_3);
  if (iVar1 == 0) {
    func_0x0c434b28(param_3 + param_2 + *param_1,*param_1 + param_2,param_1[1] - param_2);
    param_1[1] = param_1[1] + param_3;
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


