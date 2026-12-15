// FUN_0c933418 @ 0xc933418  (thumb)

undefined4 FUN_0c933418(undefined4 *param_1,int param_2,undefined2 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 uStack_1c;
  undefined2 auStack_1a [3];
  
  if (((param_1 == (undefined4 *)0x0) || (param_2 == 0)) || (param_3 == (undefined2 *)0x0)) {
    FUN_0ca4ef40(3,0,0x2cce1650);
  }
  else {
    FUN_0c92fedc();
    iVar1 = FUN_0c933924();
    if (iVar1 == 0) {
      FUN_0ca4ef40(6,0,0x2cc00f28,0x2cce1674);
    }
    else {
      FUN_0ca4ef40(6,0,0x2cce1684,0x2cce1674);
      uStack_1c = 0;
      auStack_1a[0] = 0;
      FUN_0c933a38(0x80000008,&uStack_1c);
      FUN_0c933a38(0x8000000c,auStack_1a);
      *param_3 = uStack_1c;
      param_3[1] = auStack_1a[0];
      iVar1 = FUN_0c933b3c();
      if (iVar1 == 0) {
        FUN_0ca4ef40(6,0,0x2cc00f28,0x2cce1690);
      }
      else {
        FUN_0ca4ef40(6,0,0x2cce1684,0x2cce1690);
        iVar1 = FUN_0c933b54(param_2,*param_1,param_1[1],param_1[2]);
        if (iVar1 == 0) {
          FUN_0ca4ef40(6,0,0x2cc00f28,0x2cce16a8);
        }
        else {
          FUN_0ca4ef40(6,0,0x2cce1684,0x2cce16a8);
          iVar1 = FUN_0c933d00(param_1[1]);
          if (iVar1 != 0) {
            FUN_0ca4ef40(6,0,0x2cce1684,0x2cce16bc);
            uVar2 = FUN_0c933dbc(*(undefined1 *)(param_2 + 0x10),param_3);
            return uVar2;
          }
          FUN_0ca4ef40(6,0,0x2cc00f28,0x2cce16bc);
        }
      }
    }
  }
  return 0;
}


