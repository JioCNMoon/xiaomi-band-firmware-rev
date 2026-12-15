// FUN_0ca309f6 @ 0xca309f6  (thumb)

int FUN_0ca309f6(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == 0) {
    param_1 = param_4;
  }
  iVar1 = FUN_0ca4ed4c(param_1,0x9f);
  iVar2 = FUN_0ca2d01c(iVar1 + 1);
  if (iVar2 != 0) {
    FUN_0ca4ee20(iVar2,param_1,iVar1 + 1);
    *(undefined1 *)(iVar2 + iVar1) = 0;
  }
  return iVar2;
}


