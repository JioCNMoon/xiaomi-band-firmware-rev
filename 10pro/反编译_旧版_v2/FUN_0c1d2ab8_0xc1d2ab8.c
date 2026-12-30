// FUN_0c1d2ab8 @ 0xc1d2ab8  (FUN_0c3a2658)

undefined4 FUN_0c1d2ab8(undefined4 param_1,uint *param_2,uint param_3,undefined4 param_4,uint param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  if (param_3 < *param_2) {
    if (((int)param_5 <= (int)param_2[1]) || (param_2[1] = param_5, (int)param_5 < 0xffff)) {
      uVar2 = (uint)*(ushort *)(param_2[2] + param_3 * 2);
      if (uVar2 == 0xffff) {
        *(short *)(param_2[2] + param_3 * 2) = (short)param_5;
        uVar2 = param_2[4];
        uVar3 = uVar2 + 1;
        if ((int)param_2[5] < (int)uVar3) {
          iVar1 = func_0x0c1d05bc(param_1,param_2 + 3,4,param_2 + 5,uVar3);
          if (iVar1 != 0) {
            return 0xffffffff;
          }
          uVar2 = param_2[4];
          uVar3 = uVar2 + 1;
        }
        param_2[4] = uVar3;
        *(uint *)(param_2[3] + uVar2 * 4) = param_3;
      }
      else if (uVar2 != param_5) {
        func_0x0c1cfd50(param_1,0x2cb3b22c,uVar2,param_5,param_3);
        return 0xffffffff;
      }
      return 0;
    }
    func_0x0c1cfd50(param_1,0x2cb3b20c,param_4,param_3);
  }
  else {
    func_0x0c1cfd50(param_1,0x2cb3b1e4,param_4,param_3);
  }
  return 0xffffffff;
}


