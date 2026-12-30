// FUN_0c52088c @ 0xc52088c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c52088c(void)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  int unaff_r4;
  int iVar7;
  int unaff_r7;
  int iVar8;
  int iVar9;
  
  iVar7 = *(int *)(unaff_r4 + 8);
  iVar3 = FUN_0c603830();
  if (iVar7 == *(int *)(iVar3 + 0xb8)) {
    puVar4 = (undefined4 *)func_0x0c4c7a40(0xc);
    if (puVar4 == (undefined4 *)0x0) {
      FUN_0c130d20(3,0x2cbaa278,0x2cbc5fe8,0x2cd2db84);
    }
    else {
      FUN_0c130d20(3,0x2cbc6b3c,0x2cbc5fe8,0x2cd2dac4);
      *puVar4 = 0;
      *(undefined2 *)(puVar4 + 1) = 0;
      puVar4[2] = 0;
      if (*(int *)(unaff_r4 + 0xc) < 5) {
        FUN_0c130d20(3,0x2cbc6b5c,0x2cbc5fe8,0x2cd2db84);
      }
      else {
        iVar7 = **(int **)(unaff_r4 + 0x10);
        iVar3 = FUN_0c603830();
        if (iVar7 == *(int *)(iVar3 + 0x9c)) {
          iVar7 = *(int *)(*(int *)(unaff_r4 + 0x10) + 0x18);
          iVar3 = FUN_0c603830();
          if (iVar7 == *(int *)(iVar3 + 0xa0)) {
            iVar7 = *(int *)(*(int *)(unaff_r4 + 0x10) + 0x30);
            iVar3 = FUN_0c603830();
            if (iVar7 == *(int *)(iVar3 + 0xa4)) {
              iVar7 = *(int *)(*(int *)(unaff_r4 + 0x10) + 0x48);
              iVar3 = FUN_0c603830();
              if (iVar7 == *(int *)(iVar3 + 0xa8)) {
                iVar7 = *(int *)(*(int *)(unaff_r4 + 0x10) + 0x48);
                iVar3 = FUN_0c603830();
                if ((iVar7 != *(int *)(iVar3 + 0xa8)) ||
                   (iVar7 = *(int *)(*(int *)(unaff_r4 + 0x10) + 0x60), iVar3 = FUN_0c603830(),
                   iVar7 == *(int *)(iVar3 + 0xb0))) goto LAB_0c52105e;
                FUN_0c130d20(3,_FUN_0c5212f8,0x2cbc5fe8,0x2cd2db84);
              }
              else {
                FUN_0c130d20(3,0x2cbc6bc0,0x2cbc5fe8,0x2cd2db84);
                iVar7 = *(int *)(*(int *)(unaff_r4 + 0x10) + 0x48);
                iVar3 = FUN_0c603830();
                if (iVar7 == *(int *)(iVar3 + 0xb0)) {
LAB_0c52105e:
                  iVar3 = *(int *)(unaff_r4 + 0x10);
                  iVar7 = *(int *)(iVar3 + 0x48);
                  if (*(int *)(unaff_r4 + 0xc) == 5) {
                    iVar8 = FUN_0c603830();
                    iVar3 = *(int *)(unaff_r4 + 0x10);
                    if (*(int *)(iVar8 + 0xa8) == iVar7) {
                      iVar7 = *(int *)(iVar3 + 0x60);
                      iVar3 = FUN_0c603830();
                      if (iVar7 == *(int *)(iVar3 + 0xb0)) {
                        FUN_0c130d20(3,0x2cbc6c40,0x2cbc5fe8,0x2cd2db84);
                        goto LAB_0c5208f6;
                      }
                      iVar3 = *(int *)(unaff_r4 + 0x10);
                    }
                  }
                  iVar7 = *(int *)(iVar3 + 0x48);
                  iVar3 = FUN_0c603830();
                  if ((iVar7 == *(int *)(iVar3 + 0xa8)) &&
                     (iVar7 = *(int *)(*(int *)(unaff_r4 + 0x10) + 0x60), iVar3 = FUN_0c603830(),
                     iVar7 == *(int *)(iVar3 + 0xb0))) {
                    FUN_0c130d20(3,0x2cbc6c74,0x2cbc5fe8,0x2cd2db84);
                    iVar7 = *(int *)(*(int *)(unaff_r4 + 0x10) + 0x78);
                    iVar3 = FUN_0c603830();
                    if (iVar7 != *(int *)(iVar3 + 0xb4)) {
                      FUN_0c130d20(3,0x2cbc6c94,0x2cbc5fe8,0x2cd2db84);
                      goto LAB_0c5208f6;
                    }
                  }
                  else {
                    iVar7 = *(int *)(*(int *)(unaff_r4 + 0x10) + 0x48);
                    iVar3 = FUN_0c603830();
                    if ((iVar7 == *(int *)(iVar3 + 0xa8)) &&
                       (iVar7 = *(int *)(*(int *)(unaff_r4 + 0x10) + 0x60), iVar3 = FUN_0c603830(),
                       iVar7 != *(int *)(iVar3 + 0xb0))) {
                      FUN_0c130d20(3,0x2cbc6cc0,0x2cbc5fe8,0x2cd2db84);
                      iVar7 = *(int *)(*(int *)(unaff_r4 + 0x10) + 0x60);
                      iVar3 = FUN_0c603830();
                      if (iVar7 != *(int *)(iVar3 + 0xb4)) {
                        FUN_0c130d20(3,0x2cbc6cd8,0x2cbc5fe8,0x2cd2db84);
                        goto LAB_0c5208f6;
                      }
                    }
                  }
                  iVar3 = *(int *)(unaff_r4 + 0x10);
                  if (0 < *(int *)(unaff_r4 + 0xc)) {
                    iVar7 = 0;
                    do {
                      iVar9 = *(int *)(iVar3 + iVar7 * 0x18);
                      iVar3 = FUN_0c603830();
                      iVar8 = iVar7 * 0x18;
                      if (iVar9 == *(int *)(iVar3 + 0x9c)) {
                        iVar8 = *(int *)(unaff_r4 + 0x10) + iVar8;
                        cVar1 = *(char *)(iVar8 + 8);
                        if (cVar1 == '\x03') {
                          puVar4[2] = *(undefined4 *)(iVar8 + 0x10);
                          iVar3 = *(int *)(unaff_r4 + 0x10);
                        }
                        else {
                          if (cVar1 != '\x02') {
                            FUN_0c130d20(3,0x2cbc6d20,0x2cbc5fe8,0x2cd2db84);
                            func_0x0c4c7aa8(puVar4);
                            goto LAB_0c5208f6;
                          }
                          iVar3 = func_0x0c4c7a40(0x20);
                          if (iVar3 == 0) {
                            FUN_0c130d20(3,0x2cbc6cf8,0x2cbc5fe8,0x2cd2db84);
                            func_0x0c4c7aa8(puVar4);
                            goto LAB_0c5208f6;
                          }
                          FUN_0c12a8bc(iVar3,0x20,0x2cbc6d1c);
                          puVar4[2] = iVar3;
                          iVar3 = *(int *)(unaff_r4 + 0x10);
                        }
                      }
                      else {
                        iVar9 = *(int *)(*(int *)(unaff_r4 + 0x10) + iVar7 * 0x18);
                        iVar3 = FUN_0c603830();
                        if (iVar9 == *(int *)(iVar3 + 0xa0)) {
                          iVar8 = *(int *)(unaff_r4 + 0x10) + iVar8;
                          uVar2 = FUN_0c67e45c(*(undefined4 *)(iVar8 + 0x10),
                                               *(undefined4 *)(iVar8 + 0x14));
                          *(undefined1 *)puVar4 = uVar2;
                          iVar3 = *(int *)(unaff_r4 + 0x10);
                        }
                        else {
                          iVar9 = *(int *)(*(int *)(unaff_r4 + 0x10) + iVar7 * 0x18);
                          iVar3 = FUN_0c603830();
                          if (iVar9 == *(int *)(iVar3 + 0xa4)) {
                            iVar8 = *(int *)(unaff_r4 + 0x10) + iVar8;
                            uVar2 = FUN_0c67e45c(*(undefined4 *)(iVar8 + 0x10),
                                                 *(undefined4 *)(iVar8 + 0x14));
                            *(undefined1 *)((int)puVar4 + 1) = uVar2;
                            FUN_0c130d20(3,0x2cbc6d50,0x2cbc5fe8,0x2cd2db84);
                            iVar3 = *(int *)(unaff_r4 + 0x10);
                          }
                          else {
                            iVar9 = *(int *)(*(int *)(unaff_r4 + 0x10) + iVar7 * 0x18);
                            iVar3 = FUN_0c603830();
                            if (iVar9 == *(int *)(iVar3 + 0xa8)) {
                              iVar8 = *(int *)(unaff_r4 + 0x10) + iVar8;
                              uVar2 = FUN_0c67e45c(*(undefined4 *)(iVar8 + 0x10),
                                                   *(undefined4 *)(iVar8 + 0x14));
                              *(undefined1 *)((int)puVar4 + 2) = uVar2;
                              iVar3 = *(int *)(unaff_r4 + 0x10);
                            }
                            else {
                              iVar9 = *(int *)(*(int *)(unaff_r4 + 0x10) + iVar7 * 0x18);
                              iVar3 = FUN_0c603830();
                              if (iVar9 == *(int *)(iVar3 + 0xac)) {
                                *(undefined1 *)(puVar4 + 1) =
                                     *(undefined1 *)(*(int *)(unaff_r4 + 0x10) + iVar8 + 0x10);
                                iVar3 = *(int *)(unaff_r4 + 0x10);
                              }
                              else {
                                iVar9 = *(int *)(*(int *)(unaff_r4 + 0x10) + iVar7 * 0x18);
                                iVar3 = FUN_0c603830();
                                if (iVar9 != *(int *)(iVar3 + 0xb0)) {
                                  iVar9 = *(int *)(*(int *)(unaff_r4 + 0x10) + iVar7 * 0x18);
                                  iVar3 = FUN_0c603830();
                                  if (iVar9 == *(int *)(iVar3 + 0xb4)) {
                                    iVar3 = *(int *)(unaff_r4 + 0x10) + iVar8;
                                    uVar2 = FUN_0c67e45c(*(undefined4 *)(iVar3 + 0x10),
                                                         *(undefined4 *)(iVar3 + 0x14));
                                    *(undefined1 *)((int)puVar4 + 3) = uVar2;
                                    iVar8 = iVar8 + *(int *)(unaff_r4 + 0x10);
                                    cVar1 = *(char *)(iVar8 + 8);
                                    *(int *)(unaff_r7 + 8) = *(int *)(unaff_r4 + 0x10);
                                    if (cVar1 == '\x02') {
                                      uVar6 = FUN_0c67e40c(*(undefined4 *)(iVar8 + 0x10),
                                                           *(undefined4 *)(iVar8 + 0x14));
                                      iVar3 = *(int *)(unaff_r7 + 8);
                                      if (uVar6 < 5) {
                                        *(char *)((int)puVar4 + 3) = (char)uVar6;
                                        iVar3 = *(int *)(unaff_r4 + 0x10);
                                      }
                                      goto LAB_0c5210d4;
                                    }
                                  }
                                  else {
                                    FUN_0c130d20(3,0x2cbc6dd0,0x2cbc5fe8,0x2cd2db84);
                                  }
                                  func_0x0c4c7aa8(puVar4);
                                  goto LAB_0c5208f6;
                                }
                                FUN_0c130d20(3,0x2cbc6d7c,0x2cbc5fe8,0x2cd2db84);
                                iVar8 = *(int *)(unaff_r4 + 0x10) + iVar8;
                                if (*(char *)(iVar8 + 8) != '\x01') {
                                  FUN_0c130d20(3,0x2cbc6d9c,0x2cbc5fe8,0x2cd2db84);
                                  goto LAB_0c5208f6;
                                }
                                *(undefined1 *)((int)puVar4 + 5) = *(undefined1 *)(iVar8 + 0x10);
                                iVar3 = *(int *)(unaff_r4 + 0x10);
                              }
                            }
                          }
                        }
                      }
LAB_0c5210d4:
                      iVar7 = iVar7 + 1;
                    } while (iVar7 < *(int *)(unaff_r4 + 0xc));
                  }
                  if ((*(char *)(iVar3 + 0x20) == '\x02') && (*(char *)(iVar3 + 0x38) == '\x02')) {
                    iVar3 = FUN_0c9e0c68();
                    if (iVar3 == 0) {
                      FUN_0c521fbc(puVar4);
                    }
                    goto LAB_0c5209b0;
                  }
                }
                else {
                  FUN_0c130d20(3,0x2cbc6be8,0x2cbc5fe8,0x2cd2db84);
                }
              }
            }
            else {
              FUN_0c130d20(3,0x2cbc6ba8,0x2cbc5fe8,0x2cd2db84);
            }
          }
          else {
            FUN_0c130d20(3,0x2cbc6b90,0x2cbc5fe8,0x2cd2db84);
          }
        }
        else {
          FUN_0c130d20(3,0x2cbc6b78,0x2cbc5fe8,0x2cd2db84);
        }
      }
    }
LAB_0c5208f6:
    uVar5 = 0xffffffff;
  }
  else {
    iVar7 = *(int *)(unaff_r4 + 8);
    iVar3 = FUN_0c603830();
    if (iVar7 == *(int *)(iVar3 + 0xbc)) {
      FUN_0c5220e8();
    }
LAB_0c5209b0:
    *(undefined4 *)(unaff_r7 + 0x38) = *(undefined4 *)(unaff_r4 + 8);
    *(undefined4 *)(unaff_r7 + 0x34) = *(undefined4 *)(unaff_r4 + 4);
    iVar3 = iRam20118cb8;
    *(undefined4 *)(unaff_r7 + 0x3c) = 0;
    *(undefined4 *)(unaff_r7 + 0x40) = 0;
    *(undefined4 *)(unaff_r7 + 0x30) = 0;
    *(int *)(unaff_r7 + 0x44) = unaff_r7 + 0x20;
    uVar5 = (**(code **)(iVar3 + 0x18))
                      (*(undefined4 *)(unaff_r7 + 0xc),*(code **)(iVar3 + 0x18),
                       *(undefined4 *)(unaff_r7 + 0x14),*(undefined4 *)(unaff_r7 + 0x10));
  }
  return uVar5;
}


