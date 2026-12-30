// FUN_0c39d0e0 @ 0xc39d0e0  (thumb)

undefined4 FUN_0c39d0e0(int param_1,undefined4 param_2,int *param_3,undefined4 param_4,int param_5)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  float fVar10;
  float fVar11;
  int iStack_80;
  int iStack_7c;
  undefined4 *puStack_70;
  int *piStack_68;
  undefined4 uStack_64;
  int *piStack_60;
  undefined4 uStack_5c;
  int *piStack_58;
  undefined4 uStack_54;
  undefined *puStack_50;
  undefined4 uStack_4c;
  int *piStack_48;
  undefined4 uStack_44;
  int *piStack_40;
  undefined4 uStack_3c;
  int *piStack_38;
  undefined4 uStack_34;
  undefined *puStack_30;
  undefined4 uStack_2c;
  
  iVar8 = param_1 + 0x4c;
  piStack_48 = param_3;
  uStack_44 = param_4;
  iVar2 = apply_touchpad_gesture(iVar8,&piStack_48);
  if (iVar2 != 0) {
    return 2;
  }
  piStack_38 = *(int **)(param_5 + 8);
  uVar5 = *(undefined4 *)(param_5 + 0xc);
  piStack_48 = param_3;
  uStack_44 = param_4;
  piStack_40 = param_3;
  uStack_3c = param_4;
  uStack_34 = uVar5;
  FUN_0c38eb08(&piStack_68,iVar8,&piStack_48);
  piVar1 = piStack_68;
  iStack_80 = piStack_68[2];
  iStack_7c = piStack_68[3];
  uVar3 = FUN_0c452ae0(&iStack_80,8);
  piVar1[1] = uVar3;
  uVar4 = *(uint *)(param_1 + 0x50);
  if (uVar4 != 0) {
    uVar9 = uVar4 - 1;
    if ((uVar4 & uVar9) == 0) {
      uVar3 = uVar3 & uVar9;
    }
    else if (uVar4 <= uVar3) {
      uVar3 = uVar3 - uVar4 * (uVar3 / uVar4);
    }
    piVar6 = *(int **)(*(int *)(param_1 + 0x4c) + uVar3 * 4);
    if (piVar6 != (int *)0x0) {
      do {
        piVar6 = (int *)*piVar6;
        if (piVar6 == (int *)0x0) goto LAB_0c39d268;
        uVar7 = piVar6[1];
        if ((uVar4 & uVar9) == 0) {
          uVar7 = uVar7 & uVar9;
        }
        else if (uVar4 <= uVar7) {
          uVar7 = uVar7 - uVar4 * (uVar7 / uVar4);
        }
        if (uVar3 != uVar7) goto LAB_0c39d268;
      } while (piVar6[3] != piVar1[3] || piVar6[2] != piVar1[2]);
      goto LAB_0c39d1ae;
    }
  }
LAB_0c39d268:
  fVar10 = (float)(*(int *)(param_1 + 0x58) + 1);
  fVar11 = (float)uVar4 * *(float *)(param_1 + 0x5c);
  if ((fVar10 != fVar11 && fVar10 < fVar11 == (NAN(fVar10) || NAN(fVar11))) || (uVar4 == 0)) {
    if (uVar4 < 3) {
      uVar3 = 0;
    }
    else if ((uVar4 - 1 & uVar4) == 0) {
      uVar3 = 1;
    }
    else {
      uVar3 = 0;
    }
    uVar4 = (uVar3 ^ 1) + uVar4 * 2;
    fVar10 = (float)FUN_0c488238(fVar10 / *(float *)(param_1 + 0x5c));
    uVar3 = (uint)(0.0 < fVar10) * (int)fVar10;
    if (uVar3 < uVar4) {
      uVar3 = uVar4;
    }
    watchface_resume_update_data(iVar8,uVar3);
  }
  uVar9 = *(uint *)(param_1 + 0x50);
  uVar4 = piVar1[1];
  uVar3 = uVar9 - 1;
  if ((uVar9 & uVar3) == 0) {
    uVar4 = uVar4 & uVar3;
  }
  else if (uVar9 <= uVar4) {
    uVar4 = uVar4 - uVar9 * (uVar4 / uVar9);
  }
  piVar6 = *(int **)(*(int *)(param_1 + 0x4c) + uVar4 * 4);
  if (piVar6 == (int *)0x0) {
    *piVar1 = *(int *)(param_1 + 0x54);
    *(int **)(param_1 + 0x54) = piVar1;
    *(int *)(*(int *)(param_1 + 0x4c) + uVar4 * 4) = param_1 + 0x54;
    if (*piVar1 != 0) {
      uVar4 = *(uint *)(*piVar1 + 4);
      if ((uVar9 & uVar3) == 0) {
        uVar4 = uVar4 & uVar3;
      }
      else if (uVar9 <= uVar4) {
        uVar4 = uVar4 - uVar9 * (uVar4 / uVar9);
      }
      *(int **)(*(int *)(param_1 + 0x4c) + uVar4 * 4) = piVar1;
    }
  }
  else {
    *piVar1 = *piVar6;
    *piVar6 = (int)piVar1;
  }
  *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + 1;
  piStack_68 = (int *)0x0;
LAB_0c39d1ae:
  piVar1 = piStack_68;
  piStack_68 = (int *)0x0;
  if (piVar1 != (int *)0x0) {
    FUN_0c4908d4(piVar1,0x20);
  }
  piStack_68 = *(int **)(param_1 + 0x240);
  iVar2 = *(int *)(param_1 + 4);
  puStack_50 = &UNK_0c418dd1;
  uStack_44 = uStack_64;
  puStack_30 = &UNK_0c418dd1;
  puStack_70 = (undefined4 *)0x0;
  piStack_60 = param_3;
  uStack_5c = param_4;
  piStack_58 = param_3;
  uStack_54 = param_4;
  uStack_4c = uVar5;
  piStack_48 = piStack_68;
  piStack_40 = param_3;
  uStack_3c = param_4;
  piStack_38 = param_3;
  uStack_34 = param_4;
  uStack_2c = uVar5;
  puStack_70 = (undefined4 *)FUN_0c4916d8(0x28);
  *puStack_70 = 0x2c746084;
  puStack_70[2] = piStack_48;
  puStack_70[3] = uStack_44;
  puStack_70[4] = piStack_40;
  puStack_70[5] = uStack_3c;
  puStack_70[6] = piStack_38;
  puStack_70[7] = uStack_34;
  puStack_70[8] = puStack_30;
  puStack_70[9] = uStack_2c;
  FUN_0c3a09c8(iVar2 + 4,&iStack_80);
  stay_normal(&iStack_80);
  return 0;
}


