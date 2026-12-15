// FUN_0c969a8c @ 0xc969a8c  (thumb)

int FUN_0c969a8c(int param_1,byte *param_2)

{
  int iVar1;
  byte bStack_11;
  
  iVar1 = (**(code **)(param_1 + 4))(*(undefined4 *)(param_1 + 0xc),0x1f,&bStack_11,1);
  if (-1 < iVar1) {
    iVar1 = 0;
    *param_2 = bStack_11 & 0xc;
  }
  return iVar1;
}


