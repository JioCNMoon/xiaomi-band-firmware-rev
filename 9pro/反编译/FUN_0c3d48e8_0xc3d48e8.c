// FUN_0c3d48e8 @ 0xc3d48e8  (thumb)

void FUN_0c3d48e8(undefined4 param_1,undefined4 param_2,uint param_3)

{
  ushort uVar1;
  short sVar2;
  undefined1 uVar3;
  int extraout_r1;
  int iVar4;
  uint uVar5;
  int unaff_r4;
  char *unaff_r5;
  int unaff_r7;
  float fVar6;
  
  uRam200d6c60 = *(undefined2 *)unaff_r5;
  uVar1 = *(ushort *)(unaff_r4 + 0x18);
  *(uint *)(unaff_r7 + 4) = param_3;
  *(uint *)(unaff_r7 + 8) = param_3;
  *(uint *)(unaff_r7 + 0xc) = param_3;
  uVar3 = FUN_0c3d1574(uVar1);
  *(undefined1 *)(unaff_r7 + 0xd) = uVar3;
  if (*unaff_r5 == '\0') {
    if (uVar1 == 0x3130) {
      iVar4 = 0x6300;
    }
    else {
      iVar4 = 0x7fffffff;
    }
    goto LAB_0c3d4912;
  }
  if (uVar1 == 0x3150) {
    param_3 = (uint)*(short *)(unaff_r5 + 0x12);
    *(short *)(extraout_r1 + 0x12) = *(short *)(unaff_r5 + 0x12);
  }
  else if (uVar1 < 0x3151) {
    if (uVar1 == 0x3130) {
      param_3 = (uint)*(ushort *)(unaff_r5 + 4);
      *(ushort *)(extraout_r1 + 4) = *(ushort *)(unaff_r5 + 4);
    }
    else if (uVar1 < 0x3131) {
      if (uVar1 == 0x3120) {
        param_3 = (uint)*(short *)(unaff_r5 + 8);
        *(short *)(extraout_r1 + 8) = *(short *)(unaff_r5 + 8);
      }
      else {
        if (uVar1 != 0x3128) {
          return;
        }
        param_3 = (uint)*(short *)(unaff_r5 + 10);
        *(short *)(extraout_r1 + 10) = *(short *)(unaff_r5 + 10);
      }
    }
    else if (uVar1 == 0x3138) {
      param_3 = (uint)*(short *)(unaff_r5 + 0xe);
      *(short *)(extraout_r1 + 0xe) = *(short *)(unaff_r5 + 0xe);
    }
    else {
      if (uVar1 != 0x3148) {
        return;
      }
      param_3 = (uint)*(short *)(unaff_r5 + 0xc);
      *(short *)(extraout_r1 + 0xc) = *(short *)(unaff_r5 + 0xc);
    }
  }
  else if (uVar1 == 0x31a8) {
    uVar5 = (uint)*(short *)(unaff_r5 + 0xe);
    *(short *)(extraout_r1 + 0xe) = *(short *)(unaff_r5 + 0xe);
    if (uVar5 != 0x168) {
      if (uVar5 == 0x169) {
        param_3 = 1;
      }
      else if ((uVar5 - 0x152 < 0x17) || (uVar5 < 0x17)) {
        param_3 = 2;
      }
      else if (uVar5 - 0x17 < 0x2d) {
        param_3 = 3;
      }
      else if (uVar5 - 0x44 < 0x2d) {
        param_3 = 4;
      }
      else if (uVar5 - 0x71 < 0x2d) {
        param_3 = 5;
      }
      else if (uVar5 - 0x9e < 0x2d) {
        param_3 = 6;
      }
      else if (uVar5 - 0xcb < 0x2d) {
        param_3 = 7;
      }
      else if (uVar5 - 0xf8 < 0x2d) {
        param_3 = 8;
      }
      else if (uVar5 - 0x125 < 0x2d) {
        param_3 = 9;
      }
      else {
        param_3 = 0;
      }
    }
  }
  else {
    if (uVar1 < 0x31a9) {
      if (uVar1 != 0x3168) {
        if (uVar1 != 0x3178) {
          return;
        }
        param_3 = (uint)*(short *)(unaff_r5 + 0x10);
        *(short *)(extraout_r1 + 0x10) = *(short *)(unaff_r5 + 0x10);
        goto LAB_0c3d49c4;
      }
      fVar6 = *(float *)(unaff_r5 + 0x14);
      *(float *)(extraout_r1 + 0x14) = fVar6;
      fVar6 = fVar6 / 100.0;
    }
    else {
      if (uVar1 != 0x31d0) {
        return;
      }
      sVar2 = *(short *)(unaff_r5 + 8);
      *(short *)(extraout_r1 + 8) = sVar2;
      fVar6 = ((float)(longlong)(int)sVar2 * 9.0) / 5.0 + 32.0 + 0.5;
    }
    param_3 = (uint)fVar6;
  }
LAB_0c3d49c4:
  iVar4 = param_3 << 8;
LAB_0c3d4912:
  *(int *)(unaff_r7 + 8) = iVar4;
  FUN_0c3d445c();
  return;
}


