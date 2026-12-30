// FUN_0c4cb9d4 @ 0xc4cb9d4  (thumb)

void FUN_0c4cb9d4(int param_1)

{
  ushort uVar1;
  undefined1 *puVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  undefined4 uVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  byte *pbVar20;
  undefined8 uVar21;
  
  if (((param_1 == 0) || (pbVar20 = *(byte **)(param_1 + 0x18), pbVar20 == (byte *)0x0)) ||
     (*(int *)(param_1 + 0x1c) == 0)) {
    FUN_0c130d20(3,0x2cb9b234,0x2cb7aa24,0x2cd27f84);
  }
  else {
    uVar9 = (uint)pbVar20[1];
    uVar14 = (uint)*pbVar20;
    FUN_0c130d20(6,0x2cb9b340,0x2cb7aa24,0x2cd27f84,uVar14,uVar9);
    if (*pbVar20 == 8) {
      if (pbVar20[1] == 0x57) {
        FUN_0c130d20(6,0x2cbb4988,0x2cb7aa24,0x2cd27f68,uVar14,uVar9);
        if (iRam201148b0 == 0) {
          iRam201148b0 = async_complete_screen_state_change(1,0xdf40);
        }
        FUN_0c130d20(6,0x2cbb49ac,0x2cb7aa24,0x2cd27f68,iRam201148b0,uVar9);
        iVar10 = iRam201148b0;
        if (iRam201148b0 != 0) {
          uVar16 = *(undefined4 *)(iRam201148b0 + 4);
          func_0x0c4c8980(iRam201148b0,0,0xdf40);
          *(undefined4 *)(iVar10 + 4) = uVar16;
          *(byte *)(iVar10 + 8) = pbVar20[0x10];
          uVar16 = *(undefined4 *)(pbVar20 + 0x1c);
          *(undefined4 *)(iVar10 + 0x10) = *(undefined4 *)(pbVar20 + 0x18);
          *(undefined4 *)(iVar10 + 0x14) = uVar16;
          *(char *)(iVar10 + 0x18) = (char)*(undefined2 *)(pbVar20 + 0x20);
          uVar9 = (uint)pbVar20[0x20];
          if (0x1b < uVar9) {
            uVar9 = 0x1c;
          }
          FUN_0c130d20(6,0x2cbb49c4,0x2cb7aa24,0x2cd27f68,uVar9);
          iVar10 = iRam201148b0;
          if (uVar9 != 0) {
            uVar14 = 0;
            iVar17 = 0;
            do {
              uVar16 = *(undefined4 *)(*(int *)(pbVar20 + 0x24) + uVar14 * 0xc);
              iVar10 = iVar10 + uVar14 * 0x7f8;
              *(undefined4 *)(iVar10 + 0x20) = uVar16;
              bVar3 = *(byte *)(*(int *)(pbVar20 + 0x24) + uVar14 * 0xc + 4);
              if (1 < bVar3) {
                bVar3 = 2;
              }
              *(byte *)(iVar10 + 0x24) = bVar3;
              iVar15 = uVar14 * 0xc;
              FUN_0c130d20(6,0x2cbb49e8,0x2cb7aa24,0x2cd27f68,uVar16,bVar3);
              iVar10 = iRam201148b0;
              if (bVar3 != 0) {
                iVar5 = iVar17 + 0x14c;
                iVar19 = 0;
                do {
                  iVar11 = uVar14 * 0x7f8 + iVar19 * 0x3f8;
                  iVar10 = iVar11 + iVar10;
                  *(undefined4 *)(iVar10 + 0x28) =
                       *(undefined4 *)
                        (*(int *)(*(int *)(pbVar20 + 0x24) + iVar15 + 8) + iVar19 * 0x40 + 0x3c);
                  iVar18 = iVar19 * 0x40;
                  *(undefined1 *)(iVar10 + 0x2c) =
                       *(undefined1 *)
                        (*(int *)(*(int *)(pbVar20 + 0x24) + iVar15 + 8) + iVar19 * 0x40 + 0x38);
                  *(undefined1 *)(iVar10 + 0x30) =
                       *(undefined1 *)(*(int *)(*(int *)(pbVar20 + 0x24) + iVar15 + 8) + iVar18);
                  iVar6 = *(int *)(*(int *)(pbVar20 + 0x24) + iVar15 + 8) + iVar18;
                  uVar16 = *(undefined4 *)(iVar6 + 0xc);
                  *(undefined4 *)(iVar10 + 0x38) = *(undefined4 *)(iVar6 + 8);
                  *(undefined4 *)(iVar10 + 0x3c) = uVar16;
                  iVar6 = *(int *)(*(int *)(pbVar20 + 0x24) + iVar15 + 8);
                  iVar10 = iVar6 + iVar18;
                  uVar21 = *(undefined8 *)(iVar10 + 8);
                  FUN_0c130d20(6,0x2cbb4a10,0x2cb7aa24,0x2cd27f68,*(undefined4 *)(iVar10 + 0x3c),
                               *(undefined1 *)(iVar10 + 0x38),*(undefined1 *)(iVar6 + iVar18));
                  iVar6 = *(int *)(*(int *)(pbVar20 + 0x24) + iVar15 + 8) + iVar18;
                  iVar10 = iRam201148b0;
                  if (*(char *)(iVar6 + 0x10) != '\0') {
                    uVar16 = *(undefined4 *)(iVar6 + 0x24);
                    uVar7 = (uint)*(byte *)(iVar6 + 0x20);
                    uVar8 = *(undefined4 *)(iVar6 + 0x1c);
                    FUN_0c130d20(6,0x2cbb4a44,0x2cb7aa24,0x2cd27f68,*(undefined1 *)(iVar6 + 0x18),
                                 uVar8,uVar7,uVar16,uVar21);
                    iVar11 = iRam201148b0 + iVar11;
                    *(undefined1 *)(iVar11 + 0x13a) =
                         *(undefined1 *)
                          (*(int *)(*(int *)(pbVar20 + 0x24) + iVar15 + 8) + iVar18 + 0x18);
                    *(undefined4 *)(iVar11 + 0x13c) =
                         *(undefined4 *)
                          (*(int *)(*(int *)(pbVar20 + 0x24) + iVar15 + 8) + iVar18 + 0x1c);
                    *(undefined1 *)(iVar11 + 0x140) =
                         *(undefined1 *)
                          (*(int *)(*(int *)(pbVar20 + 0x24) + iVar15 + 8) + iVar18 + 0x20);
                    *(undefined4 *)(iVar11 + 0x144) =
                         *(undefined4 *)
                          (*(int *)(*(int *)(pbVar20 + 0x24) + iVar15 + 8) + iVar18 + 0x24);
                    iVar10 = *(int *)(*(int *)(pbVar20 + 0x24) + iVar15 + 8) + iVar18;
                    iVar6 = *(int *)(iVar10 + 0x14);
                    if (iVar6 != 0) {
                      uVar1 = func_0x0c4c85b0(iVar6);
                      FUN_0c130d20(6,0x2cbb4a78,0x2cb7aa24,0x2cd27f68,iVar6,uVar8,uVar7,uVar16,
                                   uVar21);
                      if (0x30 < uVar1) {
                        uVar1 = 0x31;
                      }
                      func_0x0c4c8db0(iRam201148b0 + iVar5 + -0x10c,
                                      *(undefined4 *)
                                       (*(int *)(*(int *)(pbVar20 + 0x24) + iVar15 + 8) + iVar18 +
                                       0x14),uVar1);
                      iVar10 = *(int *)(*(int *)(pbVar20 + 0x24) + iVar15 + 8) + iVar18;
                    }
                    iVar6 = *(int *)(iVar10 + 0x28);
                    if (iVar6 != 0) {
                      uVar1 = func_0x0c4c85b0(iVar6);
                      FUN_0c130d20(6,0x2cbb4a8c,0x2cb7aa24,0x2cd27f68,iVar6,uVar8,uVar7,uVar16,
                                   uVar21);
                      if (0xc6 < uVar1) {
                        uVar1 = 199;
                      }
                      func_0x0c4c8db0(iRam201148b0 + iVar5 + -0xda,
                                      *(undefined4 *)
                                       (*(int *)(*(int *)(pbVar20 + 0x24) + iVar15 + 8) + iVar18 +
                                       0x28),uVar1);
                      iVar10 = *(int *)(*(int *)(pbVar20 + 0x24) + iVar15 + 8) + iVar18;
                    }
                    uVar12 = (uint)*(ushort *)(iVar10 + 0x2c);
                    uVar13 = uVar12;
                    if (0x1d < uVar12) {
                      uVar13 = 0x1e;
                    }
                    FUN_0c130d20(6,0x2cbb4aa8,0x2cb7aa24,0x2cd27f68,uVar12,uVar13,uVar7,uVar16,
                                 uVar21);
                    uVar7 = 0;
                    if (uVar13 != 0) {
                      do {
                        iVar10 = *(int *)(*(int *)(*(int *)(pbVar20 + 0x24) + iVar15 + 8) + iVar18 +
                                         0x30);
                        uVar12 = uVar7 + 1;
                        FUN_0c130d20(6,0x2cbb4ac0,0x2cb7aa24,0x2cd27f68,
                                     *(undefined1 *)(iVar10 + uVar7 * 0x18),
                                     *(undefined2 *)(iVar10 + uVar7 * 0x18 + 2));
                        uVar7 = uVar12;
                      } while (uVar13 != uVar12);
                    }
                    iVar10 = iRam201148b0;
                    func_0x0c4c8db0(iRam201148b0 + iVar5,
                                    *(undefined4 *)
                                     (*(int *)(*(int *)(pbVar20 + 0x24) + iVar15 + 8) + iVar18 +
                                     0x30),uVar13 * 0x18);
                    *(char *)(uVar14 * 0x7f8 + iVar19 * 0x3f8 + iVar10 + 0x148) =
                         (char)*(undefined2 *)
                                (*(int *)(*(int *)(pbVar20 + 0x24) + iVar15 + 8) + iVar18 + 0x2c);
                  }
                  if (iVar19 == 1) {
                    bVar4 = 2;
                  }
                  else {
                    bVar4 = 1;
                  }
                  iVar19 = 1;
                  iVar5 = iVar5 + 0x3f8;
                } while (bVar4 < bVar3);
              }
              uVar14 = uVar14 + 1;
              iVar17 = iVar17 + 0x7f8;
            } while (uVar9 != uVar14);
          }
          FUN_0c4cb894(iVar10);
        }
        FUN_0c130d20(6,0x2cbb4adc,0x2cb7aa24,0x2cd27f68,*(undefined2 *)(pbVar20 + 0x20));
        uRam201144a8 = 1;
      }
      else if (pbVar20[1] == 0x58) {
        FUN_0c130d20(6,0x2cbb4b00,0x2cb7aa24,0x2cd27fc0,uVar14,uVar9);
        if (iRam201148b0 != 0) {
          puVar2 = (undefined1 *)func_0x0c4c8980(iRam201148b0,0,0xdf40);
          *puVar2 = 1;
          FUN_0c4cb894();
        }
        uRam201144a8 = 0;
      }
    }
  }
  return;
}


