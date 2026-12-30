// FUN_0c4193b0 @ 0xc4193b0  (thumb)

void FUN_0c4193b0(int param_1,undefined4 param_2,uint param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  undefined1 uVar4;
  bool bVar5;
  undefined4 uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  if (param_3 <= param_4) {
    param_4 = param_3;
  }
  *(uint *)(param_1 + 0x30) = param_4;
  if ((float)(longlong)(int)param_4 < 5400.0 == NAN((float)(longlong)(int)param_4)) {
    uVar4 = 1;
    if (*(char *)(param_1 + 0x22c) == '\0') {
      city_list_create(2,0x2c769edc,0x2c769f72,0x49);
    }
  }
  else {
    uVar4 = 0;
  }
  *(undefined1 *)(unaff_r4 + 0x22c) = uVar4;
  if (*(uint *)(unaff_r4 + 0x30) < 18000) {
    uVar4 = 0;
  }
  else {
    uVar4 = 1;
    if (*(char *)(unaff_r4 + 0x22d) == '\0') {
      city_list_create(2,0x2c769edc,0x2c769f89,0x49);
    }
  }
  uVar2 = *(uint *)(unaff_r4 + 0x30);
  *(undefined1 *)(unaff_r4 + 0x22d) = uVar4;
  uVar3 = uVar2;
  if (uVar2 < 0x2a30) {
    uVar3 = 0;
  }
  uVar4 = (undefined1)uVar3;
  if (0x2a2f < uVar2) {
    uVar4 = 1;
  }
  *(undefined1 *)(unaff_r4 + 0x22e) = uVar4;
  *(uint *)(unaff_r4 + 0x28) = unaff_r5;
  *(int *)(unaff_r4 + 0x2c) = unaff_r6;
  *(char *)(unaff_r4 + 0x25) = (char)unaff_r9;
  if (unaff_r7 == 0) {
    if (unaff_r9 != 0) {
      *(undefined4 *)(unaff_r4 + 0x38) = 0;
      *(undefined4 *)(unaff_r4 + 0x3c) = 0;
      uVar3 = *(uint *)(unaff_r4 + 0x240);
      *(int *)(unaff_r4 + 0x240) = unaff_r10;
      iVar1 = 0;
      if (uVar3 < 2) {
        iVar1 = (*(int *)(unaff_r4 + 0x250) + unaff_r5) - *(int *)(unaff_r4 + 0x248);
      }
      *(uint *)(unaff_r4 + 0x248) = unaff_r5;
      *(int *)(unaff_r4 + 0x24c) = unaff_r6;
      *(int *)(unaff_r4 + 0x250) = iVar1;
      if (unaff_r8 < 1) {
        if ((*(int *)(unaff_r4 + 0x234) != 0 || *(int *)(unaff_r4 + 0x230) != 0) &&
           ((((*(int *)(unaff_r4 + 0x20) < 5 || (*(char *)(unaff_r4 + 0x24) == '\0')) &&
             (600 < unaff_r5 - *(int *)(unaff_r4 + 0x230))) && (unaff_r10 < 3)))) {
          *(uint *)(unaff_r4 + 600) = unaff_r5;
          *(int *)(unaff_r4 + 0x25c) = unaff_r6;
          city_list_create(3,0x2c769edc,0x2c76a007,0x57);
          if (*(int *)(unaff_r4 + 4) != 0) {
            city_list_create(2,0x2c769edc,0x2c76a01f,0x49);
                    /* WARNING: Could not recover jumptable at 0x0c4195d6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (**(code **)(unaff_r4 + 4))(1,0,*(undefined4 *)(unaff_r4 + 8));
            return;
          }
        }
      }
      else {
        *(uint *)(unaff_r4 + 0x230) = unaff_r5;
        *(int *)(unaff_r4 + 0x234) = unaff_r6;
        if (*(int *)(unaff_r4 + 0x25c) != 0 || *(int *)(unaff_r4 + 600) != 0) {
          city_list_create(2,0x2c769edc,0x2c769fb2,0x49);
          *(undefined4 *)(unaff_r4 + 600) = 0;
          *(undefined4 *)(unaff_r4 + 0x25c) = 0;
        }
        if ((unaff_r10 < 3) && (unaff_r8 - 0x28U < 0x3d)) {
          fVar9 = *(float *)(unaff_r4 + 0x228);
          fVar7 = (float)(longlong)unaff_r8;
          if ((fVar9 == 40.0 || fVar9 < 40.0 != NAN(fVar9)) ||
             ((-1 < (int)((uint)(fVar9 < 100.0) << 0x1f) ||
              (fVar8 = fVar9 + 20.0, fVar7 == fVar8 || fVar7 < fVar8 != (NAN(fVar7) || NAN(fVar8))))
             )) {
            FUN_0c416e6c(unaff_r4 + 0xc,unaff_r4 + 0x20,5);
            if (*(char *)(unaff_r4 + 0x22c) != '\0') {
              if (*(char *)(unaff_r4 + 0x24) == '\0') {
                if (*(int *)(unaff_r4 + 0x20) < 5) {
                  return;
                }
                city_list_create(2,0x2c769edc,0x2c769ff3,0x49);
              }
              else {
                uVar3 = unaff_r6 - *(int *)(unaff_r4 + 0x23c);
                uVar2 = (uint)(unaff_r5 < *(uint *)(unaff_r4 + 0x238));
                if (uVar3 == uVar2 &&
                    (uint)(0x1c20 < unaff_r5 - *(uint *)(unaff_r4 + 0x238)) <= uVar3 - uVar2) {
                  return;
                }
                if (*(int *)(unaff_r4 + 0x20) < 5) {
                  return;
                }
                city_list_create(2,0x2c769edc,0x2c769fde,0x49);
              }
              iVar1 = FUN_0c419220();
              if (iVar1 != 0) {
                *(uint *)(unaff_r4 + 0x238) = unaff_r5;
                *(int *)(unaff_r4 + 0x23c) = unaff_r6;
              }
            }
          }
          else {
            FUN_0c486028(fVar9);
            city_list_create(2,0x2c769edc,0x2c769fca,0x49);
          }
        }
      }
    }
  }
  else if (0 < unaff_r8) {
    uVar3 = *(uint *)(unaff_r4 + 0x38);
    uVar2 = *(uint *)(unaff_r4 + 0x3c) | uVar3;
    bVar5 = uVar2 != 0;
    if (bVar5) {
      uVar2 = *(uint *)(unaff_r4 + 0x40);
    }
    *(uint *)(unaff_r4 + 0x38) = unaff_r5;
    *(int *)(unaff_r4 + 0x3c) = unaff_r6;
    if (bVar5) {
      uVar2 = (uVar2 + unaff_r5) - uVar3;
    }
    if (bVar5) {
      *(uint *)(unaff_r4 + 0x40) = uVar2;
    }
    iVar1 = FUN_0c416e6c((float)(longlong)unaff_r8,unaff_r4 + 0x44,unaff_r4 + 0x224,0x78);
    if ((iVar1 != 0) &&
       ((0x2a30 < *(uint *)(unaff_r4 + 0x40) || (0x3b < *(int *)(unaff_r4 + 0x224))))) {
      uVar6 = FUN_0c3f0db0(unaff_r4 + 0x44);
      *(undefined4 *)(unaff_r4 + 0x228) = uVar6;
      FUN_0c486028(uVar6);
      FUN_0c06860c(0x200be268,0x100,0x2c769fa1);
      FUN_0c06b0e8(6,0x2c671d0c,0x2c671d05,0x2c769edc);
      return;
    }
  }
  return;
}


