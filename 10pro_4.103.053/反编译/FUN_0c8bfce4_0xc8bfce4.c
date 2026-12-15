// FUN_0c8bfce4 @ 0xc8bfce4  (thumb)

void FUN_0c8bfce4(uint param_1,int param_2)

{
  short sVar1;
  byte bVar2;
  undefined1 uVar3;
  byte bVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  uint unaff_r4;
  int unaff_r5;
  int unaff_r6;
  float fVar8;
  undefined4 uStack_24;
  float fStack_20;
  undefined4 uStack_1c;
  
  if (param_1 >> 0xc == 3) {
    unaff_r6 = 0x201171b0;
    uStack_24 = 0;
    fStack_20 = 0.0;
    uStack_1c = (uint)bRam201171b0 << 0x10;
    uVar3 = FUN_0c8bda80(*(undefined2 *)(param_2 + 0x18));
    iVar6 = uStack_1c;
    uStack_1c._0_2_ = CONCAT11(uVar3,(undefined1)uStack_1c);
    unaff_r4 = param_1 & 0xfff8;
    if (((bRam201171b0 == 0) && (sVar1 = *(short *)(param_2 + 0x18), sVar1 != 0x3278)) &&
       (sVar1 != 0x3280)) {
      uVar3 = 0x30;
      if (sVar1 == 0x3130) {
        uVar3 = 1;
        fStack_20 = 99.0;
      }
      else {
        fStack_20 = 0.0;
      }
      uStack_1c = uStack_1c & 0xffffff00;
      uVar7 = uStack_1c;
      if (sVar1 == 0x3130) {
        uStack_1c._3_1_ = SUB41(iVar6,3);
        uStack_1c._0_2_ = (undefined2)uVar7;
        uStack_1c._0_3_ = CONCAT12(uVar3,(undefined2)uStack_1c);
      }
      FUN_0c8be830(param_2,&uStack_24,1);
      return;
    }
    if (unaff_r4 < 0x31e1) {
      if (unaff_r4 < 0x31a8) {
        if (unaff_r4 == 0x3148) {
          fStack_20 = (float)(longlong)(int)sRam201171bc;
        }
        else if (unaff_r4 < 0x3149) {
          if (unaff_r4 == 0x3108) {
            fStack_20 = (float)bRam201171b1;
          }
          else {
            if (0x18 < (unaff_r4 - 0x3120 & 0xffff)) goto LAB_0c8bff6e;
            switch(unaff_r4 - 0x3120) {
            case 0:
              fStack_20 = (float)(longlong)(int)sRam201171b8;
              break;
            case 8:
              fStack_20 = (float)(longlong)(int)sRam201171ba;
              break;
            case 0x10:
              fStack_20 = (float)uRam201171b4;
              break;
            case 0x18:
              fStack_20 = (float)(longlong)(int)sRam201171be;
              break;
            default:
              goto LAB_0c8bff6e;
            }
          }
        }
        else if (unaff_r4 == 0x3168) {
          fStack_20 = fRam201171c8 / 100.0;
        }
        else if (unaff_r4 < 0x3169) {
          if (unaff_r4 == 0x3150) {
            fStack_20 = (float)(longlong)(int)sRam201171c2;
          }
          else {
            if (unaff_r4 != 0x3158) goto LAB_0c8bff6e;
            fStack_20 = (float)(longlong)(int)sRam201171c4;
          }
        }
        else {
          if (unaff_r4 != 0x3178) goto LAB_0c8bff6e;
          fStack_20 = (float)(longlong)(int)sRam201171c0;
        }
        goto LAB_0c8bfe50;
      }
      switch(unaff_r4) {
      case 0x31a8:
        uVar7 = (uint)sRam201171be;
        if (uVar7 == 0x168) {
          fStack_20 = 0.0;
        }
        else if (uVar7 == 0x169) {
          fStack_20 = 1.0;
        }
        else if ((uVar7 - 0x152 < 0x17) || (uVar7 < 0x17)) {
          fStack_20 = 2.0;
        }
        else if (uVar7 - 0x17 < 0x2d) {
          fStack_20 = 3.0;
        }
        else if (uVar7 - 0x44 < 0x2d) {
          fStack_20 = 4.0;
        }
        else if (uVar7 - 0x71 < 0x2d) {
          fStack_20 = 5.0;
        }
        else if (uVar7 - 0x9e < 0x2d) {
          fStack_20 = 6.0;
        }
        else if (uVar7 - 0xcb < 0x2d) {
          fStack_20 = 7.0;
        }
        else if (uVar7 - 0xf8 < 0x2d) {
          fStack_20 = 8.0;
        }
        else {
          fStack_20 = 9.0;
          if (0x2c < uVar7 - 0x125) {
            fStack_20 = 0.0;
          }
        }
        break;
      case 0x31b0:
        fStack_20 = (float)bRam20117216;
        break;
      case 0x31b8:
        fStack_20 = (float)bRam20117217;
        break;
      case 0x31c0:
        fStack_20 = (float)bRam20117218;
        break;
      case 0x31c8:
        fStack_20 = (float)bRam20117219;
        break;
      case 0x31d0:
        iVar6 = (int)sRam201171b8;
        goto code_r0x0c8c0082;
      case 0x31d8:
        fStack_20 = (float)bRam20117217 / 60.0 + (float)bRam20117216;
        break;
      case 0x31e0:
        fStack_20 = (float)bRam20117219 / 60.0 + (float)bRam20117218;
        break;
      default:
        goto LAB_0c8bff6e;
      }
      goto LAB_0c8bfe50;
    }
    unaff_r5 = param_2;
    bVar4 = bRam201171b0;
    if (0x3280 < unaff_r4) goto LAB_0c8bff40;
    if (unaff_r4 < 0x3268) {
      if (unaff_r4 < 0x3231) {
        if (0x3217 < unaff_r4) {
          switch(unaff_r4) {
          case 0x3218:
            fStack_20 = (float)(longlong)(int)sRam20117210;
            break;
          case 0x3220:
            fStack_20 = (float)(longlong)(int)sRam20117212;
            break;
          case 0x3228:
            fStack_20 = (float)uRam2011720c;
            break;
          case 0x3230:
            fStack_20 = (float)uRam2011720e;
            break;
          default:
            goto LAB_0c8bff6e;
          }
          goto LAB_0c8bfe50;
        }
      }
      else if (unaff_r4 == 0x3258) {
        fStack_20 = (float)(longlong)(int)sRam20117214;
        goto LAB_0c8bfe50;
      }
      goto LAB_0c8bff6e;
    }
    switch(unaff_r4) {
    case 0x3268:
      iVar6 = (int)sRam20117210;
      break;
    case 0x3270:
      iVar6 = (int)sRam20117212;
      break;
    case 0x3278:
      uVar5 = 1;
      goto code_r0x0c8c0068;
    case 0x3280:
      uVar5 = 0;
code_r0x0c8c0068:
      uVar7 = FUN_0c8be934(bRam201171b0,uVar5);
      uStack_1c._0_3_ = CONCAT12(1,(undefined2)uStack_1c);
      fStack_20 = (float)uVar7;
      goto LAB_0c8bfe50;
    default:
      goto LAB_0c8bff6e;
    }
code_r0x0c8c0082:
    fVar8 = ((float)(longlong)iVar6 * 9.0) / 5.0 + 32.0;
    if (fVar8 == 0.0 || fVar8 < 0.0 != NAN(fVar8)) {
      fVar8 = fVar8 - 0.5;
    }
    else {
      fVar8 = fVar8 + 0.5;
    }
    fStack_20 = (float)(longlong)(int)fVar8;
    goto LAB_0c8bfe50;
  }
  uVar3 = FUN_0ca3dfe4(0x2ccc9554,0x34b,0);
  *(undefined1 *)(unaff_r6 + 6) = uVar3;
  bVar4 = 0x11;
LAB_0c8bff40:
  if (0x18 < (unaff_r4 - 0x3408 & 0xffff)) {
LAB_0c8bff6e:
    FUN_0ca4ef40(3,0,0x2ccc95c4,0x2cc66bd0,0x2cdfcfec,unaff_r4);
    return;
  }
  param_2 = unaff_r5;
  switch(unaff_r4) {
  case 0x3408:
    bVar2 = *(byte *)(unaff_r6 + 0x66);
    iVar6 = FUN_0c8fca34(bVar4);
    break;
  default:
    goto LAB_0c8bff6e;
  case 0x3410:
    bVar4 = *(byte *)(unaff_r6 + 0x66);
    goto joined_r0x0c8bff9c;
  case 0x3418:
    bVar2 = *(byte *)(unaff_r6 + 0x68);
    iVar6 = FUN_0c8fca34(bVar4);
    break;
  case 0x3420:
    bVar4 = *(byte *)(unaff_r6 + 0x68);
joined_r0x0c8bff9c:
    uVar7 = (uint)bVar4;
    if (uVar7 != 0) {
      if (0xc < uVar7) {
        uVar7 = uVar7 - 0xc;
      }
      fStack_20 = (float)(longlong)(int)uVar7;
      goto LAB_0c8bfe50;
    }
    goto code_r0x0c8bffcc;
  }
  uVar7 = (uint)bVar2;
  if (iVar6 == 1) {
    if (uVar7 == 0) {
code_r0x0c8bffcc:
      fStack_20 = 12.0;
    }
    else {
      if (0xc < uVar7) {
        uVar7 = uVar7 - 0xc;
      }
      fStack_20 = (float)(longlong)(int)uVar7;
    }
  }
  else {
    fStack_20 = (float)uVar7;
  }
LAB_0c8bfe50:
  uStack_1c = uStack_1c & 0xffffff00;
  FUN_0c8be830(param_2,&uStack_24,1);
  return;
}


