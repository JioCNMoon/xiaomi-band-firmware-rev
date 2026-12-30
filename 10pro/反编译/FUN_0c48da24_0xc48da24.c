// FUN_0c48da24 @ 0xc48da24  (thumb)

undefined4 FUN_0c48da24(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cba9154,0x2cba8be0,0x2cd244f4);
  }
  else {
    if (param_2 == 0) {
      uVar1 = FUN_0c408514();
      uVar2 = FUN_0c125c38(0x2cba91ac);
      FUN_0c408560(uVar1,0,uVar2,0,0,0,0);
      iVar3 = FUN_0c408ae0(uVar1);
      if (iVar3 != 0) {
        func_0x0c4c8830(iVar3,1,0);
        parenleftinferior(uVar1);
        func_0x0c4c83f0(uVar1,&UNK_0c54db2d,7,0);
        iVar3 = (**(code **)(iRam200eb658 + 0x18))();
        if (iVar3 == 0) {
          func_0x0c4c8960(uVar1,1);
          return uVar1;
        }
      }
      return uVar1;
    }
    FUN_0c130d20(3,0x2cba916c,0x2cba8be0,0x2cd244f4);
  }
  return 0;
}


