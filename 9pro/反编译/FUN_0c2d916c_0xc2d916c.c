// FUN_0c2d916c @ 0xc2d916c  (thumb)

void FUN_0c2d916c(undefined4 param_1)

{
  int iVar1;
  int unaff_r4;
  int iVar2;
  int unaff_r6;
  int iVar3;
  
  FUN_0c06b0e8(param_1,0x2c6e30e7);
  iVar2 = 0;
  iVar3 = unaff_r6;
  do {
    iVar1 = func_0x0c434c78(*(undefined4 *)(unaff_r4 + 0x1f0),*(undefined4 *)(iVar3 + 4));
    if (iVar1 == 0) {
      FUN_0c066740(0x200d0648,8);
      uRam200d0648 = *(undefined2 *)(iVar2 * 0xc + unaff_r6 + 8);
      iRam200d064c = iVar1;
      FUN_0c428df0();
      return;
    }
    iVar2 = iVar2 + 1;
    iVar3 = iVar3 + 0xc;
  } while (iVar2 != 0xf);
  FUN_0c06b0e8(7,0x2c6e30fd);
  return;
}


