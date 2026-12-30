// FUN_0c5212e8 @ 0xc5212e8  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0c52137c) overlaps instruction at (ram,0x0c52137a)
    */

undefined4 FUN_0c5212e8(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int unaff_r4;
  int iVar6;
  undefined1 *unaff_r5;
  int unaff_r6;
  int iVar7;
  int unaff_r7;
  int iVar8;
  int iVar9;
  char in_NG;
  char in_OV;
  undefined4 in_cr4;
  
  if (in_NG == in_OV) {
    coprocessor_loadlong(6,in_cr4,param_2);
code_r0x0c521380:
    func_0x0c4c7aa8();
  }
  else {
    *(undefined4 *)(unaff_r6 + 0x3c) = param_1;
    if (0xbb < unaff_r4) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    iVar6 = *(int *)(unaff_r7 + 0x54);
    iVar7 = *(int *)(*(int *)(iVar6 + 0x10) + 0x60);
    iVar5 = FUN_0c603830(*(undefined4 *)(unaff_r6 + 0x14));
    if (iVar7 == *(int *)(iVar5 + 0xb0)) {
      FUN_0c130d20(3,0x2cbc6c74,0x2cbc5fe8,0x2cd2db84);
      iVar7 = *(int *)(*(int *)(iVar6 + 0x10) + 0x78);
      iVar5 = FUN_0c603830();
      if (iVar7 != *(int *)(iVar5 + 0xb4)) {
        FUN_0c130d20(3,0x2cbc6c94,0x2cbc5fe8,0x2cd2db84);
        return 0xffffffff;
      }
    }
    else {
      iVar7 = *(int *)(*(int *)(iVar6 + 0x10) + 0x48);
      iVar5 = FUN_0c603830();
      if ((iVar7 == *(int *)(iVar5 + 0xa8)) &&
         (iVar7 = *(int *)(*(int *)(iVar6 + 0x10) + 0x60), iVar5 = FUN_0c603830(),
         iVar7 != *(int *)(iVar5 + 0xb0))) {
        FUN_0c130d20(3,0x2cbc6cc0,0x2cbc5fe8,0x2cd2db84);
        iVar7 = *(int *)(*(int *)(iVar6 + 0x10) + 0x60);
        iVar5 = FUN_0c603830();
        if (iVar7 != *(int *)(iVar5 + 0xb4)) {
          FUN_0c130d20(3,0x2cbc6cd8,0x2cbc5fe8,0x2cd2db84);
          return 0xffffffff;
        }
      }
    }
    iVar5 = *(int *)(iVar6 + 0x10);
    if (0 < *(int *)(iVar6 + 0xc)) {
      iVar7 = 0;
      do {
        iVar9 = *(int *)(iVar5 + iVar7 * 0x18);
        iVar5 = FUN_0c603830();
        iVar8 = iVar7 * 0x18;
        if (iVar9 == *(int *)(iVar5 + 0x9c)) {
          iVar8 = *(int *)(iVar6 + 0x10) + iVar8;
          cVar1 = *(char *)(iVar8 + 8);
          if (cVar1 == '\x03') {
            *(undefined4 *)(unaff_r5 + 8) = *(undefined4 *)(iVar8 + 0x10);
            iVar5 = *(int *)(iVar6 + 0x10);
          }
          else {
            if (cVar1 != '\x02') {
              FUN_0c130d20(3,0x2cbc6d20,0x2cbc5fe8,0x2cd2db84);
              func_0x0c4c7aa8();
              return 0xffffffff;
            }
            iVar5 = func_0x0c4c7a40(0x20);
            if (iVar5 == 0) {
              FUN_0c130d20(3,0x2cbc6cf8,0x2cbc5fe8,0x2cd2db84);
              goto code_r0x0c521380;
            }
            FUN_0c12a8bc(iVar5,0x20,0x2cbc6d1c);
            *(int *)(unaff_r5 + 8) = iVar5;
            iVar5 = *(int *)(iVar6 + 0x10);
          }
        }
        else {
          iVar9 = *(int *)(*(int *)(iVar6 + 0x10) + iVar7 * 0x18);
          iVar5 = FUN_0c603830();
          if (iVar9 == *(int *)(iVar5 + 0xa0)) {
            iVar8 = *(int *)(iVar6 + 0x10) + iVar8;
            uVar2 = FUN_0c67e45c(*(undefined4 *)(iVar8 + 0x10),*(undefined4 *)(iVar8 + 0x14));
            *unaff_r5 = uVar2;
            iVar5 = *(int *)(iVar6 + 0x10);
          }
          else {
            iVar9 = *(int *)(*(int *)(iVar6 + 0x10) + iVar7 * 0x18);
            iVar5 = FUN_0c603830();
            if (iVar9 == *(int *)(iVar5 + 0xa4)) {
              iVar8 = *(int *)(iVar6 + 0x10) + iVar8;
              uVar2 = FUN_0c67e45c(*(undefined4 *)(iVar8 + 0x10),*(undefined4 *)(iVar8 + 0x14));
              unaff_r5[1] = uVar2;
              FUN_0c130d20(3,0x2cbc6d50,0x2cbc5fe8,0x2cd2db84);
              iVar5 = *(int *)(iVar6 + 0x10);
            }
            else {
              iVar9 = *(int *)(*(int *)(iVar6 + 0x10) + iVar7 * 0x18);
              iVar5 = FUN_0c603830();
              if (iVar9 == *(int *)(iVar5 + 0xa8)) {
                iVar8 = *(int *)(iVar6 + 0x10) + iVar8;
                uVar2 = FUN_0c67e45c(*(undefined4 *)(iVar8 + 0x10),*(undefined4 *)(iVar8 + 0x14));
                unaff_r5[2] = uVar2;
                iVar5 = *(int *)(iVar6 + 0x10);
              }
              else {
                iVar9 = *(int *)(*(int *)(iVar6 + 0x10) + iVar7 * 0x18);
                iVar5 = FUN_0c603830();
                if (iVar9 == *(int *)(iVar5 + 0xac)) {
                  unaff_r5[4] = *(undefined1 *)(*(int *)(iVar6 + 0x10) + iVar8 + 0x10);
                  iVar5 = *(int *)(iVar6 + 0x10);
                }
                else {
                  iVar9 = *(int *)(*(int *)(iVar6 + 0x10) + iVar7 * 0x18);
                  iVar5 = FUN_0c603830();
                  if (iVar9 == *(int *)(iVar5 + 0xb0)) {
                    FUN_0c130d20(3,0x2cbc6d7c,0x2cbc5fe8,0x2cd2db84);
                    iVar8 = *(int *)(iVar6 + 0x10) + iVar8;
                    if (*(char *)(iVar8 + 8) != '\x01') {
                      FUN_0c130d20(3,0x2cbc6d9c,0x2cbc5fe8,0x2cd2db84);
                      return 0xffffffff;
                    }
                    unaff_r5[5] = *(undefined1 *)(iVar8 + 0x10);
                    iVar5 = *(int *)(iVar6 + 0x10);
                  }
                  else {
                    iVar9 = *(int *)(*(int *)(iVar6 + 0x10) + iVar7 * 0x18);
                    iVar5 = FUN_0c603830();
                    if (iVar9 != *(int *)(iVar5 + 0xb4)) {
                      FUN_0c130d20(3,0x2cbc6dd0,0x2cbc5fe8,0x2cd2db84);
LAB_0c5213ea:
                      func_0x0c4c7aa8();
                      return 0xffffffff;
                    }
                    iVar5 = *(int *)(iVar6 + 0x10) + iVar8;
                    uVar2 = FUN_0c67e45c(*(undefined4 *)(iVar5 + 0x10),*(undefined4 *)(iVar5 + 0x14)
                                        );
                    unaff_r5[3] = uVar2;
                    iVar8 = iVar8 + *(int *)(iVar6 + 0x10);
                    cVar1 = *(char *)(iVar8 + 8);
                    *(int *)(unaff_r7 + 8) = *(int *)(iVar6 + 0x10);
                    if (cVar1 != '\x02') goto LAB_0c5213ea;
                    uVar4 = FUN_0c67e40c(*(undefined4 *)(iVar8 + 0x10),*(undefined4 *)(iVar8 + 0x14)
                                        );
                    iVar5 = *(int *)(unaff_r7 + 8);
                    if (uVar4 < 5) {
                      unaff_r5[3] = (char)uVar4;
                      iVar5 = *(int *)(iVar6 + 0x10);
                    }
                  }
                }
              }
            }
          }
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < *(int *)(iVar6 + 0xc));
    }
    if ((*(char *)(iVar5 + 0x20) == '\x02') && (*(char *)(iVar5 + 0x38) == '\x02')) {
      iVar5 = FUN_0c9e0c68();
      if (iVar5 == 0) {
        FUN_0c521fbc();
      }
      *(undefined4 *)(unaff_r7 + 0x38) = *(undefined4 *)(iVar6 + 8);
      *(undefined4 *)(unaff_r7 + 0x34) = *(undefined4 *)(iVar6 + 4);
      iVar5 = iRam20118cb8;
      *(undefined4 *)(unaff_r7 + 0x3c) = 0;
      *(undefined4 *)(unaff_r7 + 0x40) = 0;
      *(undefined4 *)(unaff_r7 + 0x30) = 0;
      *(int *)(unaff_r7 + 0x44) = unaff_r7 + 0x20;
      uVar3 = (**(code **)(iVar5 + 0x18))
                        (*(undefined4 *)(unaff_r7 + 0xc),*(code **)(iVar5 + 0x18),
                         *(undefined4 *)(unaff_r7 + 0x14),*(undefined4 *)(unaff_r7 + 0x10));
      return uVar3;
    }
  }
  return 0xffffffff;
}


