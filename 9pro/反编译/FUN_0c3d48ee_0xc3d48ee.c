// FUN_0c3d48ee @ 0xc3d48ee  (thumb)

void FUN_0c3d48ee(undefined4 param_1,undefined2 *param_2,uint param_3,undefined2 param_4)

{
  short sVar1;
  undefined1 uVar2;
  int extraout_r1;
  int iVar3;
  uint uVar4;
  char *unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  float fVar5;
  
  *param_2 = param_4;
  *(uint *)(unaff_r7 + 4) = param_3;
  *(uint *)(unaff_r7 + 8) = param_3;
  *(uint *)(unaff_r7 + 0xc) = param_3;
  uVar2 = FUN_0c3d1574();
  *(undefined1 *)(unaff_r7 + 0xd) = uVar2;
  if (*unaff_r5 == '\0') {
    if (unaff_r6 == 0x3130) {
      iVar3 = 0x6300;
    }
    else {
      iVar3 = 0x7fffffff;
    }
    goto LAB_0c3d4912;
  }
  if (unaff_r6 == 0x3150) {
    param_3 = (uint)*(short *)(unaff_r5 + 0x12);
    *(short *)(extraout_r1 + 0x12) = *(short *)(unaff_r5 + 0x12);
  }
  else if (unaff_r6 < 0x3151) {
    if (unaff_r6 == 0x3130) {
      param_3 = (uint)*(ushort *)(unaff_r5 + 4);
      *(ushort *)(extraout_r1 + 4) = *(ushort *)(unaff_r5 + 4);
    }
    else if (unaff_r6 < 0x3131) {
      if (unaff_r6 == 0x3120) {
        param_3 = (uint)*(short *)(unaff_r5 + 8);
        *(short *)(extraout_r1 + 8) = *(short *)(unaff_r5 + 8);
      }
      else {
        if (unaff_r6 != 0x3128) {
          return;
        }
        param_3 = (uint)*(short *)(unaff_r5 + 10);
        *(short *)(extraout_r1 + 10) = *(short *)(unaff_r5 + 10);
      }
    }
    else if (unaff_r6 == 0x3138) {
      param_3 = (uint)*(short *)(unaff_r5 + 0xe);
      *(short *)(extraout_r1 + 0xe) = *(short *)(unaff_r5 + 0xe);
    }
    else {
      if (unaff_r6 != 0x3148) {
        return;
      }
      param_3 = (uint)*(short *)(unaff_r5 + 0xc);
      *(short *)(extraout_r1 + 0xc) = *(short *)(unaff_r5 + 0xc);
    }
  }
  else if (unaff_r6 == 0x31a8) {
    uVar4 = (uint)*(short *)(unaff_r5 + 0xe);
    *(short *)(extraout_r1 + 0xe) = *(short *)(unaff_r5 + 0xe);
    if (uVar4 != 0x168) {
      if (uVar4 == 0x169) {
        param_3 = 1;
      }
      else if ((uVar4 - 0x152 < 0x17) || (uVar4 < 0x17)) {
        param_3 = 2;
      }
      else if (uVar4 - 0x17 < 0x2d) {
        param_3 = 3;
      }
      else if (uVar4 - 0x44 < 0x2d) {
        param_3 = 4;
      }
      else if (uVar4 - 0x71 < 0x2d) {
        param_3 = 5;
      }
      else if (uVar4 - 0x9e < 0x2d) {
        param_3 = 6;
      }
      else if (uVar4 - 0xcb < 0x2d) {
        param_3 = 7;
      }
      else if (uVar4 - 0xf8 < 0x2d) {
        param_3 = 8;
      }
      else if (uVar4 - 0x125 < 0x2d) {
        param_3 = 9;
      }
      else {
        param_3 = 0;
      }
    }
  }
  else {
    if (unaff_r6 < 0x31a9) {
      if (unaff_r6 != 0x3168) {
        if (unaff_r6 != 0x3178) {
          return;
        }
        param_3 = (uint)*(short *)(unaff_r5 + 0x10);
        *(short *)(extraout_r1 + 0x10) = *(short *)(unaff_r5 + 0x10);
        goto LAB_0c3d49c4;
      }
      fVar5 = *(float *)(unaff_r5 + 0x14);
      *(float *)(extraout_r1 + 0x14) = fVar5;
      fVar5 = fVar5 / 100.0;
    }
    else {
      if (unaff_r6 != 0x31d0) {
        return;
      }
      sVar1 = *(short *)(unaff_r5 + 8);
      *(short *)(extraout_r1 + 8) = sVar1;
      fVar5 = ((float)(longlong)(int)sVar1 * 9.0) / 5.0 + 32.0 + 0.5;
    }
    param_3 = (uint)fVar5;
  }
LAB_0c3d49c4:
  iVar3 = param_3 << 8;
LAB_0c3d4912:
  *(int *)(unaff_r7 + 8) = iVar3;
  FUN_0c3d445c();
  return;
}


