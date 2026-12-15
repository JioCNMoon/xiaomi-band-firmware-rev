// FUN_0cb21f20 @ 0xcb21f20  (thumb)

undefined4 FUN_0cb21f20(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((param_1 == 0) || (param_2 == (int *)0x0)) {
    FUN_0cb2a138(0x2cd15960,0x2cd11cc8,0x2cd15950,0x2ce93198,8);
    uVar2 = 0x13;
  }
  else {
    iVar1 = FUN_0cb298da();
    if (iVar1 == 0xa5) {
      iVar1 = FUN_0cb367b8(param_1,param_2);
      if ((iVar1 == 0) && (*param_2 != 0)) {
        FUN_0cb2a020(param_1);
        FUN_0cb2a138(0x2cd159fc,0x2cbbff2c,0x2cd15950,0x2ce93198,0x19,*param_2,param_1);
        uVar2 = 0;
      }
      else {
        FUN_0cb2a138(0x2cd159c4,0x2cd11cc8,0x2cd15950,0x2ce93198,0x13,iVar1);
        uVar2 = 99;
      }
    }
    else {
      FUN_0cb2a138(0x2cd1598c,0x2cbbff2c,0x2cd15950,0x2ce93198,0xc);
      uVar2 = 4;
    }
  }
  return uVar2;
}


