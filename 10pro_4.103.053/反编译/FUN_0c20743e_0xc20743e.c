// FUN_0c20743e @ 0xc20743e  (thumb)

undefined4 FUN_0c20743e(int param_1,int param_2,undefined4 *param_3,uint param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uStack_2c;
  uint uStack_28;
  uint uStack_24;
  uint uStack_20;
  uint uStack_1c;
  
  uStack_2c = param_4;
  uStack_28 = param_4;
  uStack_24 = param_4;
  uStack_20 = param_4;
  uStack_1c = param_4;
  if (param_2 < 3) {
    if ((param_2 != 2) || (uStack_28 = FUN_0ca4803c(param_3[1]), uStack_28 < 2)) {
      uStack_2c = 4;
      FUN_0ca6c9f4(0xff05,&uStack_2c);
      uVar3 = uStack_24;
      uStack_2c = 6;
      FUN_0ca6c9f4(0xff05,&uStack_2c);
      (**(code **)(param_1 + 0x1c))(param_1,0x2cbd9c18,uVar3,uStack_24);
      uVar1 = FUN_0c207fac(param_1,*param_3,0x2cbd9c38,0xc207381,*param_3);
      return uVar1;
    }
    (**(code **)(param_1 + 0x18))(param_1,0x2cd8070c,param_3[1]);
  }
  else if (param_2 < 5) {
    if ((param_2 != 4) || (uStack_28 = FUN_0ca4803c(param_3[3]), uStack_28 < 2)) {
      iVar2 = func_0x0c597140(param_3[1],0x2cbd9c44);
      if (iVar2 == 0) {
        uVar3 = 1;
      }
      else {
        iVar2 = func_0x0c597140(param_3[1],0x2cbd9c4c);
        uVar3 = 2;
        if (iVar2 != 0) {
          (**(code **)(param_1 + 0x1c))(param_1,0x2cd8072c,param_3[1]);
          return 0xffffffff;
        }
      }
      uStack_2c = uVar3;
      iVar2 = func_0x0c597140(param_3[2],0x2ccc7c9c);
      if (iVar2 == 0) {
        uVar1 = 0;
      }
      else {
        iVar2 = func_0x0c597140(param_3[2],0x2cbd9c54);
        if (iVar2 == 0) {
          uVar1 = 1;
        }
        else {
          iVar2 = func_0x0c597140(param_3[2],0x2cbd9c5c);
          if (iVar2 == 0) {
            uVar1 = 2;
          }
          else {
            iVar2 = func_0x0c597140(param_3[2],0x2cc5eb3c);
            uVar1 = 3;
            if (iVar2 != 0) {
              (**(code **)(param_1 + 0x1c))(param_1,0x2cd8072c,param_3[2]);
              return 0xffffffff;
            }
          }
        }
      }
      uStack_24 = uVar1;
      FUN_0ca6c9f4(0xff05,&uStack_2c);
      return 0;
    }
    (**(code **)(param_1 + 0x18))(param_1,0x2cd8070c,param_3[3]);
  }
  else {
    (**(code **)(param_1 + 0x18))(param_1,0x2cd806b4,*param_3);
  }
  return 0xffffffff;
}


