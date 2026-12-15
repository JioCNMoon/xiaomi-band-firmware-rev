// FUN_0ca309f4 @ 0xca309f4  (thumb)

int FUN_0ca309f4(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == 0) {
    param_1 = 0x2ccef414;
  }
  iVar1 = FUN_0ca4ed4c(param_1,0x9f);
  iVar2 = FUN_0ca2d01c(iVar1 + 1);
  if (iVar2 != 0) {
    FUN_0ca4ee20(iVar2,param_1,iVar1 + 1);
    *(undefined1 *)(iVar2 + iVar1) = 0;
  }
  return iVar2;
}


