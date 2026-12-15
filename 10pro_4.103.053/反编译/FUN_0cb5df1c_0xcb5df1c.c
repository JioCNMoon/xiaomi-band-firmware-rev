// FUN_0cb5df1c @ 0xcb5df1c  (thumb)

uint FUN_0cb5df1c(char param_1,uint *param_2,byte *param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  float fVar9;
  float fStack_14;
  
  iVar1 = iRam2014cec0;
  if ((((param_1 == '\0') && (iRam2014cec0 != 0)) && (param_2 != (uint *)0x0)) &&
     (param_3 != (byte *)0x0)) {
    uVar2 = FUN_0cb5cd78(iRam2014cec0,uRam2014cec4,0x2014ce18,param_3);
    uVar3 = FUN_0cb5d128(0,param_3);
    uVar4 = FUN_0cb5d1d8(0,param_3);
    uVar5 = FUN_0cb5d52c(0,param_3);
    uVar6 = FUN_0cb5d8d4(param_3);
    uVar7 = FUN_0cb5da10(0,param_3);
    uVar8 = FUN_0cb5db98(0,param_3);
    uVar8 = uVar2 | uVar3 | uVar4 | uVar5 | uVar6 | uVar7 | uVar8;
    bRam2014ce10 = *param_3;
    bRam2014ce11 = param_3[1];
    bRam2014ce12 = param_3[2];
    uRam2014ce14 = *(undefined2 *)(param_3 + 4);
    if (cRam2014ce0c != '\0') {
      FUN_0ca4efa0(6,0x2ce9c2a4,0x2ce9c508,0x84e,0,*param_3,param_3[1],param_3[2],
                   *(undefined2 *)(param_3 + 4));
    }
    fVar9 = (float)*(uint *)(iVar1 + 0x414) * fRam2014ce58 * fRam2014ce68 +
            (float)*(uint *)(iVar1 + 0x418) * fRam2014ce5c * fRam2014ce6c +
            (float)*(uint *)(iVar1 + 0x41c) * fRam2014ce60 * fRam2014ce70;
    *param_2 = (uint)(0.0 < fVar9) * (int)fVar9;
    if ((*param_2 == 0) || (iRam2014ced4 == 0)) {
      fStack_14 = 1.0;
    }
    else {
      fStack_14 = fRam2014ce7c * fRam2014ce58 * fRam2014ce68 +
                  fRam2014ce80 * fRam2014ce5c * fRam2014ce6c +
                  fRam2014ce84 * fRam2014ce60 * fRam2014ce70 + 1.0 + fRam2014ce88;
      if ((int)((uint)(fStack_14 < 0.0) << 0x1f) < 0) {
        fStack_14 = 1.0;
      }
    }
    fRam2014cebc = fStack_14;
    if (cRam2014ce0c != '\0') {
      FUN_0ca4efa0(6,0x2ce9c2d8,0x2ce9c508,0x927,0,(int)(short)(int)(fRam2014ce18 * 1000.0),
                   (int)(short)(int)(fRam2014ce1c * 1000.0),(int)(short)(int)(fRam2014ce20 * 1000.0)
                  );
    }
    if (cRam2014ce0c != '\0') {
      FUN_0ca4efa0(6,0x2ce9c30c,0x2ce9c508,0x928,0,(int)(short)(int)(fRam2014ce28 * 1000.0),
                   (int)(short)(int)(fRam2014ce2c * 1000.0),(int)(short)(int)(fRam2014ce30 * 1000.0)
                  );
    }
    if (cRam2014ce0c != '\0') {
      FUN_0ca4efa0(6,0x2ce9c348,0x2ce9c508,0x929,0,(int)(short)(int)(fRam2014ce58 * 1000.0),
                   (int)(short)(int)(fRam2014ce5c * 1000.0),(int)(short)(int)(fRam2014ce60 * 1000.0)
                  );
    }
    if (cRam2014ce0c != '\0') {
      FUN_0ca4efa0(6,0x2ce9c380,0x2ce9c508,0x92a,0,*(undefined2 *)(param_3 + 4),
                   *(undefined2 *)(iVar1 + 0x420));
    }
    if (cRam2014ce0c != '\0') {
      FUN_0ca4efa0(6,0x2ce9c3c4,0x2ce9c508,0x92b,0,(int)(short)(int)(fRam2014ce38 * 1000.0),
                   (int)(short)(int)(fRam2014ce3c * 1000.0),(int)(short)(int)(fRam2014ce40 * 1000.0)
                  );
    }
    if (cRam2014ce0c != '\0') {
      FUN_0ca4efa0(6,0x2ce9c400,0x2ce9c508,0x92c,0,(int)(short)(int)(fRam2014ce48 * 1000.0),
                   (int)(short)(int)(fRam2014ce4c * 1000.0),(int)(short)(int)(fRam2014ce50 * 1000.0)
                  );
    }
    if (cRam2014ce0c != '\0') {
      FUN_0ca4efa0(6,0x2ce9c440,0x2ce9c508,0x92d,0,(int)(short)(int)(fRam2014ce68 * 1000.0),
                   (int)(short)(int)(fRam2014ce6c * 1000.0),(int)(short)(int)(fRam2014ce70 * 1000.0)
                  );
    }
    if (cRam2014ce0c != '\0') {
      FUN_0ca4efa0(6,0x2ce9c47c,0x2ce9c508,0x92e,0,*(undefined4 *)(iVar1 + 0x414),
                   *(undefined4 *)(iVar1 + 0x418),*(undefined4 *)(iVar1 + 0x41c));
    }
    if (cRam2014ce0c != '\0') {
      FUN_0ca4efa0(6,0x2ce9c4b8,0x2ce9c508,0x934,0,*param_2,(int)(short)(int)(fStack_14 * 1000.0));
    }
    *param_2 = (uint)(0.0 < (float)*param_2 / fStack_14) * (int)((float)*param_2 / fStack_14);
    if (((*param_3 < 0x59) || (0x5f < *param_3)) ||
       ((param_3[1] < 0x32 || (((0x38 < param_3[1] || (param_3[2] < 0x31)) || (0x37 < param_3[2]))))
       )) {
      if (((*param_3 < 0x96) || (0x9c < *param_3)) ||
         ((param_3[1] < 0xa7 ||
          (((0xad < param_3[1] || (param_3[2] < 0xcd)) || (0xd3 < param_3[2])))))) {
        if (((((*param_3 < 0xb9) || (0xbf < *param_3)) || (param_3[1] < 0xb9)) ||
            ((0xbf < param_3[1] || (param_3[2] < 0xb9)))) || (0xbf < param_3[2])) {
          if (((*param_3 < 0x9d) || (0xa3 < *param_3)) ||
             ((param_3[1] < 0x9d ||
              (((0xa3 < param_3[1] || (param_3[2] < 0x9d)) || (0xa3 < param_3[2])))))) {
            if ((((*param_3 < 0xc5) || (0xcb < *param_3)) || (param_3[1] < 0xc5)) ||
               (((0xcb < param_3[1] || (param_3[2] < 0xc5)) || (0xcb < param_3[2])))) {
              if (((((*param_3 < 0xb4) || (0xba < *param_3)) || (param_3[1] < 0xa7)) ||
                  ((0xad < param_3[1] || (param_3[2] < 0x90)))) || (0x96 < param_3[2])) {
                if (((0xe8 < *param_3) && (*param_3 < 0xf0)) &&
                   ((0xe4 < param_3[1] &&
                    (((param_3[1] < 0xec && (0xe4 < param_3[2])) && (param_3[2] < 0xec)))))) {
                  *param_2 = (uint)(0.0 < (float)*param_2 * 1.024) * (int)((float)*param_2 * 1.024);
                }
              }
              else {
                *param_2 = (uint)(0.0 < (float)*param_2 * 0.978) * (int)((float)*param_2 * 0.978);
              }
            }
            else {
              *param_2 = (uint)(0.0 < (float)*param_2 * 1.032) * (int)((float)*param_2 * 1.032);
            }
          }
          else {
            *param_2 = (uint)(0.0 < (float)*param_2 * 1.171) * (int)((float)*param_2 * 1.171);
          }
        }
        else {
          *param_2 = (uint)(0.0 < (float)*param_2 * 1.1) * (int)((float)*param_2 * 1.1);
        }
      }
      else {
        *param_2 = (uint)(0.0 < (float)*param_2 * 0.978) * (int)((float)*param_2 * 0.978);
      }
    }
    else {
      *param_2 = (uint)(0.0 < (float)*param_2 * 1.359) * (int)((float)*param_2 * 1.359);
    }
  }
  else {
    uVar8 = 4;
  }
  return uVar8;
}


