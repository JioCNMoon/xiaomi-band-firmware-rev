// FUN_0c0a3ca8 @ 0xc0a3ca8  (thumb)

undefined4 FUN_0c0a3ca8(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (iRam20103374 == 0) {
    iVar1 = FUN_0c0adabc(0x1c);
    iRam20103374 = iVar1;
    if (iVar1 == 0) {
      FUN_0c0a9fa0(3,0x2cb38488,0x4b,0x2cce50f8,0x2cb38514);
    }
    else {
      *(undefined4 *)(iVar1 + 0x14) = param_1;
      iVar2 = func_0x0c0c7ca8();
      if (iVar2 == 0) {
        FUN_0c0a9c00(iVar1 + 4,8);
        uVar3 = FUN_0c0a6648(0x2cce571c,0x18,0x7fffffff,uRam2cce510c,uRam2cce5110,uRam2cce5114);
        *(undefined4 *)(iVar1 + 0x18) = uVar3;
        FUN_0c0a68ec(uVar3,0x2cb3855c);
        return 1;
      }
      FUN_0c0a9fa0(3,0x2cb38488,0x57,0x2cce50f8,0x2cb3853c,iVar2);
    }
  }
  else {
    FUN_0c0a9fa0(2,0x2cb38488,0x44,0x2cce50f8,0x2cb384f4);
  }
  return 0;
}


