// FUN_0c34c018 @ 0xc34c018  (thumb)

undefined4 FUN_0c34c018(int *param_1,undefined4 param_2,uint *param_3)

{
  int *piVar1;
  int iVar2;
  undefined1 extraout_r1;
  undefined1 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  char cVar7;
  uint uVar8;
  int *unaff_r8;
  float fVar9;
  byte abStack_38 [4];
  byte abStack_34 [4];
  byte abStack_30 [20];
  
  if ((param_1 == (int *)0x0) || (param_3 == (uint *)0x0)) {
    FUN_0c124180(0x2cb6d4e0,0x102f,0);
    param_1 = unaff_r8;
  }
  else {
    uVar8 = *param_3;
    if ((uVar8 == 0) && (*param_1 == 1)) {
      FUN_0c130d20(4,0x2cb6da84);
      return 0;
    }
    if ((uVar8 == param_1[0x15]) && (uVar8 / (uint)param_1[0x14] == param_1[0x16])) {
      FUN_0c130d20(4,0x2cb6daa8);
      return 0;
    }
    FUN_0c130d20(4,0x2cb6dac8,*param_1);
    uVar4 = param_1[0x14];
    uVar8 = *param_3;
    uVar6 = uVar4 * param_1[1];
    if (uVar6 < uVar8) {
      *param_3 = uVar6;
      uVar4 = param_1[0x14];
      uVar8 = uVar6;
    }
    else if ((uVar8 < uVar4) && (uVar8 != 0)) {
      uVar8 = uVar4;
    }
    uVar8 = (uVar4 * (uVar8 / uVar4)) / uVar4;
    uVar4 = uVar8 * uVar4;
    param_1[0x16] = uVar8;
    *param_3 = uVar4;
    param_1[0x15] = uVar4;
    unaff_r8 = param_1;
    if (*param_1 != 1) {
      if (*param_1 != 4) {
        return 0xffffffea;
      }
      unaff_r8 = param_1 + -0x1c;
    }
  }
  upper_limb_training(unaff_r8);
  if (param_1[0x16] == 0) {
    if (*param_1 == 1) {
      parallel_bars(unaff_r8,1,abStack_30);
      abStack_30[0] = abStack_30[0] & 0xd2;
      battle_rope(unaff_r8,1,abStack_30);
      FUN_0c14a59c(0,unaff_r8 + 10,&UNK_0c409e69,unaff_r8,(uint)unaff_r8[0x14] / 100,0);
    }
    else {
      if (*param_1 != 4) {
        return 0xffffffea;
      }
      parallel_bars(unaff_r8,1,abStack_30);
      abStack_30[0] = abStack_30[0] & 0xd1;
      battle_rope(unaff_r8,1,abStack_30);
      FUN_0c14a59c(0,unaff_r8 + 0x26,&UNK_0c40a0a5,unaff_r8,(uint)unaff_r8[0x30] / 100,0);
    }
    *(undefined1 *)(param_1 + 0x18) = 0;
  }
  else {
    *(undefined1 *)(param_1 + 0x18) = 1;
    unaff_r8[0x56] = 0;
    unaff_r8[0x57] = 0;
    if (*param_1 == 1) {
      parallel_bars(unaff_r8,1,abStack_30);
      abStack_30[0] = abStack_30[0] & 0xd2 | 0x25;
      battle_rope(unaff_r8,1,abStack_30);
      q0FR(0,unaff_r8 + 10);
    }
    else {
      if (*param_1 != 4) {
        return 0xffffffea;
      }
      parallel_bars(unaff_r8,1,abStack_30);
      abStack_30[0] = abStack_30[0] & 0xd1 | 0x26;
      battle_rope(unaff_r8,1,abStack_30);
      q0FR(0,unaff_r8 + 0x26);
    }
    piVar1 = *(int **)((undefined1 *)unaff_r8[0x54] + 0x14);
    (**(code **)(*piVar1 + 4))(piVar1,*(undefined1 *)unaff_r8[0x54],2,6);
  }
  if (((char)unaff_r8[0x18] == '\0') && ((char)unaff_r8[0x34] == '\0')) {
    uVar3 = 0;
    if ((char)unaff_r8[0x74] != '\0') {
LAB_0c34c464:
      *(undefined1 *)(unaff_r8 + 0x74) = uVar3;
      FUN_0c34a2d4(unaff_r8);
    }
    FUN_0c34af28(unaff_r8);
    FUN_0c349b78(unaff_r8,0x28,abStack_34,1);
    abStack_34[0] = abStack_34[0] & 0xfe | 1;
    FUN_0c349adc(unaff_r8,0x28,abStack_34);
    step_training(unaff_r8,abStack_30);
    abStack_30[1] = 1;
    FUN_0c34b824(unaff_r8,abStack_30);
    walking_machine(unaff_r8);
  }
  else {
    uVar4 = unaff_r8[0x16];
    uVar6 = unaff_r8[1];
    *(undefined1 *)(unaff_r8 + 0x74) = 1;
    uVar8 = uVar4;
    if (uVar6 < uVar4) {
      uVar8 = uVar6;
    }
    uVar5 = unaff_r8[0x1d];
    if (uVar6 < uVar4) {
      unaff_r8[0x16] = uVar6;
    }
    uVar6 = unaff_r8[0x32];
    uVar4 = uVar6;
    if (uVar5 < uVar6) {
      uVar4 = uVar5;
    }
    if (uVar5 < uVar6) {
      unaff_r8[0x32] = uVar5;
    }
    if (uVar8 < uVar4) {
      uVar8 = uVar4;
    }
    unaff_r8[0x6f] = uVar8;
    if (unaff_r8[0x73] == 0) {
      iVar2 = screen_init(0x800);
      unaff_r8[0x73] = iVar2;
      if (iVar2 == 0) {
        FUN_0c124180(0x2cb6d4e0,0xc78,0);
        uVar3 = extraout_r1;
        goto LAB_0c34c464;
      }
    }
    abStack_38[0] = (byte)uVar8;
    abStack_34[0] = abStack_34[0] & 0xe0 | (byte)(uVar8 >> 8) & 0x1f;
    abStack_30[0] = 1;
    FUN_0c349adc(unaff_r8,0x28,abStack_30,1);
    abStack_30[0] = 0;
    FUN_0c349b78(unaff_r8,0x2b,abStack_30,1);
    abStack_30[0] = abStack_30[0] & 0xfb;
    FUN_0c349adc(unaff_r8,0x2b,abStack_30,1);
    FUN_0c349adc(unaff_r8,0x29,abStack_38,1);
    FUN_0c349adc(unaff_r8,0x2a,abStack_34,1);
    abStack_30[0] = 0;
    FUN_0c349b78(unaff_r8,0x2b,abStack_30,1);
    abStack_30[0] = abStack_30[0] | 4;
    FUN_0c349adc(unaff_r8,0x2b,abStack_30,1);
    abStack_30[0] = 1;
    FUN_0c349adc(unaff_r8,0x28,abStack_30,1);
    fVar9 = (float)(uint)(unaff_r8[0x15] + unaff_r8[0x31]) * 1.3;
    uVar8 = (uint)(0.0 < fVar9) * (int)fVar9;
    unaff_r8[0x70] = uVar8;
    FUN_0c14a59c(0,unaff_r8 + 0x5a,&UNK_0c40aed1,unaff_r8,uVar8 / 100,0);
    FUN_0c34af28(unaff_r8);
    FUN_0c349b78(unaff_r8,0x35,abStack_38,1);
    abStack_38[0] = abStack_38[0] & 0x9f | 0x40;
    FUN_0c349adc(unaff_r8,0x35,abStack_38,1);
    FUN_0c349b78(unaff_r8,0x28,abStack_38,1);
    abStack_38[0] = abStack_38[0] & 0xfc | 2;
    FUN_0c349adc(unaff_r8,0x28,abStack_38,1);
    abStack_38[0] = *(byte *)((int)unaff_r8 + 0x1e5) & 0xfe | 1;
    battle_rope(unaff_r8,0,abStack_38);
    step_training(unaff_r8,abStack_30);
    abStack_30[1] = 0;
    FUN_0c34b824(unaff_r8,abStack_30);
    cVar7 = *(char *)((int)unaff_r8 + 0x1e1);
    if (cVar7 == '\x01') {
      abStack_34[0] = *(byte *)((int)unaff_r8 + 0x1e2) & 0xef;
      *(byte *)((int)unaff_r8 + 0x1e2) = abStack_34[0];
      FUN_0c349adc(unaff_r8,0x1f,abStack_34);
      cVar7 = *(char *)((int)unaff_r8 + 0x1e1);
    }
    *(char *)((int)unaff_r8 + 0x1e1) = cVar7 + -1;
  }
  return 0;
}


