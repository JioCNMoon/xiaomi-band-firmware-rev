// FUN_0c9ba058 @ 0xc9ba058  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c9ba058(int param_1)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int unaff_r4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  uint unaff_r6;
  int iVar8;
  int unaff_r7;
  int unaff_r8;
  int *piVar9;
  int unaff_r9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  
  while( true ) {
    uVar2 = async_complete_screen_state_change(param_1 + 1);
    *(undefined4 *)(unaff_r8 + 8) = uVar2;
    uVar10 = *(undefined4 *)(unaff_r4 + 8);
    iVar3 = func_0x0ca00c88(uVar10);
    FUN_0c12a8bc(uVar2,iVar3 + 1,0x2cb417c4,uVar10);
    unaff_r6 = unaff_r6 + 1;
    *(undefined1 *)(unaff_r8 + 0xc) = *(undefined1 *)(unaff_r4 + 0xc);
    if (*(uint *)(unaff_r9 + 0x2c) <= unaff_r6) break;
    while( true ) {
      iVar13 = *(int *)(unaff_r9 + 0x28);
      iVar11 = unaff_r6 * 0x10;
      iVar3 = *(int *)(*(int *)(unaff_r7 + 8) + 0x28);
      unaff_r8 = iVar13 + unaff_r6 * 0x10;
      uVar2 = *(undefined4 *)(iVar3 + iVar11);
      unaff_r4 = iVar3 + unaff_r6 * 0x10;
      *(int *)(unaff_r7 + 0xc) = iVar3;
      iVar3 = func_0x0ca00c88(uVar2);
      uVar2 = async_complete_screen_state_change(iVar3 + 1);
      iVar3 = *(int *)(unaff_r7 + 0xc);
      *(undefined4 *)(iVar13 + iVar11) = uVar2;
      uVar10 = *(undefined4 *)(iVar3 + iVar11);
      iVar3 = func_0x0ca00c88(uVar10);
      FUN_0c12a8bc(uVar2,iVar3 + 1,0x2cb417c4,uVar10);
      iVar3 = func_0x0ca00c88(*(undefined4 *)(unaff_r4 + 4));
      uVar2 = async_complete_screen_state_change(iVar3 + 1);
      *(undefined4 *)(unaff_r8 + 4) = uVar2;
      uVar10 = *(undefined4 *)(unaff_r4 + 4);
      iVar3 = func_0x0ca00c88(uVar10);
      FUN_0c12a8bc(uVar2,iVar3 + 1,0x2cb417c4,uVar10);
      if (*(int *)(unaff_r4 + 8) != 0) break;
      unaff_r6 = unaff_r6 + 1;
      *(undefined1 *)(unaff_r8 + 0xc) = *(undefined1 *)(unaff_r4 + 0xc);
      if (*(uint *)(unaff_r9 + 0x2c) <= unaff_r6) goto LAB_0c9b9d08;
    }
    param_1 = func_0x0ca00c88();
  }
LAB_0c9b9d08:
  bVar1 = *(byte *)(*(int *)(unaff_r7 + 0x24) + 0x95);
  uVar4 = bVar1 & 0x10;
  if ((bVar1 & 0x10) == 0) {
    iVar3 = *(int *)(unaff_r7 + 0x20);
    *(uint *)(*(int *)(iVar3 + 4) + 0x30) = uVar4;
    *(uint *)(*(int *)(iVar3 + 4) + 0x34) = uVar4;
    *(undefined4 *)(*(int *)(iVar3 + 4) + 0x38) = 0xffffffff;
LAB_0c9b9d28:
    bVar1 = *(byte *)(*(int *)(unaff_r7 + 0x24) + 0x95);
    uVar4 = bVar1 & 4;
    if ((bVar1 & 4) == 0) {
      iVar3 = *(int *)(unaff_r7 + 0x20);
      *(char *)(*(int *)(iVar3 + 4) + 0x74) = (char)uVar4;
      *(uint *)(*(int *)(iVar3 + 4) + 0x78) = uVar4;
    }
    else {
      FUN_0c130d20(6,0x2ccaf5b8,0x2cb8991c,0x2cdbc6bc);
      iVar3 = **(int **)(unaff_r7 + 0x20);
      iVar11 = (*(int **)(unaff_r7 + 0x20))[1];
      if (((*(char *)(iVar3 + 0x74) != '\0') && (*(int *)(iVar3 + 0x78) != 0)) &&
         (0 < *(int *)(*(int *)(iVar3 + 0x78) + 4))) {
        *(undefined1 *)(iVar11 + 0x74) = 1;
        iVar13 = async_complete_screen_state_change
                           (1,*(int *)(*(int *)(iVar3 + 0x78) + 4) * 0x14 + 8);
        *(int *)(iVar11 + 0x78) = iVar13;
        if (iVar13 == 0) {
LAB_0c9ba7d0:
          FUN_0c130d20(3,0x2ccaee18,0x2cb8991c,0x2cdbc634);
        }
        else {
          *(undefined4 *)(iVar13 + 4) = *(undefined4 *)(*(int *)(iVar3 + 0x78) + 4);
          piVar9 = *(int **)(iVar3 + 0x78);
          if (piVar9[1] != 0) {
            uVar4 = 0;
            *(int *)(unaff_r7 + 0xc) = iVar3;
            do {
              iVar13 = *(int *)(iVar11 + 0x78) + uVar4 * 0x14;
              *(int *)(iVar13 + 8) = piVar9[uVar4 * 5 + 2];
              *(int *)(iVar13 + 0xc) = piVar9[uVar4 * 5 + 3];
              iVar3 = async_complete_screen_state_change(piVar9[uVar4 * 5 + 5],4);
              *(int *)(iVar13 + 0x18) = iVar3;
              if (iVar3 == 0) {
LAB_0c9ba5e8:
                FUN_0c130d20(3,0x2ccaee30,0x2cb8991c,0x2cdbc634);
                goto LAB_0c9ba1f0;
              }
              iVar3 = piVar9[uVar4 * 5 + 5];
              uVar5 = 0;
              *(int *)(iVar13 + 0x14) = iVar3;
              if (iVar3 != 0) {
                do {
                  uVar10 = *(undefined4 *)(piVar9[uVar4 * 5 + 6] + uVar5 * 4);
                  iVar3 = func_0x0ca00c88(uVar10);
                  iVar6 = *(int *)(iVar13 + 0x18);
                  uVar2 = async_complete_screen_state_change(iVar3 + 1);
                  *(undefined4 *)(iVar6 + uVar5 * 4) = uVar2;
                  iVar3 = *(int *)(*(int *)(iVar13 + 0x18) + uVar5 * 4);
                  if (iVar3 == 0) goto LAB_0c9ba5e8;
                  iVar6 = func_0x0ca00c88(uVar10);
                  func_0x0ca01220(iVar3,uVar10,iVar6 + 1);
                  uVar5 = uVar5 + 1;
                } while (uVar5 < (uint)piVar9[uVar4 * 5 + 5]);
              }
              uVar4 = uVar4 + 1;
              piVar9 = *(int **)(*(int *)(unaff_r7 + 0xc) + 0x78);
            } while (uVar4 < (uint)piVar9[1]);
            iVar3 = *(int *)(unaff_r7 + 0xc);
          }
          if (*piVar9 != 0) {
            iVar13 = func_0x0ca00c88();
            puVar7 = *(undefined4 **)(iVar11 + 0x78);
            uVar2 = async_complete_screen_state_change(iVar13 + 1);
            *puVar7 = uVar2;
            iVar11 = **(int **)(iVar11 + 0x78);
            if (iVar11 == 0) goto LAB_0c9ba7d0;
            uVar10 = **(undefined4 **)(iVar3 + 0x78);
            uVar2 = func_0x0ca00c88(uVar10);
            func_0x0ca01220(iVar11,uVar10,uVar2);
          }
        }
      }
LAB_0c9ba1f0:
      func_0x0ca00c08(unaff_r7 + 0x328,0,0x100);
      iVar11 = *(int *)(unaff_r7 + 0x14);
      FUN_0c12a8bc(unaff_r7 + 0x328,0x100,0x2ccae458,*(undefined4 *)(iVar11 * 4 + 0x2013fe4c));
      iVar3 = FUN_0c9fe3bc(unaff_r7 + 0x328);
      if (iVar3 == 0) {
        FUN_0c130d20(3,0x2ccae678,0x2cb8991c,0x2cdbc6d0);
        FUN_0c130d20(3,0x2ccaf608,0x2cb8991c,0x2cdbc6bc);
        goto LAB_0c9b9dbe;
      }
      if (iVar11 != *(int *)(unaff_r7 + 4)) {
        FUN_0c9b81e8(unaff_r7 + 0x228,unaff_r7 + 0x128,0x2ccaecb8);
      }
    }
    uVar2 = _FUN_0c9b9dc4;
    uVar4 = *(uint *)(**(int **)(unaff_r7 + 0x20) + 100);
    if (uVar4 != 0) {
      uVar5 = 0;
      piVar9 = *(int **)(unaff_r7 + 0x20);
      do {
        FUN_0c130d20(6,0x2ccaf62c,uVar2,0x2cdbc6bc);
        uVar5 = uVar5 + 1;
        uVar4 = *(uint *)(*piVar9 + 100);
      } while (uVar5 < uVar4);
    }
    if (*(int *)(unaff_r7 + 0x18) == 0) {
      piVar9 = *(int **)(unaff_r7 + 0x20);
      *(uint *)(piVar9[1] + 100) = uVar4;
      iVar3 = *piVar9;
      iVar11 = *(int *)(iVar3 + 100) << 4;
      if (iVar11 != 0) {
        FUN_0c130d20(6,0x2ccaf670,0x2cb8991c,0x2cdbc6bc);
        iVar3 = *(int *)(unaff_r7 + 0x20);
        iVar13 = *(int *)(iVar3 + 4);
        uVar2 = report_screen_on_count_power_event(iVar11);
        *(undefined4 *)(iVar13 + 0x68) = uVar2;
        iVar3 = *(int *)(*(int *)(iVar3 + 4) + 0x68);
        if (iVar3 == 0) {
          FUN_0c130d20(3,0x2ccaee18,0x2cb8991c,0x2cdbc6bc);
          goto LAB_0c9b9dbe;
        }
        piVar9 = *(int **)(unaff_r7 + 0x20);
        func_0x0ca01220(iVar3,*(undefined4 *)(*piVar9 + 0x68),iVar11);
        iVar3 = *piVar9;
      }
      piVar9 = *(int **)(unaff_r7 + 0x20);
      *(undefined4 *)(piVar9[1] + 0x7c) = *(undefined4 *)(iVar3 + 0x7c);
      iVar11 = piVar9[1];
      iVar3 = *(int *)(iVar11 + 0x7c);
      if ((*(uint *)(*piVar9 + 0x7c) & 0xfffffff) != 0) {
        uVar2 = report_screen_on_count_power_event();
        *(undefined4 *)(iVar11 + 0x80) = uVar2;
        if (iVar3 != 0) {
          iVar11 = 0;
          piVar9 = *(int **)(unaff_r7 + 0x20);
          do {
            iVar13 = *(int *)(*piVar9 + 0x80);
            iVar8 = *(int *)(piVar9[1] + 0x80);
            iVar6 = iVar13 + iVar11 * 0x10;
            *(undefined4 *)(iVar8 + iVar11 * 0x10) = *(undefined4 *)(iVar13 + iVar11 * 0x10);
            iVar8 = iVar8 + iVar11 * 0x10;
            *(undefined4 *)(iVar8 + 8) = *(undefined4 *)(iVar6 + 8);
            iVar13 = func_0x0ca00c88(*(undefined4 *)(iVar6 + 4));
            iVar13 = report_screen_on_count_power_event(iVar13 + 1);
            *(int *)(iVar8 + 4) = iVar13;
            if (iVar13 == 0) {
              FUN_0c130d20(3,0x2ccaf6a8,0x2cb8991c,0x2cdbc6bc);
              goto LAB_0c9b9dbe;
            }
            func_0x0ca00600(iVar13,*(undefined4 *)(iVar6 + 4));
            if ((*(int *)(iVar6 + 8) == 0) || (*(int *)(iVar6 + 0xc) == 0)) {
              *(undefined4 *)(iVar8 + 0xc) = 0;
            }
            else {
              iVar13 = report_screen_on_count_power_event(*(int *)(iVar6 + 8) << 3);
              *(int *)(iVar8 + 0xc) = iVar13;
              if (iVar13 == 0) {
                FUN_0c130d20(3,0x2ccaf6cc,0x2cb8991c,0x2cdbc6bc);
                goto LAB_0c9b9dbe;
              }
              func_0x0ca01220(iVar13,*(undefined4 *)(iVar6 + 0xc),*(int *)(iVar6 + 8) << 3);
            }
            iVar11 = iVar11 + 1;
          } while (iVar3 != iVar11);
        }
      }
    }
    else if (*(char *)(*(int *)(unaff_r7 + 0x24) + 0x96) != '\0') {
      uVar10 = *(undefined4 *)(unaff_r7 + 0x20);
      iVar3 = *(int *)(unaff_r7 + 0x24);
      uVar4 = 0;
      uVar2 = *(undefined4 *)(unaff_r7 + 0x18);
      do {
        iVar11 = FUN_0c9d55b4(uVar2,uVar4,&UNK_0ca77c81,uVar10);
        uVar4 = uVar4 + 1;
        if (iVar11 < 0) goto LAB_0c9b9dbe;
      } while (uVar4 < *(byte *)(iVar3 + 0x96));
    }
    func_0x0ca00c08(unaff_r7 + 0x328,0,0x100);
    iVar3 = *(int *)(unaff_r7 + 0x14);
    FUN_0c12a8bc(unaff_r7 + 0x328,0x100,0x2ccae458,*(undefined4 *)(iVar3 * 4 + 0x2013fe4c));
    FUN_0c9bfab0(unaff_r7 + 0x328,*(undefined4 *)(*(int *)(unaff_r7 + 0x20) + 4));
    if (iVar3 != *(int *)(unaff_r7 + 4)) {
      binary_parse_get_animation(unaff_r7 + 0x228);
      FUN_0c130d20(6,0x2ccaf6f0,0x2cb8991c,0x2cdbc6bc);
    }
    iVar3 = 0;
  }
  else {
    uVar4 = 0;
    FUN_0c130d20(6,0x2ccaf548,0x2cb8991c,0x2cdbc6bc);
    iVar11 = **(int **)(unaff_r7 + 0x20);
    iVar13 = (*(int **)(unaff_r7 + 0x20))[1];
    *(undefined4 *)(iVar13 + 0x30) = 0;
    *(undefined4 *)(iVar13 + 0x34) = 0;
    iVar3 = *(int *)(iVar11 + 0x34);
    *(int *)(iVar13 + 0x34) = iVar3;
    *(undefined4 *)(iVar13 + 0x38) = *(undefined4 *)(iVar11 + 0x38);
    if (iVar3 == 0) {
FUN_0c9ba144:
      func_0x0ca00c08(unaff_r7 + 0x328,0,0x100);
      iVar11 = *(int *)(unaff_r7 + 0x14);
      FUN_0c12a8bc(unaff_r7 + 0x328,0x100,0x2ccae458,*(undefined4 *)(iVar11 * 4 + 0x2013fe4c));
      iVar3 = FUN_0c9fe3bc(unaff_r7 + 0x328);
      if (iVar3 != 0) {
        if (iVar11 != *(int *)(unaff_r7 + 4)) {
          FUN_0c9b81e8(unaff_r7 + 0x228,unaff_r7 + 0x128,0x2ccae560);
        }
        goto LAB_0c9b9d28;
      }
      FUN_0c130d20(3,0x2ccae678,0x2cb8991c,0x2cdbc878);
      FUN_0c130d20(3,0x2ccaf594,0x2cb8991c,0x2cdbc6bc);
    }
    else {
      *(int *)(unaff_r7 + 0xc) = iVar11;
      iVar3 = async_complete_screen_state_change(iVar3,0x10);
      uVar2 = *(undefined4 *)(unaff_r7 + 0xc);
      *(int *)(iVar13 + 0x30) = iVar3;
      if (iVar3 != 0) {
        *(undefined4 *)(unaff_r7 + 8) = uVar2;
        while( true ) {
          iVar12 = uVar4 * 0x10;
          iVar11 = *(int *)(*(int *)(unaff_r7 + 8) + 0x30);
          iVar8 = iVar3 + uVar4 * 0x10;
          uVar2 = *(undefined4 *)(iVar11 + iVar12);
          iVar6 = iVar11 + uVar4 * 0x10;
          *(int *)(unaff_r7 + 0xc) = iVar11;
          iVar11 = func_0x0ca00c88(uVar2);
          uVar2 = async_complete_screen_state_change(iVar11 + 1);
          iVar11 = *(int *)(unaff_r7 + 0xc);
          *(undefined4 *)(iVar3 + iVar12) = uVar2;
          uVar10 = *(undefined4 *)(iVar11 + iVar12);
          iVar3 = func_0x0ca00c88(uVar10);
          FUN_0c12a8bc(uVar2,iVar3 + 1,0x2cb417c4,uVar10);
          iVar3 = func_0x0ca00c88(*(undefined4 *)(iVar6 + 4));
          uVar2 = async_complete_screen_state_change(iVar3 + 1);
          *(undefined4 *)(iVar8 + 4) = uVar2;
          uVar10 = *(undefined4 *)(iVar6 + 4);
          iVar3 = func_0x0ca00c88(uVar10);
          FUN_0c12a8bc(uVar2,iVar3 + 1,0x2cb417c4,uVar10);
          if (*(int *)(iVar6 + 8) != 0) {
            iVar3 = func_0x0ca00c88();
            uVar2 = async_complete_screen_state_change(iVar3 + 1);
            *(undefined4 *)(iVar8 + 8) = uVar2;
            uVar10 = *(undefined4 *)(iVar6 + 8);
            iVar3 = func_0x0ca00c88(uVar10);
            FUN_0c12a8bc(uVar2,iVar3 + 1,0x2cb417c4,uVar10);
          }
          uVar4 = uVar4 + 1;
          *(undefined1 *)(iVar8 + 0xc) = *(undefined1 *)(iVar6 + 0xc);
          if (*(uint *)(iVar13 + 0x34) <= uVar4) break;
          iVar3 = *(int *)(iVar13 + 0x30);
        }
        goto FUN_0c9ba144;
      }
      FUN_0c130d20(3,0x2ccaedf0,0x2cb8991c,0x2cdbc648);
    }
LAB_0c9b9dbe:
    iVar3 = -1;
  }
  if (*(int *)(*(int *)(unaff_r7 + 0x20) + 4) != 0) {
    FUN_0c9b77fc();
  }
  if (**(int **)(unaff_r7 + 0x20) != 0) {
    FUN_0c9b77fc();
  }
  aod_alarm_cb(*(undefined4 *)(unaff_r7 + 0x20));
  if (iVar3 == 0) {
    if ((*(int *)(unaff_r7 + 0x18) != 0) &&
       (FUN_0c9b8160(*(undefined4 *)(unaff_r7 + 0x18),*(undefined4 *)(unaff_r7 + 0x1c),
                     *(undefined4 *)(unaff_r7 + 0x14)),
       (int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x24) + 0x94) << 0x1b) < 0)) {
      func_0x0ca00be0();
      iVar3 = FUN_0c9b7184(*(undefined4 *)(unaff_r7 + 0x24),*(undefined4 *)(unaff_r7 + 0x14));
      if (iVar3 < 0) {
        FUN_0c130d20(3,0x2ccaf75c,0x2cb8991c,0x2cdbc6f4);
        goto LAB_0c9b9e76;
      }
    }
    FUN_0c9b77fc(*(undefined4 *)(unaff_r7 + 0x10));
    FUN_0c9d5274(*(undefined4 *)(unaff_r7 + 0x18));
    uVar2 = 0;
  }
  else {
    FUN_0c130d20(3,0x2ccaf1ec,0x2cb8991c,0x2cdbc6f4);
LAB_0c9b9e76:
    FUN_0c9b77fc(*(undefined4 *)(unaff_r7 + 0x10));
    FUN_0c9d5274(*(undefined4 *)(unaff_r7 + 0x18));
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


