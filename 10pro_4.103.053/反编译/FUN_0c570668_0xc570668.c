// FUN_0c570668 @ 0xc570668  (thumb)

undefined4 FUN_0c570668(int *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  longlong lVar9;
  
  if (param_2 == (undefined4 *)0x0) {
    return 8;
  }
  uVar7 = *param_2;
  if (*(code **)(*param_1 + 0x4c) == (code *)0xc56fac1) {
    iVar1 = 0x2ccef414;
  }
  else {
    iVar1 = (**(code **)(*param_1 + 0x4c))(param_1,uVar7);
    if (iVar1 == 0) {
      return 1;
    }
  }
  uVar8 = FUN_0ca284b8(iVar1,0x407,0x1b6);
  iVar1 = (int)uVar8;
  if (iVar1 < 1) {
    FUN_0ca4ef40(3,0,0x2cc324dc,0x2cc32248,uVar7,iVar1);
    return 1;
  }
  uVar8 = FUN_0ca27eb8(iVar1,(int)((ulonglong)uVar8 >> 0x20),0,0,1);
  uVar4 = (undefined4)((ulonglong)uVar8 >> 0x20);
  uVar2 = (undefined4)uVar8;
  lVar9 = FUN_0ca27eb8(iVar1,uVar4,0,0,2);
  iVar5 = (int)((ulonglong)lVar9 >> 0x20);
  if (iVar5 < (int)(uint)((uint)lVar9 < 0x18)) {
    FUN_0ca27eb8(iVar1,0,uVar2,uVar4,0);
    FUN_0ca2661c(iVar1);
    if (lVar9 == 0) {
      return 2;
    }
LAB_0c5707dc:
    uVar7 = 3;
  }
  else {
    if (*(code **)(*param_1 + 0x44) != (code *)0xc56fa9d) {
      uVar8 = (**(code **)(*param_1 + 0x44))(param_1,uVar7);
      iVar5 = (int)((ulonglong)uVar8 >> 0x20);
      uVar3 = (uint)uVar8;
      if (0 < (int)uVar3) {
        param_2[1] = 0;
        param_2[2] = 0;
        param_2[3] = 0;
        param_2[4] = 0;
        param_2[5] = 0;
        param_2[6] = 0;
        FUN_0ca27eb8(iVar1,iVar5,0,0,0);
        uVar8 = FUN_0ca28e80(iVar1,param_2 + 1,0x18);
        if (((int)uVar8 == 0x18) && (*(ushort *)((int)param_2 + 0x12) == uVar3)) {
          FUN_0ca27eb8(iVar1,(int)((ulonglong)uVar8 >> 0x20),uVar2,uVar4,0);
          iVar5 = (uint)lVar9 - 0x18;
          FUN_0ca2661c(iVar1);
          uVar6 = iVar5 / (int)uVar3;
          if (param_2[5] != uVar6) {
            FUN_0ca4ef40(4,0,0x2cc32510,0x2cc32248,uVar6,param_2[5]);
            param_2[5] = uVar6;
          }
          if ((uint)param_2[0xb] < uVar6) {
            return 5;
          }
          if (iVar5 == 0) {
            return 6;
          }
          if (iVar5 == uVar3 * uVar6) {
            return 7;
          }
          return 4;
        }
        FUN_0ca4ef40(6,0,0x2cc324f0,0x2cc32248,(int)uVar8,(uint)*(ushort *)((int)param_2 + 0x12));
        FUN_0ca27eb8(iVar1,0,uVar2,uVar4,0);
        FUN_0ca2661c(iVar1);
        goto LAB_0c5707dc;
      }
    }
    FUN_0ca27eb8(iVar1,iVar5,uVar2,uVar4,0);
    FUN_0ca2661c(iVar1);
    uVar7 = 0;
  }
  return uVar7;
}


