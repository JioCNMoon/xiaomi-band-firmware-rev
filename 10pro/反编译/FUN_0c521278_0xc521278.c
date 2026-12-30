// FUN_0c521278 @ 0xc521278  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c521278(void)

{
  char cVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int unaff_r4;
  undefined1 *unaff_r5;
  int iVar6;
  int unaff_r6;
  int unaff_r7;
  int iVar7;
  int iVar8;
  
  iVar5 = FUN_0c603830();
  if (unaff_r6 == *(int *)(iVar5 + 0xb0)) {
    iVar5 = *(int *)(unaff_r4 + 0x10);
    iVar6 = *(int *)(iVar5 + 0x48);
    if (*(int *)(unaff_r4 + 0xc) == 5) {
      iVar7 = FUN_0c603830();
      iVar5 = *(int *)(unaff_r4 + 0x10);
      if (*(int *)(iVar7 + 0xa8) == iVar6) {
        iVar6 = *(int *)(iVar5 + 0x60);
        iVar5 = FUN_0c603830();
        if (iVar6 == *(int *)(iVar5 + 0xb0)) {
          FUN_0c130d20(3,0x2cbc6c40,0x2cbc5fe8,0x2cd2db84);
          return 0xffffffff;
        }
        iVar5 = *(int *)(unaff_r4 + 0x10);
      }
    }
    iVar6 = *(int *)(iVar5 + 0x48);
    iVar5 = FUN_0c603830();
    if ((iVar6 == *(int *)(iVar5 + 0xa8)) &&
       (iVar6 = *(int *)(*(int *)(unaff_r4 + 0x10) + 0x60), iVar5 = FUN_0c603830(),
       iVar6 == *(int *)(iVar5 + 0xb0))) {
      FUN_0c130d20(3,0x2cbc6c74,0x2cbc5fe8,0x2cd2db84);
      iVar6 = *(int *)(*(int *)(unaff_r4 + 0x10) + 0x78);
      iVar5 = FUN_0c603830();
      if (iVar6 != *(int *)(iVar5 + 0xb4)) {
        FUN_0c130d20(3,0x2cbc6c94,0x2cbc5fe8,0x2cd2db84);
        return 0xffffffff;
      }
    }
    else {
      iVar6 = *(int *)(*(int *)(unaff_r4 + 0x10) + 0x48);
      iVar5 = FUN_0c603830();
      if ((iVar6 == *(int *)(iVar5 + 0xa8)) &&
         (iVar6 = *(int *)(*(int *)(unaff_r4 + 0x10) + 0x60), iVar5 = FUN_0c603830(),
         iVar6 != *(int *)(iVar5 + 0xb0))) {
        FUN_0c130d20(3,0x2cbc6cc0,0x2cbc5fe8,0x2cd2db84);
        iVar6 = *(int *)(*(int *)(unaff_r4 + 0x10) + 0x60);
        iVar5 = FUN_0c603830();
        if (iVar6 != *(int *)(iVar5 + 0xb4)) {
          FUN_0c130d20(3,0x2cbc6cd8,0x2cbc5fe8,0x2cd2db84);
          return 0xffffffff;
        }
      }
    }
    iVar5 = *(int *)(unaff_r4 + 0x10);
    if (0 < *(int *)(unaff_r4 + 0xc)) {
      iVar6 = 0;
      do {
        iVar8 = *(int *)(iVar5 + iVar6 * 0x18);
        iVar5 = FUN_0c603830();
        iVar7 = iVar6 * 0x18;
        if (iVar8 == *(int *)(iVar5 + 0x9c)) {
          iVar7 = *(int *)(unaff_r4 + 0x10) + iVar7;
          cVar1 = *(char *)(iVar7 + 8);
          if (cVar1 == '\x03') {
            *(undefined4 *)(unaff_r5 + 8) = *(undefined4 *)(iVar7 + 0x10);
            iVar5 = *(int *)(unaff_r4 + 0x10);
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
              func_0x0c4c7aa8();
              return 0xffffffff;
            }
            FUN_0c12a8bc(iVar5,0x20,0x2cbc6d1c);
            *(int *)(unaff_r5 + 8) = iVar5;
            iVar5 = *(int *)(unaff_r4 + 0x10);
          }
        }
        else {
          iVar8 = *(int *)(*(int *)(unaff_r4 + 0x10) + iVar6 * 0x18);
          iVar5 = FUN_0c603830();
          if (iVar8 == *(int *)(iVar5 + 0xa0)) {
            iVar7 = *(int *)(unaff_r4 + 0x10) + iVar7;
            uVar2 = FUN_0c67e45c(*(undefined4 *)(iVar7 + 0x10),*(undefined4 *)(iVar7 + 0x14));
            *unaff_r5 = uVar2;
            iVar5 = *(int *)(unaff_r4 + 0x10);
          }
          else {
            iVar8 = *(int *)(*(int *)(unaff_r4 + 0x10) + iVar6 * 0x18);
            iVar5 = FUN_0c603830();
            if (iVar8 == *(int *)(iVar5 + 0xa4)) {
              iVar7 = *(int *)(unaff_r4 + 0x10) + iVar7;
              uVar2 = FUN_0c67e45c(*(undefined4 *)(iVar7 + 0x10),*(undefined4 *)(iVar7 + 0x14));
              unaff_r5[1] = uVar2;
              FUN_0c130d20(3,0x2cbc6d50,0x2cbc5fe8,0x2cd2db84);
              iVar5 = *(int *)(unaff_r4 + 0x10);
            }
            else {
              iVar8 = *(int *)(*(int *)(unaff_r4 + 0x10) + iVar6 * 0x18);
              iVar5 = FUN_0c603830();
              if (iVar8 == *(int *)(iVar5 + 0xa8)) {
                iVar7 = *(int *)(unaff_r4 + 0x10) + iVar7;
                uVar2 = FUN_0c67e45c(*(undefined4 *)(iVar7 + 0x10),*(undefined4 *)(iVar7 + 0x14));
                unaff_r5[2] = uVar2;
                iVar5 = *(int *)(unaff_r4 + 0x10);
              }
              else {
                iVar8 = *(int *)(*(int *)(unaff_r4 + 0x10) + iVar6 * 0x18);
                iVar5 = FUN_0c603830();
                if (iVar8 == *(int *)(iVar5 + 0xac)) {
                  unaff_r5[4] = *(undefined1 *)(*(int *)(unaff_r4 + 0x10) + iVar7 + 0x10);
                  iVar5 = *(int *)(unaff_r4 + 0x10);
                }
                else {
                  iVar8 = *(int *)(*(int *)(unaff_r4 + 0x10) + iVar6 * 0x18);
                  iVar5 = FUN_0c603830();
                  if (iVar8 == *(int *)(iVar5 + 0xb0)) {
                    FUN_0c130d20(3,0x2cbc6d7c,0x2cbc5fe8,0x2cd2db84);
                    iVar7 = *(int *)(unaff_r4 + 0x10) + iVar7;
                    if (*(char *)(iVar7 + 8) != '\x01') {
                      FUN_0c130d20(3,0x2cbc6d9c,0x2cbc5fe8,0x2cd2db84);
                      return 0xffffffff;
                    }
                    unaff_r5[5] = *(undefined1 *)(iVar7 + 0x10);
                    iVar5 = *(int *)(unaff_r4 + 0x10);
                  }
                  else {
                    iVar8 = *(int *)(*(int *)(unaff_r4 + 0x10) + iVar6 * 0x18);
                    iVar5 = FUN_0c603830();
                    if (iVar8 != *(int *)(iVar5 + 0xb4)) {
                      FUN_0c130d20(3,0x2cbc6dd0,0x2cbc5fe8,0x2cd2db84);
LAB_0c5213ea:
                      func_0x0c4c7aa8();
                      return 0xffffffff;
                    }
                    iVar5 = *(int *)(unaff_r4 + 0x10) + iVar7;
                    uVar2 = FUN_0c67e45c(*(undefined4 *)(iVar5 + 0x10),*(undefined4 *)(iVar5 + 0x14)
                                        );
                    unaff_r5[3] = uVar2;
                    iVar7 = iVar7 + *(int *)(unaff_r4 + 0x10);
                    cVar1 = *(char *)(iVar7 + 8);
                    *(int *)(unaff_r7 + 8) = *(int *)(unaff_r4 + 0x10);
                    if (cVar1 != '\x02') goto LAB_0c5213ea;
                    uVar4 = FUN_0c67e40c(*(undefined4 *)(iVar7 + 0x10),*(undefined4 *)(iVar7 + 0x14)
                                        );
                    iVar5 = *(int *)(unaff_r7 + 8);
                    if (uVar4 < 5) {
                      unaff_r5[3] = (char)uVar4;
                      iVar5 = *(int *)(unaff_r4 + 0x10);
                    }
                  }
                }
              }
            }
          }
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < *(int *)(unaff_r4 + 0xc));
    }
    if ((*(char *)(iVar5 + 0x20) == '\x02') && (*(char *)(iVar5 + 0x38) == '\x02')) {
      iVar5 = FUN_0c9e0c68();
      if (iVar5 == 0) {
        FUN_0c521fbc();
      }
      *(undefined4 *)(unaff_r7 + 0x38) = *(undefined4 *)(unaff_r4 + 8);
      *(undefined4 *)(unaff_r7 + 0x34) = *(undefined4 *)(unaff_r4 + 4);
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
  else {
    FUN_0c130d20(3,_FUN_0c5212f8,0x2cbc5fe8,0x2cd2db84);
  }
  return 0xffffffff;
}


