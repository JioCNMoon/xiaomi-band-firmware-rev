// FUN_0c8bf64e @ 0xc8bf64e  (thumb)

void FUN_0c8bf64e(ushort param_1,int param_2,undefined1 param_3,undefined4 param_4)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  undefined *puVar6;
  int iVar7;
  uint uVar8;
  float fVar9;
  
  uVar8 = (uint)(param_1 & 0xfff8);
  *(char *)(param_2 + 10) = cRam201171b0;
  *(undefined1 *)(param_2 + 8) = param_3;
  uVar4 = FUN_0c8bda80(uVar8);
  cVar2 = cRam201171b0;
  *(undefined1 *)(param_2 + 9) = uVar4;
  bVar3 = bRam20117218;
  bVar1 = bRam20117216;
  if (cVar2 == '\0') {
    puVar6 = (undefined *)0x3278;
    if (uVar8 == 0x3278) {
FUN_0c8bf7cc:
      uVar5 = 1;
    }
    else {
      if (uVar8 != 0x3280) {
        if (uVar8 != 0x3130) {
          *(undefined4 *)(param_2 + 4) = 0;
          return;
        }
        *(undefined1 *)(param_2 + 10) = 1;
        *(undefined4 *)(param_2 + 4) = 0x42c60000;
        return;
      }
FUN_0c8bf7e6:
      uVar5 = 0;
    }
    uVar8 = FUN_0c8be934(cVar2,uVar5,puVar6,cVar2,param_4);
    *(undefined1 *)(param_2 + 10) = 1;
    fVar9 = (float)uVar8;
    goto LAB_0c8bf7e0;
  }
  if (uVar8 < 0x31e1) {
    if (uVar8 < 0x31a8) {
      if (uVar8 == 0x3148) {
        fVar9 = (float)(longlong)(int)sRam201171bc;
      }
      else if (uVar8 < 0x3149) {
        if (uVar8 == 0x3108) {
          fVar9 = (float)bRam201171b1;
        }
        else {
          if (0x18 < (uVar8 - 0x3120 & 0xffff)) {
            return;
          }
          switch(uVar8 - 0x3120) {
          case 0:
            fVar9 = (float)(longlong)(int)sRam201171b8;
            break;
          case 8:
            fVar9 = (float)(longlong)(int)sRam201171ba;
            break;
          case 0x10:
            fVar9 = (float)uRam201171b4;
            break;
          case 0x18:
            fVar9 = (float)(longlong)(int)sRam201171be;
            break;
          default:
            goto FUN_0c8bf68e;
          }
        }
      }
      else if (uVar8 == 0x3168) {
        fVar9 = fRam201171c8 / 100.0;
      }
      else if (uVar8 < 0x3169) {
        if (uVar8 == 0x3150) {
          fVar9 = (float)(longlong)(int)sRam201171c2;
        }
        else {
          if (uVar8 != 0x3158) {
            return;
          }
          fVar9 = (float)(longlong)(int)sRam201171c4;
        }
      }
      else {
        if (uVar8 != 0x3178) {
          return;
        }
        fVar9 = (float)(longlong)(int)sRam201171c0;
      }
      goto LAB_0c8bf7e0;
    }
    switch(uVar8) {
    case 0x31a8:
      uVar8 = (uint)sRam201171be;
      if (uVar8 == 0x168) {
        fVar9 = 0.0;
      }
      else if (uVar8 == 0x169) {
        fVar9 = 1.0;
      }
      else if ((uVar8 - 0x152 < 0x17) || (uVar8 < 0x17)) {
        fVar9 = 2.0;
      }
      else if (uVar8 - 0x17 < 0x2d) {
        fVar9 = 3.0;
      }
      else if (uVar8 - 0x44 < 0x2d) {
        fVar9 = 4.0;
      }
      else if (uVar8 - 0x71 < 0x2d) {
        fVar9 = 5.0;
      }
      else if (uVar8 - 0x9e < 0x2d) {
        fVar9 = 6.0;
      }
      else if (uVar8 - 0xcb < 0x2d) {
        fVar9 = 7.0;
      }
      else if (uVar8 - 0xf8 < 0x2d) {
        fVar9 = 8.0;
      }
      else {
        fVar9 = 9.0;
        if (0x2c < uVar8 - 0x125) {
          fVar9 = 0.0;
        }
      }
      break;
    case 0x31b0:
      fVar9 = (float)bRam20117216;
      break;
    case 0x31b8:
      fVar9 = (float)bRam20117217;
      break;
    case 0x31c0:
      fVar9 = (float)bRam20117218;
      break;
    case 0x31c8:
      fVar9 = (float)bRam20117219;
      break;
    case 0x31d0:
      iVar7 = (int)sRam201171b8;
      goto code_r0x0c8bfac8;
    case 0x31d8:
      fVar9 = (float)bRam20117217 / 60.0 + (float)bRam20117216;
      break;
    case 0x31e0:
      fVar9 = (float)bRam20117219 / 60.0 + (float)bRam20117218;
      break;
    default:
      goto FUN_0c8bf68e;
    }
    goto LAB_0c8bf7e0;
  }
  if (uVar8 < 0x3281) {
    if (uVar8 < 0x3268) {
      if (uVar8 < 0x3231) {
        if (uVar8 < 0x3218) {
          return;
        }
        switch(uVar8) {
        case 0x3218:
          fVar9 = (float)(longlong)(int)sRam20117210;
          break;
        case 0x3220:
          fVar9 = (float)(longlong)(int)sRam20117212;
          break;
        case 0x3228:
          fVar9 = (float)uRam2011720c;
          break;
        case 0x3230:
          fVar9 = (float)uRam2011720e;
          break;
        default:
          return;
        }
      }
      else {
        if (uVar8 != 0x3258) {
          return;
        }
        fVar9 = (float)(longlong)(int)sRam20117214;
      }
      goto LAB_0c8bf7e0;
    }
    puVar6 = &UNK_0c8bf9a8;
    switch(uVar8) {
    case 0x3268:
      iVar7 = (int)sRam20117210;
      break;
    case 0x3270:
      iVar7 = (int)sRam20117212;
      break;
    case 0x3278:
      goto FUN_0c8bf7cc;
    case 0x3280:
      goto FUN_0c8bf7e6;
    default:
      goto FUN_0c8bf68e;
    }
code_r0x0c8bfac8:
    fVar9 = ((float)(longlong)iVar7 * 9.0) / 5.0 + 32.0;
    if (fVar9 == 0.0 || fVar9 < 0.0 != NAN(fVar9)) {
      fVar9 = fVar9 - 0.5;
    }
    else {
      fVar9 = fVar9 + 0.5;
    }
    fVar9 = (float)(longlong)(int)fVar9;
    goto LAB_0c8bf7e0;
  }
  if (0x18 < (uVar8 - 0x3408 & 0xffff)) {
FUN_0c8bf68e:
    return;
  }
  switch(uVar8 - 0x3408) {
  case 0:
    iVar7 = FUN_0c8fca34();
    break;
  case 8:
    goto joined_r0x0c8bfa32;
  case 0x10:
    iVar7 = FUN_0c8fca34();
    bVar1 = bVar3;
    break;
  case 0x18:
    bVar1 = bRam20117218;
joined_r0x0c8bfa32:
    uVar8 = (uint)bVar1;
    if (uVar8 != 0) {
      if (0xc < uVar8) {
        uVar8 = uVar8 - 0xc;
      }
      fVar9 = (float)(longlong)(int)uVar8;
      goto LAB_0c8bf7e0;
    }
    goto code_r0x0c8bfa62;
  default:
    goto FUN_0c8bf68e;
  }
  uVar8 = (uint)bVar1;
  if (iVar7 == 1) {
    if (uVar8 == 0) {
code_r0x0c8bfa62:
      fVar9 = 12.0;
    }
    else {
      if (0xc < uVar8) {
        uVar8 = uVar8 - 0xc;
      }
      fVar9 = (float)(longlong)(int)uVar8;
    }
  }
  else {
    fVar9 = (float)uVar8;
  }
LAB_0c8bf7e0:
  *(float *)(param_2 + 4) = fVar9;
  return;
}


