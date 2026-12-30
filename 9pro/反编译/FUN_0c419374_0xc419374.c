// FUN_0c419374 @ 0xc419374  (thumb)

void FUN_0c419374(int param_1,undefined4 param_2,uint param_3,int param_4,int param_5,int param_6,
                 char param_7,char param_8)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  uint uVar2;
  uint uVar3;
  undefined1 uVar4;
  bool bVar5;
  undefined4 uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  if (param_1 != 0) {
    if (param_7 == '\0') {
      if (*(char *)(param_1 + 0x25) != '\0') {
        *(undefined4 *)(param_1 + 0x248) = 0;
        *(undefined4 *)(param_1 + 0x24c) = 0;
        *(undefined4 *)(param_1 + 0x250) = 0;
        *(undefined4 *)(param_1 + 0x240) = 0xffffffff;
      }
    }
    else {
      if ((*(char *)(param_1 + 0x25) != '\0') && (param_8 == '\0')) {
        uVar2 = (*(int *)(param_1 + 0x30) + param_3) - *(int *)(param_1 + 0x28);
        if (0x1517f < uVar2) {
          uVar2 = 0x15180;
        }
        *(uint *)(param_1 + 0x30) = uVar2;
        if ((float)(longlong)(int)uVar2 < 5400.0 == NAN((float)(longlong)(int)uVar2)) {
          uVar4 = 1;
          if (*(char *)(param_1 + 0x22c) == '\0') {
            city_list_create(2,0x2c769edc,0x2c769f72,0x49,0x2c769edc);
          }
        }
        else {
          uVar4 = 0;
        }
        *(undefined1 *)(param_1 + 0x22c) = uVar4;
        if (*(uint *)(param_1 + 0x30) < 18000) {
          uVar4 = 0;
        }
        else {
          uVar4 = 1;
          if (*(char *)(param_1 + 0x22d) == '\0') {
            city_list_create(2,0x2c769edc,0x2c769f89,0x49,0x2c769edc);
          }
        }
        uVar3 = *(uint *)(param_1 + 0x30);
        *(undefined1 *)(param_1 + 0x22d) = uVar4;
        uVar2 = uVar3;
        if (uVar3 < 0x2a30) {
          uVar2 = 0;
        }
        uVar4 = (undefined1)uVar2;
        if (0x2a2f < uVar3) {
          uVar4 = 1;
        }
        *(undefined1 *)(param_1 + 0x22e) = uVar4;
      }
      *(uint *)(param_1 + 0x28) = param_3;
      *(int *)(param_1 + 0x2c) = param_4;
    }
    *(char *)(param_1 + 0x25) = param_7;
    if (param_8 == '\0') {
      if (param_7 != '\0') {
        *(undefined4 *)(param_1 + 0x38) = 0;
        *(undefined4 *)(param_1 + 0x3c) = 0;
        uVar2 = *(uint *)(param_1 + 0x240);
        *(int *)(param_1 + 0x240) = param_6;
        iVar1 = 0;
        if (uVar2 < 2) {
          iVar1 = (*(int *)(param_1 + 0x250) + param_3) - *(int *)(param_1 + 0x248);
        }
        *(uint *)(param_1 + 0x248) = param_3;
        *(int *)(param_1 + 0x24c) = param_4;
        *(int *)(param_1 + 0x250) = iVar1;
        if (param_5 < 1) {
          if ((*(int *)(param_1 + 0x234) != 0 || *(int *)(param_1 + 0x230) != 0) &&
             ((((*(int *)(param_1 + 0x20) < 5 || (*(char *)(param_1 + 0x24) == '\0')) &&
               (600 < param_3 - *(int *)(param_1 + 0x230))) && (param_6 < 3)))) {
            *(uint *)(param_1 + 600) = param_3;
            *(int *)(param_1 + 0x25c) = param_4;
            city_list_create(3,0x2c769edc,0x2c76a007,0x57,0x2c769edc);
            if (*(int *)(param_1 + 4) != 0) {
              city_list_create(2,0x2c769edc,0x2c76a01f,0x49,0x2c769edc);
                    /* WARNING: Could not recover jumptable at 0x0c4195d6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (**(code **)(param_1 + 4))(1,0,*(undefined4 *)(param_1 + 8));
              return;
            }
          }
        }
        else {
          *(uint *)(param_1 + 0x230) = param_3;
          *(int *)(param_1 + 0x234) = param_4;
          if (*(int *)(param_1 + 0x25c) != 0 || *(int *)(param_1 + 600) != 0) {
            city_list_create(2,0x2c769edc,0x2c769fb2,0x49,0x2c769edc,
                             param_3 - *(int *)(param_1 + 600));
            *(undefined4 *)(param_1 + 600) = 0;
            *(undefined4 *)(param_1 + 0x25c) = 0;
          }
          if ((param_6 < 3) && (param_5 - 0x28U < 0x3d)) {
            fVar9 = *(float *)(param_1 + 0x228);
            fVar7 = (float)(longlong)param_5;
            if ((fVar9 == 40.0 || fVar9 < 40.0 != NAN(fVar9)) ||
               ((-1 < (int)((uint)(fVar9 < 100.0) << 0x1f) ||
                (fVar8 = fVar9 + 20.0, fVar7 == fVar8 || fVar7 < fVar8 != (NAN(fVar7) || NAN(fVar8))
                )))) {
              FUN_0c416e6c(param_1 + 0xc,param_1 + 0x20,5);
              if (*(char *)(param_1 + 0x22c) != '\0') {
                iVar1 = *(int *)(param_1 + 0x20);
                if (*(char *)(param_1 + 0x24) == '\0') {
                  if (iVar1 < 5) {
                    return;
                  }
                  city_list_create(2,0x2c769edc,0x2c769ff3,0x49,0x2c769edc,
                                   *(undefined1 *)(param_1 + 0x22e),iVar1);
                  uVar6 = extraout_r1_00;
                }
                else {
                  uVar2 = param_4 - *(int *)(param_1 + 0x23c);
                  uVar3 = (uint)(param_3 < *(uint *)(param_1 + 0x238));
                  if (uVar2 == uVar3 &&
                      (uint)(0x1c20 < param_3 - *(uint *)(param_1 + 0x238)) <= uVar2 - uVar3) {
                    return;
                  }
                  if (iVar1 < 5) {
                    return;
                  }
                  city_list_create(2,0x2c769edc,0x2c769fde,0x49,0x2c769edc);
                  uVar6 = extraout_r1;
                }
                iVar1 = FUN_0c419220(param_1,uVar6,param_3,param_4);
                if (iVar1 != 0) {
                  *(uint *)(param_1 + 0x238) = param_3;
                  *(int *)(param_1 + 0x23c) = param_4;
                }
              }
            }
            else {
              FUN_0c486028(fVar9);
              city_list_create(2,0x2c769edc,0x2c769fca,0x49,0x2c769edc);
            }
          }
        }
      }
    }
    else if (0 < param_5) {
      uVar2 = *(uint *)(param_1 + 0x38);
      uVar3 = *(uint *)(param_1 + 0x3c) | uVar2;
      bVar5 = uVar3 != 0;
      if (bVar5) {
        uVar3 = *(uint *)(param_1 + 0x40);
      }
      *(uint *)(param_1 + 0x38) = param_3;
      *(int *)(param_1 + 0x3c) = param_4;
      if (bVar5) {
        uVar3 = (uVar3 + param_3) - uVar2;
      }
      if (bVar5) {
        *(uint *)(param_1 + 0x40) = uVar3;
      }
      iVar1 = FUN_0c416e6c((float)(longlong)param_5,param_1 + 0x44,param_1 + 0x224,0x78);
      if ((iVar1 != 0) &&
         ((0x2a30 < *(uint *)(param_1 + 0x40) || (0x3b < *(int *)(param_1 + 0x224))))) {
        uVar6 = FUN_0c3f0db0(param_1 + 0x44);
        *(undefined4 *)(param_1 + 0x228) = uVar6;
        FUN_0c486028(uVar6);
        FUN_0c06860c(0x200be268,0x100,0x2c769fa1);
        FUN_0c06b0e8(6,0x2c671d0c,0x2c671d05,0x2c769edc,0x200be268);
        return;
      }
    }
  }
  return;
}


