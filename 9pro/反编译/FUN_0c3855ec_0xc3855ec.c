// FUN_0c3855ec @ 0xc3855ec  (thumb)

undefined4 FUN_0c3855ec(int param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  float fVar9;
  float fVar10;
  int iStack_68;
  int iStack_64;
  int *apiStack_5c [3];
  int iStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar7 = param_1 + 0x4c;
  iStack_40 = param_3;
  iStack_3c = param_4;
  iVar2 = apply_touchpad_gesture(iVar7,&iStack_40);
  if (iVar2 != 0) {
    return 2;
  }
  uStack_48 = *(undefined4 *)(param_5 + 8);
  uStack_44 = *(undefined4 *)(param_5 + 0xc);
  iStack_50 = param_3;
  iStack_4c = param_4;
  iStack_40 = param_3;
  iStack_3c = param_4;
  iStack_38 = param_3;
  iStack_34 = param_4;
  uStack_30 = uStack_48;
  uStack_2c = uStack_44;
  FUN_0c38eb08(apiStack_5c,iVar7,&iStack_40);
  piVar1 = apiStack_5c[0];
  iStack_68 = apiStack_5c[0][2];
  iStack_64 = apiStack_5c[0][3];
  uVar3 = FUN_0c452ae0(&iStack_68);
  piVar1[1] = uVar3;
  uVar4 = *(uint *)(param_1 + 0x50);
  if (uVar4 != 0) {
    uVar8 = uVar4 - 1;
    if ((uVar4 & uVar8) == 0) {
      uVar3 = uVar3 & uVar8;
    }
    else if (uVar4 <= uVar3) {
      uVar3 = uVar3 - uVar4 * (uVar3 / uVar4);
    }
    piVar5 = *(int **)(*(int *)(param_1 + 0x4c) + uVar3 * 4);
    if (piVar5 != (int *)0x0) {
      do {
        piVar5 = (int *)*piVar5;
        if (piVar5 == (int *)0x0) goto LAB_0c3856fa;
        uVar6 = piVar5[1];
        if ((uVar4 & uVar8) == 0) {
          uVar6 = uVar6 & uVar8;
        }
        else if (uVar4 <= uVar6) {
          uVar6 = uVar6 - uVar4 * (uVar6 / uVar4);
        }
        if (uVar3 != uVar6) goto LAB_0c3856fa;
      } while (piVar5[3] != piVar1[3] || piVar5[2] != piVar1[2]);
      goto LAB_0c3856b2;
    }
  }
LAB_0c3856fa:
  fVar9 = (float)(*(int *)(param_1 + 0x58) + 1);
  fVar10 = (float)uVar4 * *(float *)(param_1 + 0x5c);
  if ((fVar9 != fVar10 && fVar9 < fVar10 == (NAN(fVar9) || NAN(fVar10))) || (uVar4 == 0)) {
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
    fVar9 = (float)FUN_0c488238(fVar9 / *(float *)(param_1 + 0x5c));
    uVar3 = (uint)(0.0 < fVar9) * (int)fVar9;
    if (uVar3 < uVar4) {
      uVar3 = uVar4;
    }
    watchface_resume_update_data(iVar7,uVar3);
  }
  uVar8 = *(uint *)(param_1 + 0x50);
  uVar4 = piVar1[1];
  uVar3 = uVar8 - 1;
  if ((uVar8 & uVar3) == 0) {
    uVar4 = uVar4 & uVar3;
  }
  else if (uVar8 <= uVar4) {
    uVar4 = uVar4 - uVar8 * (uVar4 / uVar8);
  }
  piVar5 = *(int **)(*(int *)(param_1 + 0x4c) + uVar4 * 4);
  if (piVar5 == (int *)0x0) {
    *piVar1 = *(int *)(param_1 + 0x54);
    *(int **)(param_1 + 0x54) = piVar1;
    *(int *)(*(int *)(param_1 + 0x4c) + uVar4 * 4) = param_1 + 0x54;
    if (*piVar1 != 0) {
      uVar4 = *(uint *)(*piVar1 + 4);
      if ((uVar8 & uVar3) == 0) {
        uVar4 = uVar4 & uVar3;
      }
      else if (uVar8 <= uVar4) {
        uVar4 = uVar4 - uVar8 * (uVar4 / uVar8);
      }
      *(int **)(*(int *)(param_1 + 0x4c) + uVar4 * 4) = piVar1;
    }
  }
  else {
    *piVar1 = *piVar5;
    *piVar5 = (int)piVar1;
  }
  *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + 1;
  apiStack_5c[0] = (int *)0x0;
LAB_0c3856b2:
  piVar1 = apiStack_5c[0];
  apiStack_5c[0] = (int *)0x0;
  if (piVar1 != (int *)0x0) {
    FUN_0c4908d4(piVar1,0x20);
  }
  if (param_3 == 0x40 && param_4 == 0) {
    FUN_0c1bbaba(*(undefined4 *)(param_1 + 0x14),0x8000);
  }
  return 0;
}


