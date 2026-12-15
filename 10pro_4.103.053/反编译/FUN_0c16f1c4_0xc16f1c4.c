// FUN_0c16f1c4 @ 0xc16f1c4  (thumb)

undefined4 FUN_0c16f1c4(undefined4 *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  byte *pbVar3;
  byte *pbVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  ushort uVar10;
  int iVar11;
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
  
  iVar9 = *(int *)(param_2 + 0x30);
  uVar10 = *(ushort *)(param_2 + 0x2c) & 2;
  iVar8 = *(int *)(*(int *)(param_2 + 0x34) + 0x10);
  uVar6 = *param_1;
  if ((*(ushort *)(param_2 + 0x2c) & 2) != 0) {
    if ((*(uint *)(iVar8 + 8) & 0x100) == 0) {
      uVar10 = 1;
    }
    else {
      uVar10 = 0;
    }
  }
  iVar1 = func_0x0c196214(iVar8,0,*(undefined4 *)(*(int *)(param_2 + 0x34) + 0xc));
  if (iVar1 == 0) {
    iVar1 = func_0x0c195ab4(iVar8,uVar6,0x8008);
    if (iVar1 == 0) {
      if ((uVar10 != 0) && (iVar1 = func_0x0c195acc(*(int *)(iVar8 + 0x54) + 0x6c,0x40), iVar1 != 0)
         ) {
        FUN_0c175ce8(3,0x2cbdf564,0x149,0x2cd86040,0x2cbdf614,iVar1);
      }
      uStack_a4 = uRam2cd86064;
      uStack_a0 = uRam2cd86068;
      uStack_9c = uRam2cd8606c;
      uStack_98 = uRam2cd86070;
      uStack_94 = uRam2cd86074;
      uStack_90 = uRam2cd86078;
      FUN_0c17a1f8(aiStack_70,0,0x28);
      iVar11 = *(int *)(iVar8 + 0x54);
      iVar5 = 0;
      iVar1 = (int)*(short *)(iVar11 + 0x6e);
      iStack_50 = iVar5;
      if (0 < iVar1) {
        iStack_50 = 0;
        iVar7 = 0;
        pbVar3 = *(byte **)(iVar11 + 0x74);
        do {
          while( true ) {
            pbVar4 = pbVar3 + 1;
            iVar7 = iVar7 + 1;
            if ((int)((uint)*pbVar3 << 0x1f) < 0) break;
            pbVar3 = *(byte **)(iVar11 + 0x74);
            if (iVar7 < iVar1) {
              pbVar3 = pbVar4;
            }
            if ((int)((uint)*pbVar3 << 0x1f) < 0) {
              iVar5 = iVar5 + 1;
            }
            else {
              iStack_50 = iStack_50 + 1;
              iVar5 = iVar5 + 2;
            }
            pbVar3 = pbVar4;
            if (iVar1 == iVar7) goto LAB_0c16f28a;
          }
          iStack_50 = iStack_50 + 1;
          iVar5 = iVar5 + 1;
          pbVar3 = pbVar4;
        } while (iVar1 != iVar7);
      }
LAB_0c16f28a:
      iStack_4c = (iVar5 + *(short *)(iVar11 + 0x6c)) * 2;
      iStack_50 = *(short *)(iVar11 + 0x6c) + iStack_50;
      if (*(int *)(iVar9 + 0x10) == 0) {
        FUN_0c175ce8(3,0x2cbdf564,0xdd,0x2cd86050,0x2cbdf5e0);
      }
      else {
        FUN_0c17a1f8(&iStack_48,0,0x1c);
        piStack_38 = aiStack_70;
        piStack_3c = (int *)0x0;
        piStack_40 = (int *)CONCAT22(piStack_40._2_2_,0x26);
        (**(code **)(iVar9 + 0x10))(&iStack_48);
        if (aiStack_70[0] != 0) {
          piVar2 = (int *)func_0x0c195a9c(*(int *)(iVar8 + 0x54) + 0x6c,&uStack_a4,aiStack_70[0]);
          if (piVar2 == (int *)0x0) {
            iVar8 = FUN_0c16e744();
            FUN_0c17a1f8(&iStack_48,0,0x28);
            uStack_30 = 0;
            uStack_2c = 0;
            iStack_48 = aiStack_70[0];
            uStack_44 = 0;
            iVar1 = *(int *)(iVar8 + 0x10);
            piStack_40 = piVar2;
            piStack_3c = piVar2;
            piStack_38 = piVar2;
            piStack_34 = piVar2;
            if (iVar1 != 0) {
              FUN_0c17a1f8(auStack_8c,0);
              piStack_7c = &iStack_48;
              uStack_84 = 0x22;
              piStack_80 = piVar2;
              (**(code **)(iVar8 + 0x10))(auStack_8c);
              param_1[1] = aiStack_70[0];
              return 1;
            }
            FUN_0c175ce8(3,0x2cbdf564,0xdd,0x2cd86050,0x2cbdf5e0);
            FUN_0c175ce8(3,0x2cbdf564,0x18d,0x2cd86040,0x2cbdf678);
            FUN_0c17a1f8(&iStack_48,0,0x28);
            iStack_48 = aiStack_70[0];
            if (*(int *)(iVar9 + 0x10) != 0) {
              FUN_0c17a1f8(auStack_8c,0);
              piStack_7c = &iStack_48;
              uStack_84 = 0x27;
              piStack_80 = (int *)iVar1;
              (**(code **)(iVar9 + 0x10))(auStack_8c);
              return 0;
            }
          }
          else {
            FUN_0c175ce8(3,0x2cbdf564,0x184,0x2cd86040,0x2cbdf654,piVar2);
            FUN_0c17a1f8(&iStack_48,0,0x28);
            iStack_48 = aiStack_70[0];
            if (*(int *)(iVar9 + 0x10) != 0) {
              FUN_0c17a1f8(auStack_8c,0);
              piStack_7c = &iStack_48;
              uStack_84 = 0x27;
              piStack_80 = (int *)0x0;
              (**(code **)(iVar9 + 0x10))(auStack_8c);
              return 0;
            }
          }
          FUN_0c175ce8(3,0x2cbdf564,0xdd,0x2cd86050,0x2cbdf5e0);
          return 0;
        }
      }
      FUN_0c175ce8(3,0x2cbdf564,0x17c,0x2cd86040,0x2cbdf634);
    }
    else {
      FUN_0c175ce8(3,0x2cbdf564,0x141,0x2cd86040,0x2cbdf41c,iVar1);
    }
  }
  else {
    FUN_0c175ce8(3,0x2cbdf564,0x136,0x2cd86040,0x2cbdf5f4,iVar1);
  }
  return 0;
}


