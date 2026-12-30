// FUN_0c3d48bc @ 0xc3d48bc  (thumb)

void FUN_0c3d48bc(int param_1)

{
  ushort uVar1;
  short sVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  int extraout_r1;
  uint uVar5;
  uint uVar6;
  int iVar7;
  char *pcVar8;
  float fVar9;
  undefined4 uStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  
  if (param_1 == 0) {
    uVar4 = 0x2c69a446;
LAB_0c3d48ca:
    FUN_0c06b0e8(3,uVar4,0x2c69dc67,0x2c753f71);
    return;
  }
  pcVar8 = *(char **)(param_1 + 8);
  iVar7 = *(int *)(param_1 + 0xc);
  if ((iVar7 == 0) || (pcVar8 == (char *)0x0)) {
    uVar4 = 0x2c752183;
    goto LAB_0c3d48ca;
  }
  uVar5 = 0;
  uRam200d6c60 = *(undefined2 *)pcVar8;
  uVar1 = *(ushort *)(iVar7 + 0x18);
  uStack_24 = 0;
  iStack_20 = 0;
  uStack_1c = 0;
  uVar3 = FUN_0c3d1574(uVar1);
  uStack_1c._0_2_ = CONCAT11(uVar3,(undefined1)uStack_1c);
  if (*pcVar8 == '\0') {
    if (uVar1 == 0x3130) {
      iStack_20 = 0x6300;
    }
    else {
      iStack_20 = 0x7fffffff;
    }
    goto LAB_0c3d4912;
  }
  if (uVar1 == 0x3150) {
    uVar5 = (uint)*(short *)(pcVar8 + 0x12);
    *(short *)(extraout_r1 + 0x12) = *(short *)(pcVar8 + 0x12);
  }
  else if (uVar1 < 0x3151) {
    if (uVar1 == 0x3130) {
      uVar5 = (uint)*(ushort *)(pcVar8 + 4);
      *(ushort *)(extraout_r1 + 4) = *(ushort *)(pcVar8 + 4);
    }
    else if (uVar1 < 0x3131) {
      if (uVar1 == 0x3120) {
        uVar5 = (uint)*(short *)(pcVar8 + 8);
        *(short *)(extraout_r1 + 8) = *(short *)(pcVar8 + 8);
      }
      else {
        if (uVar1 != 0x3128) {
          return;
        }
        uVar5 = (uint)*(short *)(pcVar8 + 10);
        *(short *)(extraout_r1 + 10) = *(short *)(pcVar8 + 10);
      }
    }
    else if (uVar1 == 0x3138) {
      uVar5 = (uint)*(short *)(pcVar8 + 0xe);
      *(short *)(extraout_r1 + 0xe) = *(short *)(pcVar8 + 0xe);
    }
    else {
      if (uVar1 != 0x3148) {
        return;
      }
      uVar5 = (uint)*(short *)(pcVar8 + 0xc);
      *(short *)(extraout_r1 + 0xc) = *(short *)(pcVar8 + 0xc);
    }
  }
  else if (uVar1 == 0x31a8) {
    uVar6 = (uint)*(short *)(pcVar8 + 0xe);
    *(short *)(extraout_r1 + 0xe) = *(short *)(pcVar8 + 0xe);
    if (uVar6 != 0x168) {
      if (uVar6 == 0x169) {
        uVar5 = 1;
      }
      else if ((uVar6 - 0x152 < 0x17) || (uVar6 < 0x17)) {
        uVar5 = 2;
      }
      else if (uVar6 - 0x17 < 0x2d) {
        uVar5 = 3;
      }
      else if (uVar6 - 0x44 < 0x2d) {
        uVar5 = 4;
      }
      else if (uVar6 - 0x71 < 0x2d) {
        uVar5 = 5;
      }
      else if (uVar6 - 0x9e < 0x2d) {
        uVar5 = 6;
      }
      else if (uVar6 - 0xcb < 0x2d) {
        uVar5 = 7;
      }
      else if (uVar6 - 0xf8 < 0x2d) {
        uVar5 = 8;
      }
      else if (uVar6 - 0x125 < 0x2d) {
        uVar5 = 9;
      }
      else {
        uVar5 = 0;
      }
    }
  }
  else {
    if (uVar1 < 0x31a9) {
      if (uVar1 != 0x3168) {
        if (uVar1 != 0x3178) {
          return;
        }
        uVar5 = (uint)*(short *)(pcVar8 + 0x10);
        *(short *)(extraout_r1 + 0x10) = *(short *)(pcVar8 + 0x10);
        goto LAB_0c3d49c4;
      }
      fVar9 = *(float *)(pcVar8 + 0x14);
      *(float *)(extraout_r1 + 0x14) = fVar9;
      fVar9 = fVar9 / 100.0;
    }
    else {
      if (uVar1 != 0x31d0) {
        return;
      }
      sVar2 = *(short *)(pcVar8 + 8);
      *(short *)(extraout_r1 + 8) = sVar2;
      fVar9 = ((float)(longlong)(int)sVar2 * 9.0) / 5.0 + 32.0 + 0.5;
    }
    uVar5 = (uint)fVar9;
  }
LAB_0c3d49c4:
  iStack_20 = uVar5 << 8;
LAB_0c3d4912:
  FUN_0c3d445c(iVar7,&uStack_24);
  return;
}


