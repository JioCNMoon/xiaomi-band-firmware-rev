// FUN_0c3daa42 @ 0xc3daa42  (thumb)

int FUN_0c3daa42(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar1 = func_0x0c434888();
    iVar2 = FUN_0c1d78e8(iVar1 + 1);
    if (iVar2 != 0) {
      func_0x0c4349f0(iVar2,param_1,iVar1 + 1);
    }
  }
  return iVar2;
}


