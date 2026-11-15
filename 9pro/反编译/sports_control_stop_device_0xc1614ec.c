// sports_control_stop_device @ 0xc1614ec  (thumb)

undefined4
sports_control_stop_device
          (undefined4 param_1,uint *param_2,uint param_3,undefined4 param_4,uint param_5)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  
  if (param_3 < *param_2) {
    if (((int)param_5 <= (int)param_2[1]) || (param_2[1] = param_5, (int)param_5 < 0xffff)) {
      uVar3 = (uint)*(ushort *)(param_2[2] + param_3 * 2);
      if (uVar3 == 0xffff) {
        *(short *)(param_2[2] + param_3 * 2) = (short)param_5;
        iVar1 = FUN_0c14e462(param_1,param_2 + 3,4,param_2 + 5,param_2[4] + 1);
        if (iVar1 != 0) {
          return 0xffffffff;
        }
        uVar3 = param_2[4];
        param_2[4] = uVar3 + 1;
        *(uint *)(param_2[3] + uVar3 * 4) = param_3;
        return 0;
      }
      if (uVar3 != param_5) {
        FUN_0c14da0e(param_1,0x2c6626e0,uVar3,param_5,param_3);
        return 0xffffffff;
      }
      return 0;
    }
    uVar2 = 0x2c6626c2;
  }
  else {
    uVar2 = 0x2c66269a;
  }
  FUN_0c14da0e(param_1,uVar2,param_4,param_3);
  return 0xffffffff;
}


