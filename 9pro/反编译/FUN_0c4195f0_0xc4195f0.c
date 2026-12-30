// FUN_0c4195f0 @ 0xc4195f0  (thumb)

void FUN_0c4195f0(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r10;
  bool in_ZR;
  bool in_CY;
  float fVar4;
  float fVar5;
  float fVar6;
  
  if (!in_CY || in_ZR) {
    unaff_r7 = (*(int *)(unaff_r4 + 0x250) + unaff_r5) - *(int *)(unaff_r4 + 0x248);
  }
  *(uint *)(unaff_r4 + 0x248) = unaff_r5;
  *(int *)(unaff_r4 + 0x24c) = unaff_r6;
  *(int *)(unaff_r4 + 0x250) = unaff_r7;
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
      fVar6 = *(float *)(unaff_r4 + 0x228);
      fVar4 = (float)(longlong)unaff_r8;
      if ((fVar6 == 40.0 || fVar6 < 40.0 != NAN(fVar6)) ||
         ((-1 < (int)((uint)(fVar6 < 100.0) << 0x1f) ||
          (fVar5 = fVar6 + 20.0, fVar4 == fVar5 || fVar4 < fVar5 != (NAN(fVar4) || NAN(fVar5)))))) {
        FUN_0c416e6c(unaff_r4 + 0xc,unaff_r4 + 0x20,5);
        if (*(char *)(unaff_r4 + 0x22c) != '\0') {
          if (*(char *)(unaff_r4 + 0x24) == '\0') {
            if (*(int *)(unaff_r4 + 0x20) < 5) {
              return;
            }
            city_list_create(2,0x2c769edc,0x2c769ff3,0x49);
          }
          else {
            uVar1 = unaff_r6 - *(int *)(unaff_r4 + 0x23c);
            uVar2 = (uint)(unaff_r5 < *(uint *)(unaff_r4 + 0x238));
            if (uVar1 == uVar2 &&
                (uint)(0x1c20 < unaff_r5 - *(uint *)(unaff_r4 + 0x238)) <= uVar1 - uVar2) {
              return;
            }
            if (*(int *)(unaff_r4 + 0x20) < 5) {
              return;
            }
            city_list_create(2,0x2c769edc,0x2c769fde,0x49);
          }
          iVar3 = FUN_0c419220();
          if (iVar3 != 0) {
            *(uint *)(unaff_r4 + 0x238) = unaff_r5;
            *(int *)(unaff_r4 + 0x23c) = unaff_r6;
          }
        }
      }
      else {
        FUN_0c486028(fVar6);
        city_list_create(2,0x2c769edc,0x2c769fca,0x49);
      }
    }
  }
  return;
}


