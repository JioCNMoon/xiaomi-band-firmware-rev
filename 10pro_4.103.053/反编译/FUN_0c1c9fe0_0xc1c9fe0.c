// FUN_0c1c9fe0 @ 0xc1c9fe0  (thumb)

undefined4 FUN_0c1c9fe0(undefined4 param_1,int param_2,undefined4 *param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_2 < 1) {
    uVar3 = 0xfffffffa;
  }
  else {
    uVar1 = FUN_0ca48520(*param_3,0,0x10,param_3,param_4);
    if ((uVar1 < 0x1000000) && ((uVar1 & 3) == 0)) {
      iVar2 = FUN_0c34aef8(param_1,uVar1);
      if (iVar2 == 0) {
        FUN_0ca4ef40(6,0,0x2cbc3238,uVar1);
        uVar3 = 0;
      }
      else {
        uVar3 = 0xfffffff7;
      }
    }
    else {
      uVar3 = 0xffffffff;
    }
  }
  return uVar3;
}


