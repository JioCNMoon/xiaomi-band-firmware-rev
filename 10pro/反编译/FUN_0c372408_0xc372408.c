// FUN_0c372408 @ 0xc372408  (thumb)

undefined4 FUN_0c372408(int *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  longlong lVar9;
  
  if (param_2 == (undefined4 *)0x0) {
    return 8;
  }
  uVar7 = *param_2;
  if (*(code **)(*param_1 + 0x48) == (code *)&UNK_0c431915) {
    iVar1 = 0x2cb31d9c;
  }
  else {
    iVar1 = (**(code **)(*param_1 + 0x48))(param_1,uVar7);
    if (iVar1 == 0) {
      return 1;
    }
  }
  uVar8 = FUN_0c110a98(iVar1,0x407,0x1b6);
  iVar1 = (int)uVar8;
  if (iVar1 < 1) {
    FUN_0c130d20(3,0x2cb72378,0x2cb720e4,uVar7,iVar1);
    return 1;
  }
  uVar8 = FUN_0c110524(iVar1,(int)((ulonglong)uVar8 >> 0x20),0,0,1);
  uVar5 = (undefined4)((ulonglong)uVar8 >> 0x20);
  uVar2 = (undefined4)uVar8;
  lVar9 = FUN_0c110524(iVar1,uVar5,0,0,2);
  iVar4 = (int)((ulonglong)lVar9 >> 0x20);
  if (iVar4 < (int)(uint)((uint)lVar9 < 0x18)) {
    FUN_0c110524(iVar1,0,uVar2,uVar5,0);
    FUN_0c0f9e48(iVar1);
    if (lVar9 == 0) {
      return 2;
    }
LAB_0c372578:
    uVar7 = 3;
  }
  else {
    if (*(code **)(*param_1 + 0x40) != (code *)&UNK_0c4318f1) {
      uVar8 = (**(code **)(*param_1 + 0x40))(param_1,uVar7);
      iVar4 = (int)((ulonglong)uVar8 >> 0x20);
      uVar3 = (uint)uVar8;
      if (0 < (int)uVar3) {
        param_2[1] = 0;
        param_2[2] = 0;
        param_2[3] = 0;
        param_2[4] = 0;
        param_2[5] = 0;
        param_2[6] = 0;
        FUN_0c110524(iVar1,iVar4,0,0,0);
        iVar4 = FUN_0c11129c(iVar1,param_2 + 1,0x18);
        uVar6 = (uint)*(ushort *)((int)param_2 + 0x12);
        if ((iVar4 == 0x18) && (uVar6 == uVar3)) {
          FUN_0c110524(iVar1,uVar6,uVar2,uVar5,0);
          iVar4 = (uint)lVar9 - 0x18;
          FUN_0c0f9e48(iVar1);
          uVar6 = iVar4 / (int)uVar3;
          if (param_2[5] != uVar6) {
            FUN_0c130d20(4,0x2cb723ac,0x2cb720e4,uVar6,param_2[5]);
            param_2[5] = uVar6;
          }
          if ((uint)param_2[0xb] < uVar6) {
            return 5;
          }
          if (iVar4 == 0) {
            return 6;
          }
          if (iVar4 == uVar3 * uVar6) {
            return 7;
          }
          return 4;
        }
        FUN_0c130d20(6,0x2cb7238c,0x2cb720e4,iVar4,uVar6);
        FUN_0c110524(iVar1,0,uVar2,uVar5,0);
        FUN_0c0f9e48(iVar1);
        goto LAB_0c372578;
      }
    }
    FUN_0c110524(iVar1,iVar4,uVar2,uVar5,0);
    FUN_0c0f9e48(iVar1);
    uVar7 = 0;
  }
  return uVar7;
}


