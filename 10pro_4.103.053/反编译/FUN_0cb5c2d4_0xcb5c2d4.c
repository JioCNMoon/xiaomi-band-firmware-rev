// FUN_0cb5c2d4 @ 0xcb5c2d4  (thumb)

undefined4 FUN_0cb5c2d4(char param_1,float *param_2,float *param_3,float *param_4)

{
  undefined4 uVar1;
  float afStack_14 [2];
  
  if ((((param_1 == '\0') && (param_2 != (float *)0x0)) && (param_3 != (float *)0x0)) &&
     ((param_4 != (float *)0x0 && (iRam200f7ae4 == 0x2014cdf4)))) {
    if (cRam2014cdf0 != '\0') {
      FUN_0ca4efa0(6,0x2ce9c024,0x2ce9c0a4,0x334,0,*param_3,fRam2014ce04);
    }
    if (*(char *)(param_2 + 1) == '\0') {
      cRam2014ce08 = '\0';
      bRam2014ce09 = 0;
    }
    else if (cRam2014ce0a == '\x01') {
      if (((uint)param_2[3] < (uint)fRam2014ce04) || ((uint)param_2[3] < (uint)*param_3)) {
        if (((uint)param_2[3] < (uint)param_2[2]) &&
           (((uint)param_2[2] <= (uint)fRam2014ce04 && ((uint)param_2[2] <= (uint)*param_3)))) {
          cRam2014ce08 = '\0';
          bRam2014ce09 = 0;
        }
        else if ((cRam2014ce08 == '\x01') || ((fRam2014ce04 != 0.0 || (*param_3 == 0.0)))) {
          if (fRam2014ce04 == *param_3) {
            cRam2014ce08 = '\0';
            bRam2014ce09 = 0;
          }
          else if (((fRam2014ce04 == 0.0) || ((uint)*param_3 <= (uint)fRam2014ce04)) ||
                  (-1 < (int)((uint)((float)(uint)((int)*param_3 - (int)fRam2014ce04) <
                                    *param_2 * (float)(uint)fRam2014ce04) << 0x1f))) {
            if (((fRam2014ce04 == 0.0) || ((uint)fRam2014ce04 <= (uint)*param_3)) ||
               (-1 < (int)((uint)((float)(uint)((int)fRam2014ce04 - (int)*param_3) <
                                 *param_2 * (float)(uint)fRam2014ce04) << 0x1f))) {
              if ((cRam2014ce08 == '\0') || (bRam2014ce09 < *(byte *)(param_2 + 1))) {
                if (cRam2014ce08 == '\0') {
                  cRam2014ce08 = '\x01';
                  bRam2014ce09 = 1;
                }
                else {
                  bRam2014ce09 = bRam2014ce09 + 1;
                }
              }
              else {
                FUN_0cb5e918(0,1,1);
              }
            }
            else {
              cRam2014ce08 = '\0';
              bRam2014ce09 = 0;
            }
          }
          else {
            cRam2014ce08 = '\0';
            bRam2014ce09 = 0;
          }
        }
        else {
          cRam2014ce08 = '\x01';
          bRam2014ce09 = 1;
        }
      }
      else {
        cRam2014ce08 = '\0';
        bRam2014ce09 = 0;
      }
    }
    else {
      cRam2014ce08 = '\0';
      bRam2014ce09 = 0;
      cRam2014ce0a = '\x01';
    }
    if (cRam2014cdf0 != '\0') {
      FUN_0ca4efa0(6,0x2ce9c050,0x2ce9c0a4,0x3c8,0,cRam2014ce08);
    }
    if (cRam2014cdf0 != '\0') {
      FUN_0ca4efa0(6,0x2ce9c078,0x2ce9c0a4,0x3c9,0,bRam2014ce09);
    }
    if (cRam2014ce08 == '\x01') {
      *param_4 = fRam2014ce04;
    }
    else {
      FUN_0cb5c0a0(0,param_3,afStack_14);
      *param_4 = afStack_14[0];
      fRam2014ce04 = afStack_14[0];
    }
    uVar1 = 0;
  }
  else {
    uVar1 = 4;
  }
  return uVar1;
}


