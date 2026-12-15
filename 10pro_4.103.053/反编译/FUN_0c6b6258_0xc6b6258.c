// FUN_0c6b6258 @ 0xc6b6258  (thumb)

void FUN_0c6b6258(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_0c6b3f74(0x200dc8c0,param_1);
  if (iVar1 != 0) {
    iVar1 = func_0x0c597788(iRam20108c78);
    if (iVar1 != 0) {
      FUN_0c86d6d4();
    }
    *(undefined4 *)(iRam20108c78 + 0x34) = 0;
  }
  if (param_1 == 0) {
    param_1 = 0x2cbbd4ec;
  }
  FUN_0ca4ef40(6,0,0x2cc69960,0x2cc68e54,0x2cdd08f0,param_1);
  return;
}


