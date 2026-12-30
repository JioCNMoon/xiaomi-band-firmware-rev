// FUN_0c683cd6 @ 0xc683cd6  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float FUN_0c683cd6(float param_1,float param_2,undefined2 param_3,uint *param_4,uint param_5)

{
  undefined1 uVar1;
  float fVar2;
  int iVar3;
  uint unaff_r4;
  uint uVar4;
  int unaff_r5;
  int iVar5;
  float fVar6;
  uint unaff_r6;
  int unaff_r7;
  bool bVar7;
  float fVar8;
  uint in_stack_00000154;
  
  *(undefined2 *)(unaff_r5 + 0x10) = param_3;
  *param_4 = (uint)param_4 >> 0x1a;
  param_4[1] = param_5;
  param_4[2] = unaff_r4;
  param_4[3] = unaff_r6;
  iVar5 = *(int *)(unaff_r7 + -0xf9);
  if (!SBORROW4(unaff_r7 + -0xa4,0xc9)) {
    uVar1 = (undefined1)iVar5;
    *(undefined1 *)(param_5 + iVar5) = uVar1;
    *(undefined1 *)(param_5 + iVar5) = uVar1;
    *(undefined1 *)(param_5 + iVar5) = uVar1;
    if (unaff_r6 != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    param_5 = (int)param_4 + 0x12;
    unaff_r4 = in_stack_00000154;
  }
  fVar6 = ABS(param_2);
  if (((uint)fVar6 < 0x7f800001) && (fVar2 = ABS(param_1), (uint)fVar2 < 0x7f800001)) {
    if (param_2 == 1.0) {
      fVar6 = ABS(param_1);
      if ((uint)fVar6 < 0x50800000) {
        if ((uint)fVar6 < 0x3ee00000) {
          if ((uint)fVar6 < 0x31000000) {
            fVar6 = param_1 + 1e+30;
            if (fVar6 != 1.0 && fVar6 < 1.0 == NAN(fVar6)) {
              return param_1;
            }
          }
          iVar5 = -1;
          fVar2 = param_1;
        }
        else {
          fVar2 = (float)FUN_0c68481c(param_1,fVar2,param_5 - 0x27,0x3edfffff,0x3f800000,unaff_r4,
                                      iVar5);
          if ((uint)_FUN_0c68478c < (uint)fVar6) {
            if ((uint)fVar6 < 0x401c0000) {
              iVar5 = 2;
              fVar2 = (fVar2 - 1.5) / (fVar2 * 1.5 + 1.0);
            }
            else {
              iVar5 = 3;
              fVar2 = -1.0 / fVar2;
            }
          }
          else if ((int)_FUN_0c68478c - 0x680000U < (uint)fVar6) {
            iVar5 = 1;
            fVar2 = (fVar2 - 1.0) / (fVar2 + 1.0);
          }
          else {
            iVar5 = 0;
            fVar2 = (fVar2 * 2.0 + -1.0) / (fVar2 + 2.0);
          }
        }
        fVar6 = fVar2 * fVar2;
        fVar8 = fVar6 * fVar6;
        fVar6 = fVar2 * (((((fVar8 * -0.03653157 + -0.058335703) * fVar8 + -0.07691876) * fVar8 +
                          -0.111111104) * fVar8 + -0.2) * fVar8 +
                        (((((fVar8 * 0.01628582 + 0.04976878) * fVar8 + 0.06661073) * fVar8 +
                          0.09090887) * fVar8 + 0.14285715) * fVar8 + 0.33333334) * fVar6);
        if (iVar5 == -1) {
          return fVar2 - fVar6;
        }
        fVar6 = *(float *)(iVar5 * 4 + 0x2cd53418) -
                ((fVar6 - *(float *)(iVar5 * 4 + 0x2cd53408)) - fVar2);
        if ((int)param_1 < 0) {
          return -fVar6;
        }
      }
      else {
        if (0x7f800000 < (uint)fVar6) {
          return param_1 + param_1;
        }
        fVar6 = (float)((uint)(0 < (int)param_1) * 0x3fc90fdb +
                       (uint)((int)param_1 < 1) * -0x4036f025);
      }
      return fVar6;
    }
    uVar4 = (int)param_2 >> 0x1e & 2U | (uint)param_1 >> 0x1f;
    if (fVar2 == 0.0) {
      if (uVar4 != 2) {
        return (float)((uint)(uVar4 == 3) * -0x3fb6f025 + (uint)(uVar4 != 3) * (int)param_1);
      }
      param_2 = 3.1415927;
    }
    else {
      if (fVar6 == 0.0) {
LAB_0c683d96:
        return (float)((uint)(-1 < (int)param_1) * 0x3fc90fdb +
                      (uint)(-1 >= (int)param_1) * -0x4036f025);
      }
      if (fVar6 == INFINITY) {
        uVar4 = uVar4 - 1;
        if (fVar2 == INFINITY) {
          if (uVar4 < 3) {
            param_2 = *(float *)(uVar4 * 4 + 0x2cd5301c);
          }
          else {
            param_2 = 0.7853982;
          }
        }
        else if (uVar4 < 3) {
          param_2 = *(float *)(uVar4 * 4 + 0x2cd53010);
        }
        else {
          param_2 = 0.0;
        }
      }
      else {
        if (fVar2 == INFINITY) goto LAB_0c683d96;
        iVar3 = (int)fVar2 - (int)fVar6;
        iVar5 = iVar3 >> 0x17;
        if (iVar3 < 0x1e800000) {
          if (((int)param_2 < 0) &&
             (bVar7 = SCARRY4(iVar5,0x3c), iVar5 = iVar5 + 0x3c, iVar5 < 0 != bVar7)) {
            param_2 = 0.0;
          }
          else {
            FUN_0c68481c(param_1 / param_2,iVar5,iVar3,param_5 - 0x27);
            param_2 = (float)FUN_0c6845f0();
          }
        }
        else {
          param_2 = 1.5707964;
        }
        if (uVar4 == 1) {
          param_2 = (float)((int)param_2 + -0x80000000);
        }
        else if (uVar4 == 2) {
          param_2 = 3.1415927 - (param_2 + 8.742278e-08);
        }
        else if (uVar4 != 0) {
          param_2 = (param_2 + 8.742278e-08) - 3.1415927;
        }
      }
    }
  }
  else {
    param_2 = param_2 + param_1;
  }
  return param_2;
}


