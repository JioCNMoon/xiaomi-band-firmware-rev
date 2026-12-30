// FUN_0c7277b0 @ 0xc7277b0  (thumb)

undefined4 FUN_0c7277b0(char param_1,float *param_2,float *param_3,float *param_4)

{
  undefined4 uVar1;
  float fStack_c;
  
  if ((((param_1 == '\0') && (param_2 != (float *)0x0)) && (param_3 != (float *)0x0)) &&
     ((param_4 != (float *)0x0 && (iRam200e1808 == 0x20139690)))) {
    if (*(char *)(param_2 + 1) == '\0') {
      cRam201396a4 = '\0';
      bRam201396a5 = 0;
    }
    else if (cRam201396a6 == '\x01') {
      if (((uint)param_2[3] < (uint)fRam201396a0) || ((uint)param_2[3] < (uint)*param_3)) {
        if (((uint)param_2[3] < (uint)param_2[2]) &&
           (((uint)param_2[2] <= (uint)fRam201396a0 && ((uint)param_2[2] <= (uint)*param_3)))) {
          cRam201396a4 = '\0';
          bRam201396a5 = 0;
        }
        else if ((cRam201396a4 == '\x01') || ((fRam201396a0 != 0.0 || (*param_3 == 0.0)))) {
          if (fRam201396a0 == *param_3) {
            cRam201396a4 = '\0';
            bRam201396a5 = 0;
          }
          else if (((fRam201396a0 == 0.0) || ((uint)*param_3 <= (uint)fRam201396a0)) ||
                  (-1 < (int)((uint)((float)(uint)((int)*param_3 - (int)fRam201396a0) <
                                    *param_2 * (float)(uint)fRam201396a0) << 0x1f))) {
            if (((fRam201396a0 == 0.0) || ((uint)fRam201396a0 <= (uint)*param_3)) ||
               (-1 < (int)((uint)((float)(uint)((int)fRam201396a0 - (int)*param_3) <
                                 *param_2 * (float)(uint)fRam201396a0) << 0x1f))) {
              if ((cRam201396a4 == '\0') || (bRam201396a5 < *(byte *)(param_2 + 1))) {
                if (cRam201396a4 == '\0') {
                  cRam201396a4 = '\x01';
                  bRam201396a5 = 1;
                }
                else {
                  bRam201396a5 = bRam201396a5 + 1;
                }
              }
              else {
                FUN_0c729828(0,1,1);
              }
            }
            else {
              cRam201396a4 = '\0';
              bRam201396a5 = 0;
            }
          }
          else {
            cRam201396a4 = '\0';
            bRam201396a5 = 0;
          }
        }
        else {
          cRam201396a4 = '\x01';
          bRam201396a5 = 1;
        }
      }
      else {
        cRam201396a4 = '\0';
        bRam201396a5 = 0;
      }
    }
    else {
      cRam201396a4 = '\0';
      bRam201396a5 = 0;
      cRam201396a6 = '\x01';
    }
    if (cRam201396a4 == '\x01') {
      *param_4 = fRam201396a0;
    }
    else {
      FUN_0c727580(0,param_3,&fStack_c);
      *param_4 = fStack_c;
      fRam201396a0 = fStack_c;
    }
    uVar1 = 0;
  }
  else {
    uVar1 = 4;
  }
  return uVar1;
}


