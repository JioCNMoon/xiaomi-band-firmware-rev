// updateStyle @ 0xc9c62e8  (FUN_0c3a2658)

void updateStyle(uint param_1,int param_2)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  int unaff_r5;
  int unaff_r6;
  uint in_r12;
  float fVar4;
  undefined4 uStack_24;
  float fStack_20;
  undefined4 uStack_1c;
  
  if (param_1 >> 0xc == 3) {
    unaff_r6 = 0x20140048;
    uStack_24 = 0;
    fStack_20 = 0.0;
    uStack_1c = (uint)bRam20140048 << 0x10;
    uVar1 = func_0x0c9c4eb8(*(undefined2 *)(param_2 + 0x18));
    iVar2 = uStack_1c;
    uStack_1c._0_2_ = CONCAT11(uVar1,(undefined1)uStack_1c);
    if (bRam20140048 == 0) {
      uStack_1c = uStack_1c & 0xffffff00;
      uVar3 = uStack_1c;
      if (*(short *)(param_2 + 0x18) == 0x3130) {
        fStack_20 = 99.0;
        uStack_1c._3_1_ = SUB41(iVar2,3);
        uStack_1c._0_2_ = (undefined2)uVar3;
        uStack_1c._0_3_ = CONCAT12(1,(undefined2)uStack_1c);
      }
      else {
        fStack_20 = 0.0;
      }
      func_0x0c9c5a94(param_2,&uStack_24,1);
      return;
    }
    in_r12 = param_1 & 0xfff8;
    if (0x31e0 < (param_1 & 0xfffffff8)) {
      unaff_r5 = param_2;
      if (in_r12 < 0x3231) {
        if (0x3217 < in_r12) {
          switch(in_r12) {
          case 0x3218:
            fStack_20 = (float)(longlong)(int)sRam201400c4;
            break;
          case 0x3220:
            fStack_20 = (float)(longlong)(int)sRam201400c6;
            break;
          case 0x3228:
            fStack_20 = (float)uRam201400c0;
            break;
          case 0x3230:
            fStack_20 = (float)uRam201400c2;
            break;
          default:
            goto LAB_0c9c64f4;
          }
          goto LAB_0c9c64dc;
        }
        goto LAB_0c9c64f4;
      }
      goto LAB_0c9c64b6;
    }
    if (in_r12 < 0x31a8) {
      if (in_r12 < 0x3139) {
        if (in_r12 < 0x3120) {
          if (in_r12 != 0x3108) goto LAB_0c9c64f4;
          fStack_20 = (float)bRam20140049;
        }
        else {
          switch(in_r12) {
          case 0x3120:
            fStack_20 = (float)(longlong)(int)sRam20140050;
            break;
          case 0x3128:
            fStack_20 = (float)(longlong)(int)sRam20140052;
            break;
          case 0x3130:
            fStack_20 = (float)uRam2014004c;
            break;
          case 0x3138:
            fStack_20 = (float)(longlong)(int)sRam20140056;
            break;
          default:
            goto LAB_0c9c64f4;
          }
        }
      }
      else if (in_r12 == 0x3168) {
        fStack_20 = fRam2014005c / 100.0;
      }
      else if (in_r12 < 0x3169) {
        if (in_r12 == 0x3148) {
          fStack_20 = (float)(longlong)(int)sRam20140054;
        }
        else {
          if (in_r12 != 0x3150) goto LAB_0c9c64f4;
          fStack_20 = (float)(longlong)(int)sRam2014005a;
        }
      }
      else {
        if (in_r12 != 0x3178) goto LAB_0c9c64f4;
        fStack_20 = (float)(longlong)(int)sRam20140058;
      }
      goto LAB_0c9c64dc;
    }
    switch(in_r12) {
    case 0x31a8:
      uVar3 = (uint)sRam20140056;
      if (uVar3 == 0x168) {
        fStack_20 = 0.0;
      }
      else if (uVar3 == 0x169) {
        fStack_20 = 1.0;
      }
      else if ((uVar3 - 0x152 < 0x17) || (uVar3 < 0x17)) {
        fStack_20 = 2.0;
      }
      else if (uVar3 - 0x17 < 0x2d) {
        fStack_20 = 3.0;
      }
      else if (uVar3 - 0x44 < 0x2d) {
        fStack_20 = 4.0;
      }
      else if (uVar3 - 0x71 < 0x2d) {
        fStack_20 = 5.0;
      }
      else if (uVar3 - 0x9e < 0x2d) {
        fStack_20 = 6.0;
      }
      else if (uVar3 - 0xcb < 0x2d) {
        fStack_20 = 7.0;
      }
      else if (uVar3 - 0xf8 < 0x2d) {
        fStack_20 = 8.0;
      }
      else {
        fStack_20 = 9.0;
        if (0x2c < uVar3 - 0x125) {
          fStack_20 = 0.0;
        }
      }
      break;
    case 0x31b0:
      fStack_20 = (float)bRam201400ca;
      break;
    case 0x31b8:
      fStack_20 = (float)bRam201400cb;
      break;
    case 0x31c0:
      fStack_20 = (float)bRam201400cc;
      break;
    case 0x31c8:
      fStack_20 = (float)bRam201400cd;
      break;
    case 0x31d0:
      iVar2 = (int)sRam20140050;
      goto LAB_0c9c650a;
    case 0x31d8:
      fStack_20 = (float)bRam201400cb / 60.0 + (float)bRam201400ca;
      break;
    case 0x31e0:
      fStack_20 = (float)bRam201400cd / 60.0 + (float)bRam201400cc;
      break;
    default:
      goto LAB_0c9c64f4;
    }
  }
  else {
    func_0x0c124180(0x2ccb1ed4,0x199,0);
LAB_0c9c64b6:
    param_2 = unaff_r5;
    if (in_r12 == 0x3268) {
      iVar2 = (int)*(short *)(unaff_r6 + 0x7c);
    }
    else {
      if (in_r12 != 0x3270) {
        if (in_r12 != 0x3258) {
LAB_0c9c64f4:
          func_0x0c130d20(3,0x2ccb1f38,0x2cb8991c,0x2cdbd228,in_r12);
          return;
        }
        fStack_20 = (float)(longlong)(int)*(short *)(unaff_r6 + 0x80);
        goto LAB_0c9c64dc;
      }
      iVar2 = (int)*(short *)(unaff_r6 + 0x7e);
    }
LAB_0c9c650a:
    fVar4 = ((float)(longlong)iVar2 * 9.0) / 5.0 + 32.0;
    if (fVar4 == 0.0 || fVar4 < 0.0 != NAN(fVar4)) {
      fVar4 = fVar4 - 0.5;
    }
    else {
      fVar4 = fVar4 + 0.5;
    }
    fStack_20 = (float)(longlong)(int)fVar4;
  }
LAB_0c9c64dc:
  uStack_1c = uStack_1c & 0xffffff00;
  func_0x0c9c5a94(param_2,&uStack_24,1);
  return;
}


