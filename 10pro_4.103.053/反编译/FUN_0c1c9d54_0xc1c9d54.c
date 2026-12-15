// FUN_0c1c9d54 @ 0xc1c9d54  (thumb)

undefined4 FUN_0c1c9d54(undefined4 param_1,int param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_2 < 2) {
    return 0xfffffffa;
  }
  uVar3 = *param_3;
  iVar2 = FUN_0ca4e8ec(uVar3,0x2cbc3174,3,param_4,param_4);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    iVar2 = FUN_0ca4e8ec(uVar3,0x2cbc3178,4);
    if (iVar2 == 0) {
      uVar3 = 1;
    }
    else {
      iVar2 = FUN_0ca4e8ec(uVar3,0x2cbc3180,10);
      if (iVar2 == 0) {
        uVar3 = 2;
      }
      else {
        iVar2 = FUN_0ca4e8ec(uVar3,0x2cbc318c,0xc);
        if (iVar2 == 0) {
          uVar3 = 3;
        }
        else {
          iVar2 = FUN_0ca4e8ec(uVar3,0x2cbc319c,9);
          if (iVar2 != 0) {
            FUN_0ca4ef40(6,0,0x2cbc31a8,uVar3);
            return 0xffffffff;
          }
          uVar3 = 4;
        }
      }
    }
  }
  uVar1 = FUN_0ca4803c(param_3[1]);
  iVar2 = FUN_0c34b00c(param_1,uVar3,uVar1);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = 0xfffffff7;
  }
  return uVar3;
}


