// FUN_0c0a4a74 @ 0xc0a4a74  (thumb)

undefined4 FUN_0c0a4a74(undefined4 *param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  int *piVar3;
  byte *pbVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined1 auStack_8c [8];
  undefined2 uStack_84;
  int *piStack_80;
  int *piStack_7c;
  int aiStack_70 [8];
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  undefined1 uStack_44;
  int *piStack_40;
  int *piStack_3c;
  int *piStack_38;
  int *piStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar10 = *(int *)(param_2 + 0x30);
  iVar9 = *(int *)(*(int *)(param_2 + 0x34) + 0xc);
  uVar1 = *(ushort *)(param_2 + 0x2c);
  uVar12 = *param_1;
  iVar2 = func_0x0c0c7b40(iVar9,0,*(undefined4 *)(*(int *)(param_2 + 0x34) + 8));
  if (iVar2 == 0) {
    iVar2 = func_0x0c0c7f90(iVar9,uVar12,0x8008);
    if (iVar2 == 0) {
      if (((uVar1 & 2) != 0) &&
         (iVar2 = func_0x0c0c7cd8(*(int *)(iVar9 + 0x54) + 0x6c,0x40), iVar2 != 0)) {
        FUN_0c0a9fa0(3,0x2cb38774,0x146,0x2cce5260,0x2cb38824,iVar2);
      }
      uStack_a4 = uRam2cce5284;
      uStack_a0 = uRam2cce5288;
      uStack_9c = uRam2cce528c;
      uStack_98 = uRam2cce5290;
      uStack_94 = uRam2cce5294;
      uStack_90 = uRam2cce5298;
      FUN_0c0ada24(aiStack_70,0,0x28);
      iVar11 = *(int *)(iVar9 + 0x54);
      iVar6 = 0;
      iVar2 = (int)*(short *)(iVar11 + 0x6e);
      iStack_50 = iVar6;
      if (0 < iVar2) {
        iStack_50 = 0;
        iVar7 = 0;
        pbVar4 = *(byte **)(iVar11 + 0x74);
        do {
          while( true ) {
            pbVar5 = pbVar4 + 1;
            iVar7 = iVar7 + 1;
            if ((int)((uint)*pbVar4 << 0x1f) < 0) break;
            pbVar4 = *(byte **)(iVar11 + 0x74);
            if (iVar7 < iVar2) {
              pbVar4 = pbVar5;
            }
            if ((int)((uint)*pbVar4 << 0x1f) < 0) {
              iVar6 = iVar6 + 1;
            }
            else {
              iStack_50 = iStack_50 + 1;
              iVar6 = iVar6 + 2;
            }
            pbVar4 = pbVar5;
            if (iVar2 == iVar7) goto LAB_0c0a4b28;
          }
          iStack_50 = iStack_50 + 1;
          iVar6 = iVar6 + 1;
          pbVar4 = pbVar5;
        } while (iVar2 != iVar7);
      }
LAB_0c0a4b28:
      iStack_4c = (iVar6 + *(short *)(iVar11 + 0x6c)) * 2;
      iStack_50 = *(short *)(iVar11 + 0x6c) + iStack_50;
      if (*(int *)(iVar10 + 0x10) == 0) {
        FUN_0c0a9fa0(3,0x2cb38774,0xda,0x2cce5270,0x2cb387f0);
      }
      else {
        FUN_0c0ada24(&iStack_48,0,0x1c);
        piStack_38 = aiStack_70;
        piStack_3c = (int *)0x0;
        piStack_40 = (int *)CONCAT22(piStack_40._2_2_,0x23);
        (**(code **)(iVar10 + 0x10))(&iStack_48);
        if (aiStack_70[0] != 0) {
          piVar3 = (int *)func_0x0c0c7bc0(*(int *)(iVar9 + 0x54) + 0x6c,&uStack_a4,aiStack_70[0]);
          if (piVar3 == (int *)0x0) {
            iVar2 = FUN_0c0a4118();
            FUN_0c0ada24(&iStack_48,0,0x28);
            uStack_30 = 0;
            uStack_2c = 0;
            iStack_48 = aiStack_70[0];
            uStack_44 = 0;
            iVar9 = *(int *)(iVar2 + 0x10);
            piStack_40 = piVar3;
            piStack_3c = piVar3;
            piStack_38 = piVar3;
            piStack_34 = piVar3;
            if (iVar9 != 0) {
              FUN_0c0ada24(auStack_8c,0);
              piStack_7c = &iStack_48;
              uStack_84 = 0x1f;
              piStack_80 = piVar3;
              (**(code **)(iVar2 + 0x10))(auStack_8c);
              param_1[1] = aiStack_70[0];
              return 1;
            }
            FUN_0c0a9fa0(3,0x2cb38774,0xda,0x2cce5270,0x2cb387f0);
            FUN_0c0a9fa0(3,0x2cb38774,0x18a,0x2cce5260,0x2cb38888);
            FUN_0c0ada24(&iStack_48,0,0x28);
            iStack_48 = aiStack_70[0];
            if (*(int *)(iVar10 + 0x10) != 0) {
              FUN_0c0ada24(auStack_8c,0);
              piStack_7c = &iStack_48;
              uStack_84 = 0x24;
              piStack_80 = (int *)iVar9;
              (**(code **)(iVar10 + 0x10))(auStack_8c);
              return 0;
            }
          }
          else {
            FUN_0c0a9fa0(3,0x2cb38774,0x181,0x2cce5260,0x2cb38864,piVar3);
            FUN_0c0ada24(&iStack_48,0,0x28);
            iStack_48 = aiStack_70[0];
            if (*(int *)(iVar10 + 0x10) != 0) {
              FUN_0c0ada24(auStack_8c,0);
              piStack_7c = &iStack_48;
              uStack_84 = 0x24;
              piStack_80 = (int *)0x0;
              (**(code **)(iVar10 + 0x10))(auStack_8c);
              return 0;
            }
          }
          FUN_0c0a9fa0(3,0x2cb38774,0xda,0x2cce5270,0x2cb387f0);
          return 0;
        }
      }
      FUN_0c0a9fa0(3,0x2cb38774,0x179,0x2cce5260,0x2cb38844);
      return 0;
    }
    uVar12 = 0x13e;
    uVar8 = 0x2cb38674;
  }
  else {
    uVar12 = 0x133;
    uVar8 = 0x2cb38804;
  }
  FUN_0c0a9fa0(3,0x2cb38774,uVar12,0x2cce5260,uVar8,iVar2);
  return 0;
}


