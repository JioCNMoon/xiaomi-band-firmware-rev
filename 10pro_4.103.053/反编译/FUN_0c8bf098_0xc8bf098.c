// FUN_0c8bf098 @ 0xc8bf098  (thumb)

void FUN_0c8bf098(int param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  undefined1 uVar4;
  uint uVar5;
  byte *pbVar6;
  int iVar7;
  float fVar8;
  undefined4 uStack_24;
  float fStack_20;
  undefined4 uStack_1c;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc76558,0x2cc66bd0,0x2cdfd03c);
LAB_0c8bf124:
    return;
  }
  pbVar6 = *(byte **)(param_1 + 8);
  iVar7 = *(int *)(param_1 + 0xc);
  if ((iVar7 == 0) || (pbVar6 == (byte *)0x0)) {
    FUN_0ca4ef40(3,0,0x2ccc8f18,0x2cc66bd0,0x2cdfd03c);
    return;
  }
  uRam201171b0 = *(undefined2 *)pbVar6;
  uStack_24 = 0;
  fStack_20 = 0.0;
  uStack_1c = (uint)*pbVar6 << 0x10;
  uVar4 = FUN_0c8bda80(*(undefined2 *)(iVar7 + 0x18));
  iVar2 = uStack_1c;
  if (*pbVar6 == 0) {
    uStack_1c = (uint)CONCAT21(uStack_1c._2_2_,uVar4) << 8;
    iVar3 = uStack_1c;
    if (*(short *)(iVar7 + 0x18) == 0x3130) {
      fStack_20 = 99.0;
      uStack_1c._3_1_ = SUB41(iVar2,3);
      uStack_1c._0_3_ = CONCAT12(1,(short)iVar3);
    }
    else {
      fStack_20 = 0.0;
    }
    FUN_0c8be830(iVar7,&uStack_24,0);
    return;
  }
  uVar1 = *(ushort *)(iVar7 + 0x18);
  if (uVar1 == 0x3158) {
    sRam201171c4 = *(short *)(pbVar6 + 0x14);
    fStack_20 = (float)(longlong)(int)sRam201171c4;
    goto LAB_0c8bf1ba;
  }
  if (uVar1 < 0x3159) {
    if (0x3138 < uVar1) {
      if (uVar1 == 0x3148) {
        sRam201171bc = *(short *)(pbVar6 + 0xc);
        fStack_20 = (float)(longlong)(int)sRam201171bc;
      }
      else {
        if (uVar1 != 0x3150) {
          return;
        }
        sRam201171c2 = *(short *)(pbVar6 + 0x12);
        fStack_20 = (float)(longlong)(int)sRam201171c2;
      }
      goto LAB_0c8bf1ba;
    }
    switch(uVar1) {
    case 0x3120:
      uRam201171b8 = *(undefined2 *)(pbVar6 + 8);
      fStack_20 = (float)(longlong)(int)*(short *)(pbVar6 + 8);
      break;
    default:
      goto LAB_0c8bf124;
    case 0x3128:
      sRam201171ba = *(short *)(pbVar6 + 10);
      fStack_20 = (float)(longlong)(int)sRam201171ba;
      break;
    case 0x3130:
      goto LAB_0c8bf266;
    case 0x3138:
      sRam201171be = *(short *)(pbVar6 + 0xe);
      fStack_20 = (float)(longlong)(int)sRam201171be;
    }
  }
  else {
    if (uVar1 == 0x31a8) {
      sRam201171be = *(short *)(pbVar6 + 0xe);
      uVar5 = (uint)sRam201171be;
      if (uVar5 == 0x168) {
        fStack_20 = 0.0;
      }
      else if (uVar5 == 0x169) {
        fStack_20 = 1.0;
      }
      else if ((uVar5 - 0x152 < 0x17) || (uVar5 < 0x17)) {
        fStack_20 = 2.0;
      }
      else if (uVar5 - 0x17 < 0x2d) {
        fStack_20 = 3.0;
      }
      else if (uVar5 - 0x44 < 0x2d) {
        fStack_20 = 4.0;
      }
      else if (uVar5 - 0x71 < 0x2d) {
        fStack_20 = 5.0;
      }
      else if (uVar5 - 0x9e < 0x2d) {
        fStack_20 = 6.0;
      }
      else if (uVar5 - 0xcb < 0x2d) {
        fStack_20 = 7.0;
      }
      else if (uVar5 - 0xf8 < 0x2d) {
        fStack_20 = 8.0;
      }
      else {
        fStack_20 = 9.0;
        if (0x2c < uVar5 - 0x125) {
          fStack_20 = 0.0;
        }
      }
      goto LAB_0c8bf1ba;
    }
    if (uVar1 < 0x31a9) {
      if (uVar1 == 0x3168) {
        fRam201171c8 = *(float *)(pbVar6 + 0x18);
        fStack_20 = fRam201171c8 / 100.0;
      }
      else {
        if (uVar1 != 0x3178) {
          return;
        }
        sRam201171c0 = *(short *)(pbVar6 + 0x10);
        fStack_20 = (float)(longlong)(int)sRam201171c0;
      }
      goto LAB_0c8bf1ba;
    }
    if (uVar1 == 0x31d0) {
      uRam201171b8 = *(undefined2 *)(pbVar6 + 8);
      fVar8 = ((float)(longlong)(int)*(short *)(pbVar6 + 8) * 9.0) / 5.0 + 32.0;
      if (fVar8 == 0.0 || fVar8 < 0.0 != NAN(fVar8)) {
        fVar8 = fVar8 - 0.5;
      }
      else {
        fVar8 = fVar8 + 0.5;
      }
      fStack_20 = (float)(longlong)(int)fVar8;
      goto LAB_0c8bf1ba;
    }
    if (uVar1 < 0x31d0) {
      return;
    }
    if ((uVar1 != 0x3278) && (uVar1 != 0x3280)) {
      return;
    }
LAB_0c8bf266:
    uRam201171b4 = *(undefined2 *)(pbVar6 + 4);
    fStack_20 = (float)*(ushort *)(pbVar6 + 4);
  }
LAB_0c8bf1ba:
  uStack_1c = (uint)CONCAT21(uStack_1c._2_2_,uVar4) << 8;
  FUN_0c8be830(iVar7,&uStack_24,0);
  return;
}


