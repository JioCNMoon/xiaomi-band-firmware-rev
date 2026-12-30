// on_destroy @ 0xc18a3e8  (thumb)

undefined4 on_destroy(int *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  longlong lVar9;
  
  if (param_2 == (undefined4 *)0x0) {
    return 8;
  }
  uVar7 = *param_2;
  iVar1 = (**(code **)(*param_1 + 0x48))(param_1,uVar7);
  if (iVar1 != 0) {
    uVar8 = func_0x0c2fe30c(iVar1,7,0x1b6);
    iVar1 = (int)uVar8;
    if (0 < iVar1) {
      uVar8 = func_0x0c2fe1f4(iVar1,(int)((ulonglong)uVar8 >> 0x20),0,0,1);
      uVar4 = (undefined4)((ulonglong)uVar8 >> 0x20);
      uVar2 = (undefined4)uVar8;
      lVar9 = func_0x0c2fe1f4(iVar1,uVar4,0,0,2);
      iVar6 = (int)((ulonglong)lVar9 >> 0x20);
      if (iVar6 < (int)(uint)((uint)lVar9 < 0x18)) {
        func_0x0c2fe1f4(iVar1,iVar6,uVar2,uVar4,0);
        func_0x0c2fdba4(iVar1);
        if (lVar9 == 0) {
          return 2;
        }
      }
      else {
        uVar8 = (**(code **)(*param_1 + 0x40))(param_1,uVar7);
        uVar3 = (uint)uVar8;
        if ((int)uVar3 < 1) {
          func_0x0c2fe1f4(iVar1,(int)((ulonglong)uVar8 >> 0x20),uVar2,uVar4,0);
          func_0x0c2fdba4(iVar1);
          return 0;
        }
        func_0x0c4349c0(param_2 + 1,0,0x18);
        func_0x0c2fe1f4(iVar1,extraout_r1,0,0,0);
        uVar8 = func_0x0c2ff458(iVar1,param_2 + 1,0x18);
        if (((int)uVar8 == 0x18) && (*(ushort *)((int)param_2 + 0x12) == uVar3)) {
          func_0x0c2fe1f4(iVar1,(int)((ulonglong)uVar8 >> 0x20),uVar2,uVar4,0);
          iVar6 = (uint)lVar9 - 0x18;
          func_0x0c2fdba4(iVar1);
          uVar5 = iVar6 / (int)uVar3;
          if (param_2[5] != uVar5) {
            func_0x0c06b0e8(4,0x2c67182a,0x2c6710ab,uVar5,param_2[5]);
            param_2[5] = uVar5;
          }
          if ((uint)param_2[0xb] < uVar5) {
            return 5;
          }
          if (iVar6 == 0) {
            return 6;
          }
          if (iVar6 != uVar3 * uVar5) {
            return 4;
          }
          return 7;
        }
        func_0x0c06b0e8(6,0x2c67180b,0x2c6710ab,(int)uVar8,(uint)*(ushort *)((int)param_2 + 0x12));
        func_0x0c2fe1f4(iVar1,extraout_r1_00,uVar2,uVar4,0);
        func_0x0c2fdba4(iVar1);
      }
      return 3;
    }
    func_0x0c06b0e8(3,0x2c6717f7,0x2c6710ab,uVar7,iVar1);
  }
  return 1;
}


