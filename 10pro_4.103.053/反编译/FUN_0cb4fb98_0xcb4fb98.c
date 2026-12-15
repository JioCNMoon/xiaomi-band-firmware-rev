// FUN_0cb4fb98 @ 0xcb4fb98  (thumb)

void FUN_0cb4fb98(int param_1,int param_2,int param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  float fVar3;
  
  uVar2 = param_4;
  if (*(float *)(param_2 + 900) == -1.0) {
LAB_0cb4fc94:
    if (param_1 == 3) goto LAB_0cb4fca8;
LAB_0cb4fc98:
    uVar2 = 0x2014c3d8;
    param_3 = iRam2014c3d8;
    if (iRam2014c3d8 != 0) {
      param_3 = 0;
      iRam2014c3d8 = 0;
    }
  }
  else {
    uVar2 = 0x2014c3dc;
    fVar3 = *(float *)(param_2 + 900) / 16000.0;
    fRam2014c3dc = fRam2014c3dc + fVar3 * *(float *)(param_2 + 0xf4);
    fRam2014c3e0 = fRam2014c3e0 + fVar3 * *(float *)(param_2 + 0xf8);
    fRam2014c3e4 = fRam2014c3e4 + fVar3 * *(float *)(param_2 + 0xfc);
    if (fRam2014c3dc == 20.0 || fRam2014c3dc < 20.0 != NAN(fRam2014c3dc)) {
      if ((int)((uint)(fRam2014c3dc < -20.0) << 0x1f) < 0) {
        if (fRam2014c3e0 == 20.0 || fRam2014c3e0 < 20.0 != NAN(fRam2014c3e0)) {
          if ((int)((uint)(fRam2014c3e0 < -20.0) << 0x1f) < 0) {
            if (fRam2014c3e4 == 20.0 || fRam2014c3e4 < 20.0 != NAN(fRam2014c3e4)) {
              if (-1 < (int)((uint)(fRam2014c3dc < -360.0) << 0x1f)) goto joined_r0x0cb4fe36;
            }
            else if (-1 < (int)((uint)(fRam2014c3dc < -360.0) << 0x1f)) goto LAB_0cb4fdf4;
          }
          else if (-1 < (int)((uint)(fRam2014c3dc < -360.0) << 0x1f)) goto LAB_0cb4fc78;
        }
        else {
          if (fRam2014c3e4 == 20.0 || fRam2014c3e4 < 20.0 != NAN(fRam2014c3e4)) {
            iVar1 = (uint)(fRam2014c3e4 < -20.0) << 0x1f;
            if (iVar1 < 0) {
              param_3 = 1;
            }
            if (-1 < iVar1) {
              param_3 = 0;
            }
          }
          else {
            param_3 = 1;
          }
          if ((-1 < (int)((uint)(fRam2014c3dc < -360.0) << 0x1f)) &&
             (fRam2014c3e0 == 360.0 || fRam2014c3e0 < 360.0 != NAN(fRam2014c3e0)))
          goto LAB_0cb4fd02;
        }
      }
      else if (fRam2014c3e0 == 360.0 || fRam2014c3e0 < 360.0 != NAN(fRam2014c3e0)) {
        param_3 = 0;
LAB_0cb4fcf4:
        if (-1 < (int)((uint)(fRam2014c3e0 < -360.0) << 0x1f)) {
LAB_0cb4fd02:
          if (fRam2014c3e4 == 360.0 || fRam2014c3e4 < 360.0 != NAN(fRam2014c3e4)) goto LAB_0cb4fd10;
        }
      }
LAB_0cb4fc20:
      if (param_1 != 3) goto LAB_0cb4fc98;
    }
    else {
      if (fRam2014c3e0 == 20.0 || fRam2014c3e0 < 20.0 != NAN(fRam2014c3e0)) {
        if ((int)((uint)(fRam2014c3e0 < -20.0) << 0x1f) < 0) {
          if (fRam2014c3e4 == 20.0 || fRam2014c3e4 < 20.0 != NAN(fRam2014c3e4)) {
            if (fRam2014c3dc == 360.0 || fRam2014c3dc < 360.0 != NAN(fRam2014c3dc)) {
joined_r0x0cb4fe36:
              if (-1 < (int)((uint)(fRam2014c3e0 < -360.0) << 0x1f)) {
                iVar1 = (uint)(fRam2014c3e4 < -20.0) << 0x1f;
                if (iVar1 < 0) {
                  param_3 = 1;
                }
                if (-1 < iVar1) {
                  param_3 = 0;
                }
                goto LAB_0cb4fd10;
              }
            }
          }
          else if (fRam2014c3dc == 360.0 || fRam2014c3dc < 360.0 != NAN(fRam2014c3dc)) {
LAB_0cb4fdf4:
            param_3 = 1;
            goto LAB_0cb4fcf4;
          }
        }
        else if (fRam2014c3dc == 360.0 || fRam2014c3dc < 360.0 != NAN(fRam2014c3dc)) {
LAB_0cb4fc78:
          if ((fRam2014c3e4 == 360.0 || fRam2014c3e4 < 360.0 != NAN(fRam2014c3e4)) &&
             (-1 < (int)((uint)(fRam2014c3e4 < -360.0) << 0x1f))) goto LAB_0cb4fc94;
        }
        goto LAB_0cb4fc20;
      }
      if (((fRam2014c3e4 != 20.0 && fRam2014c3e4 < 20.0 == NAN(fRam2014c3e4)) ||
          (fRam2014c3dc != 360.0 && fRam2014c3dc < 360.0 == NAN(fRam2014c3dc))) ||
         (fRam2014c3e0 != 360.0 && fRam2014c3e0 < 360.0 == NAN(fRam2014c3e0))) goto LAB_0cb4fc20;
      iVar1 = (uint)(fRam2014c3e4 < -20.0) << 0x1f;
      if (iVar1 < 0) {
        param_3 = 1;
      }
      if (-1 < iVar1) {
        param_3 = 0;
      }
LAB_0cb4fd10:
      if ((int)((uint)(fRam2014c3e4 < -360.0) << 0x1f) < 0) goto LAB_0cb4fc20;
      if (param_1 != 3) goto LAB_0cb4fc98;
      if (param_3 == 0) {
        param_3 = 0;
        goto LAB_0cb4fca8;
      }
    }
    if (iRam2014c3d8 < 0x20) {
      uVar2 = (uint)*(byte *)(param_2 + 0x94);
      iRam2014c3d8 = iRam2014c3d8 + 1;
      param_3 = iRam2014c3d8;
      if (uVar2 == 3) {
        fRam2014c3d0 = 1.0;
      }
      goto LAB_0cb4fca8;
    }
    param_3 = iRam2014c3d8;
    if (iRam2014c3d8 != 0x20) goto LAB_0cb4fca8;
    fRam2014c3dc = 0.0;
    fRam2014c3e0 = 0.0;
    fRam2014c3e4 = 0.0;
    param_3 = 0;
  }
  fRam2014c3d0 = 0.0;
LAB_0cb4fca8:
  if (fRam2014c3d4 != fRam2014c3d0) {
    FUN_0cb54bbe(0x31,*(undefined4 *)(param_2 + 0xd4),param_3,uVar2,param_4);
    fRam2014c3d4 = fRam2014c3d0;
    return;
  }
  return;
}


