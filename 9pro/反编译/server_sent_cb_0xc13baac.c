// server_sent_cb @ 0xc13baac  (thumb)

undefined4 server_sent_cb(uint param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = -(uint)(99999 < param_1) - param_2;
  if (-param_2 < (int)(uint)(99999 < param_1)) {
    iVar2 = param_2 - (uint)(param_1 < 0x9c4000);
    if (param_2 < (int)(uint)(param_1 < 0x9c4000)) {
      param_1 = param_1 >> 10 | param_2 << 0x16;
      uVar1 = 0x2c65752b;
      param_2 = param_2 >> 10;
    }
    else {
      if (param_2 < (int)(uint)(param_1 < 0x6400000)) {
        func_0x0c486984(param_1 & 0xfffff,0,0x19999,0);
        uVar1 = 0x2c657532;
LAB_0c13bb16:
        FUN_0c13665c(param_3,6,uVar1);
        return param_3;
      }
      iVar2 = (2 - param_2) - (uint)(0x70ffffff < param_1);
      if (iVar2 < 0 == (SBORROW4(2,param_2) != SBORROW4(2 - param_2,(uint)(0x70ffffff < param_1))))
      {
        param_1 = param_1 >> 0x14 | param_2 << 0xc;
        uVar1 = 0x2c65753f;
        param_2 = param_2 >> 0x14;
      }
      else {
        iVar2 = -1;
        if (param_2 < 0x19) {
          func_0x0c486984(param_1 & 0x3fffffff,0,0x6666666,0);
          uVar1 = 0x2c657546;
          goto LAB_0c13bb16;
        }
        if (param_2 < 0x9c4) {
          param_1 = param_1 >> 0x1e | param_2 << 2;
          uVar1 = 0x2c657553;
          param_2 = param_2 >> 0x1e;
        }
        else {
          iVar2 = param_2 >> 0x1f;
          if (param_2 < 0x271000) {
            param_1 = param_2 >> 8;
            uVar1 = 0x2c65755a;
            param_2 = iVar2;
          }
          else {
            param_1 = param_2 >> 0x12;
            uVar1 = 0x2c657561;
            param_2 = iVar2;
          }
        }
      }
    }
  }
  else {
    uVar1 = 0x2c657525;
  }
  FUN_0c13665c(param_3,6,uVar1,iVar2,param_1,param_2);
  return param_3;
}


