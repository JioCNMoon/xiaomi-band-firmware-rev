// FUN_0c72910c @ 0xc72910c  (thumb)

uint FUN_0c72910c(char param_1,uint *param_2,byte *param_3)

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
  float fStack_c;
  
  iVar1 = iRam2013975c;
  if ((((param_1 == '\0') && (iRam2013975c != 0)) && (param_2 != (uint *)0x0)) &&
     (param_3 != (byte *)0x0)) {
    uVar2 = FUN_0c727f6c(iRam2013975c,uRam20139760,0x201396b4,param_3);
    uVar3 = FUN_0c72831c(0,param_3);
    uVar4 = FUN_0c7283cc(0,param_3);
    uVar5 = FUN_0c72871c(0,param_3);
    uVar6 = FUN_0c728ac4(param_3);
    uVar7 = FUN_0c728c00(0,param_3);
    uVar8 = FUN_0c728d88(0,param_3);
    uVar8 = uVar2 | uVar3 | uVar4 | uVar5 | uVar6 | uVar7 | uVar8;
    bRam201396ac = *param_3;
    bRam201396ad = param_3[1];
    bRam201396ae = param_3[2];
    uRam201396b0 = *(undefined2 *)(param_3 + 4);
    fVar9 = (float)*(uint *)(iVar1 + 0x414) * fRam201396f4 * fRam20139704 +
            (float)*(uint *)(iVar1 + 0x418) * fRam201396f8 * fRam20139708 +
            (float)*(uint *)(iVar1 + 0x41c) * fRam201396fc * fRam2013970c;
    *param_2 = (uint)(0.0 < fVar9) * (int)fVar9;
    if ((*param_2 == 0) || (iRam20139770 == 0)) {
      fStack_c = 1.0;
    }
    else {
      fStack_c = fRam20139718 * fRam201396f4 * fRam20139704 +
                 fRam2013971c * fRam201396f8 * fRam20139708 +
                 fRam20139720 * fRam201396fc * fRam2013970c + 1.0 + fRam20139724;
      if ((int)((uint)(fStack_c < 0.0) << 0x1f) < 0) {
        fStack_c = 1.0;
      }
    }
    fRam20139758 = fStack_c;
    *param_2 = (uint)(0.0 < (float)*param_2 / fStack_c) * (int)((float)*param_2 / fStack_c);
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


