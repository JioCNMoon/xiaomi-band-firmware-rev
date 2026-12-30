// FUN_0c9c5e94 @ 0xc9c5e94  (thumb)

void FUN_0c9c5e94(int param_1)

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
    FUN_0c130d20(3,0x2cb98f78,0x2cb8991c,0x2cdbd260);
  }
  else {
    pbVar6 = *(byte **)(param_1 + 8);
    iVar7 = *(int *)(param_1 + 0xc);
    if ((iVar7 != 0) && (pbVar6 != (byte *)0x0)) {
      uRam20140048 = *(undefined2 *)pbVar6;
      uStack_24 = 0;
      fStack_20 = 0.0;
      uStack_1c = (uint)*pbVar6 << 0x10;
      uVar4 = FUN_0c9c4eb8(*(undefined2 *)(iVar7 + 0x18));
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
        FUN_0c9c5a94(iVar7,&uStack_24,0);
        return;
      }
      uVar1 = *(ushort *)(iVar7 + 0x18);
      if (uVar1 == 0x3150) {
        sRam2014005a = *(short *)(pbVar6 + 0x12);
        fStack_20 = (float)(longlong)(int)sRam2014005a;
      }
      else if (uVar1 < 0x3151) {
        if (uVar1 < 0x3139) {
          switch(uVar1) {
          case 0x3120:
            uRam20140050 = *(undefined2 *)(pbVar6 + 8);
            fStack_20 = (float)(longlong)(int)*(short *)(pbVar6 + 8);
            break;
          default:
            goto LAB_0c9c5f1e;
          case 0x3128:
            sRam20140052 = *(short *)(pbVar6 + 10);
            fStack_20 = (float)(longlong)(int)sRam20140052;
            break;
          case 0x3130:
            uRam2014004c = *(undefined2 *)(pbVar6 + 4);
            fStack_20 = (float)*(ushort *)(pbVar6 + 4);
            break;
          case 0x3138:
            sRam20140056 = *(short *)(pbVar6 + 0xe);
            fStack_20 = (float)(longlong)(int)sRam20140056;
          }
        }
        else {
          if (uVar1 != 0x3148) {
            return;
          }
          sRam20140054 = *(short *)(pbVar6 + 0xc);
          fStack_20 = (float)(longlong)(int)sRam20140054;
        }
      }
      else if (uVar1 == 0x31a8) {
        sRam20140056 = *(short *)(pbVar6 + 0xe);
        uVar5 = (uint)sRam20140056;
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
      }
      else if (uVar1 < 0x31a9) {
        if (uVar1 == 0x3168) {
          fRam2014005c = *(float *)(pbVar6 + 0x14);
          fStack_20 = fRam2014005c / 100.0;
        }
        else {
          if (uVar1 != 0x3178) {
            return;
          }
          sRam20140058 = *(short *)(pbVar6 + 0x10);
          fStack_20 = (float)(longlong)(int)sRam20140058;
        }
      }
      else {
        if (uVar1 != 0x31d0) {
          return;
        }
        uRam20140050 = *(undefined2 *)(pbVar6 + 8);
        fVar8 = ((float)(longlong)(int)*(short *)(pbVar6 + 8) * 9.0) / 5.0 + 32.0;
        if (fVar8 == 0.0 || fVar8 < 0.0 != NAN(fVar8)) {
          fVar8 = fVar8 - 0.5;
        }
        else {
          fVar8 = fVar8 + 0.5;
        }
        fStack_20 = (float)(longlong)(int)fVar8;
      }
      uStack_1c = (uint)CONCAT21(uStack_1c._2_2_,uVar4) << 8;
      FUN_0c9c5a94(iVar7,&uStack_24,0);
      return;
    }
    FUN_0c130d20(3,0x2ccb18bc,0x2cb8991c,0x2cdbd260);
  }
LAB_0c9c5f1e:
  return;
}


