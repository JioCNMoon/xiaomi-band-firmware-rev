// FUN_0c9b9f88 @ 0xc9b9f88  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c9b9f88(void)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  uint uVar9;
  int unaff_r7;
  int iVar10;
  int *piVar11;
  int iVar12;
  undefined4 uVar13;
  int iVar14;
  
  func_0x0ca00c08();
  iVar5 = *(int *)(unaff_r7 + 0x14);
  FUN_0c12a8bc(unaff_r7 + 0x328,0x100,0x2ccae458,*(undefined4 *)(iVar5 * 4 + 0x2013fe4c));
  iVar2 = FUN_0c9fe3bc(unaff_r7 + 0x328);
  if (iVar2 == 0) {
    FUN_0c130d20(3,0x2ccae678,0x2cb8991c,0x2cdbc88c);
    FUN_0c130d20(3,0x2ccaf524,0x2cb8991c,0x2cdbc6bc);
LAB_0c9b9dbe:
    iVar2 = -1;
  }
  else {
    if (iVar5 != *(int *)(unaff_r7 + 4)) {
      FUN_0c9b81e8(unaff_r7 + 0x228,unaff_r7 + 0x128);
    }
    uVar9 = 0;
    iVar14 = **(int **)(unaff_r7 + 0x20);
    iVar5 = (*(int **)(unaff_r7 + 0x20))[1];
    *(undefined4 *)(iVar5 + 0x20) = 0;
    *(undefined4 *)(iVar5 + 0x24) = 0;
    *(undefined4 *)(iVar5 + 0x1c) = *(undefined4 *)(iVar14 + 0x1c);
    iVar2 = *(int *)(iVar14 + 0x24);
    *(int *)(iVar5 + 0x24) = iVar2;
    if (iVar2 != 0) {
      iVar2 = async_complete_screen_state_change(iVar2,4);
      *(int *)(iVar5 + 0x20) = iVar2;
      if (iVar2 == 0) {
        FUN_0c130d20(3,0x2ccaed74,0x2cb8991c,0x2cdbc658);
      }
      else {
        while( true ) {
          uVar13 = *(undefined4 *)(*(int *)(iVar14 + 0x20) + uVar9 * 4);
          iVar4 = func_0x0ca00c88(uVar13);
          uVar3 = async_complete_screen_state_change(iVar4 + 1);
          *(undefined4 *)(iVar2 + uVar9 * 4) = uVar3;
          iVar2 = *(int *)(*(int *)(iVar5 + 0x20) + uVar9 * 4);
          if (iVar2 == 0) break;
          FUN_0c12a8bc(iVar2,iVar4 + 1,0x2cb417c4,uVar13);
          uVar9 = uVar9 + 1;
          if (*(uint *)(iVar5 + 0x24) <= uVar9) goto LAB_0c9b9fe8;
          iVar2 = *(int *)(iVar5 + 0x20);
        }
        FUN_0c130d20(3,0x2ccaed9c,0x2cb8991c,0x2cdbc658);
      }
      goto LAB_0c9b9dbe;
    }
LAB_0c9b9fe8:
    iVar2 = *(int *)(iVar14 + 0x2c);
    *(int *)(iVar5 + 0x2c) = iVar2;
    if (iVar2 != 0) {
      iVar2 = async_complete_screen_state_change(iVar2,0x10);
      *(int *)(iVar5 + 0x28) = iVar2;
      if (iVar2 != 0) {
        *(int *)(unaff_r7 + 8) = iVar14;
        iVar14 = 0;
        do {
          iVar12 = iVar14 * 0x10;
          iVar4 = *(int *)(*(int *)(unaff_r7 + 8) + 0x28);
          iVar10 = iVar2 + iVar14 * 0x10;
          uVar3 = *(undefined4 *)(iVar4 + iVar12);
          iVar6 = iVar4 + iVar14 * 0x10;
          *(int *)(unaff_r7 + 0xc) = iVar4;
          iVar4 = func_0x0ca00c88(uVar3);
          uVar3 = async_complete_screen_state_change(iVar4 + 1);
          iVar4 = *(int *)(unaff_r7 + 0xc);
          *(undefined4 *)(iVar2 + iVar12) = uVar3;
          uVar13 = *(undefined4 *)(iVar4 + iVar12);
          iVar2 = func_0x0ca00c88(uVar13);
          FUN_0c12a8bc(uVar3,iVar2 + 1,0x2cb417c4,uVar13);
          iVar2 = func_0x0ca00c88(*(undefined4 *)(iVar6 + 4));
          uVar3 = async_complete_screen_state_change(iVar2 + 1);
          *(undefined4 *)(iVar10 + 4) = uVar3;
          uVar13 = *(undefined4 *)(iVar6 + 4);
          iVar2 = func_0x0ca00c88(uVar13);
          FUN_0c12a8bc(uVar3,iVar2 + 1,0x2cb417c4,uVar13);
          if (*(int *)(iVar6 + 8) == 0) {
            *(undefined1 *)(iVar10 + 0xc) = *(undefined1 *)(iVar6 + 0xc);
            if (*(uint *)(iVar5 + 0x2c) <= iVar14 + 1U) goto LAB_0c9b9d08;
          }
          else {
            iVar2 = func_0x0ca00c88();
            uVar3 = async_complete_screen_state_change(iVar2 + 1);
            *(undefined4 *)(iVar10 + 8) = uVar3;
            uVar13 = *(undefined4 *)(iVar6 + 8);
            iVar2 = func_0x0ca00c88(uVar13);
            FUN_0c12a8bc(uVar3,iVar2 + 1,0x2cb417c4,uVar13);
            *(undefined1 *)(iVar10 + 0xc) = *(undefined1 *)(iVar6 + 0xc);
            if (*(uint *)(iVar5 + 0x2c) <= iVar14 + 1U) goto LAB_0c9b9d08;
          }
          iVar14 = iVar14 + 1;
          iVar2 = *(int *)(iVar5 + 0x28);
        } while( true );
      }
      FUN_0c130d20(3,0x2ccaedc0,0x2cb8991c,0x2cdbc658);
      goto LAB_0c9b9dbe;
    }
LAB_0c9b9d08:
    bVar1 = *(byte *)(*(int *)(unaff_r7 + 0x24) + 0x95);
    uVar9 = bVar1 & 0x10;
    if ((bVar1 & 0x10) == 0) {
      iVar2 = *(int *)(unaff_r7 + 0x20);
      *(uint *)(*(int *)(iVar2 + 4) + 0x30) = uVar9;
      *(uint *)(*(int *)(iVar2 + 4) + 0x34) = uVar9;
      *(undefined4 *)(*(int *)(iVar2 + 4) + 0x38) = 0xffffffff;
    }
    else {
      uVar9 = 0;
      FUN_0c130d20(6,0x2ccaf548,0x2cb8991c,0x2cdbc6bc);
      iVar5 = **(int **)(unaff_r7 + 0x20);
      iVar14 = (*(int **)(unaff_r7 + 0x20))[1];
      *(undefined4 *)(iVar14 + 0x30) = 0;
      *(undefined4 *)(iVar14 + 0x34) = 0;
      iVar2 = *(int *)(iVar5 + 0x34);
      *(int *)(iVar14 + 0x34) = iVar2;
      *(undefined4 *)(iVar14 + 0x38) = *(undefined4 *)(iVar5 + 0x38);
      if (iVar2 != 0) {
        *(int *)(unaff_r7 + 0xc) = iVar5;
        iVar2 = async_complete_screen_state_change(iVar2,0x10);
        uVar3 = *(undefined4 *)(unaff_r7 + 0xc);
        *(int *)(iVar14 + 0x30) = iVar2;
        if (iVar2 == 0) {
          FUN_0c130d20(3,0x2ccaedf0,0x2cb8991c,0x2cdbc648);
          goto LAB_0c9b9dbe;
        }
        *(undefined4 *)(unaff_r7 + 8) = uVar3;
        while( true ) {
          iVar10 = uVar9 * 0x10;
          iVar5 = *(int *)(*(int *)(unaff_r7 + 8) + 0x30);
          iVar6 = iVar2 + uVar9 * 0x10;
          uVar3 = *(undefined4 *)(iVar5 + iVar10);
          iVar4 = iVar5 + uVar9 * 0x10;
          *(int *)(unaff_r7 + 0xc) = iVar5;
          iVar5 = func_0x0ca00c88(uVar3);
          uVar3 = async_complete_screen_state_change(iVar5 + 1);
          iVar5 = *(int *)(unaff_r7 + 0xc);
          *(undefined4 *)(iVar2 + iVar10) = uVar3;
          uVar13 = *(undefined4 *)(iVar5 + iVar10);
          iVar2 = func_0x0ca00c88(uVar13);
          FUN_0c12a8bc(uVar3,iVar2 + 1,0x2cb417c4,uVar13);
          iVar2 = func_0x0ca00c88(*(undefined4 *)(iVar4 + 4));
          uVar3 = async_complete_screen_state_change(iVar2 + 1);
          *(undefined4 *)(iVar6 + 4) = uVar3;
          uVar13 = *(undefined4 *)(iVar4 + 4);
          iVar2 = func_0x0ca00c88(uVar13);
          FUN_0c12a8bc(uVar3,iVar2 + 1,0x2cb417c4,uVar13);
          if (*(int *)(iVar4 + 8) != 0) {
            iVar2 = func_0x0ca00c88();
            uVar3 = async_complete_screen_state_change(iVar2 + 1);
            *(undefined4 *)(iVar6 + 8) = uVar3;
            uVar13 = *(undefined4 *)(iVar4 + 8);
            iVar2 = func_0x0ca00c88(uVar13);
            FUN_0c12a8bc(uVar3,iVar2 + 1,0x2cb417c4,uVar13);
          }
          uVar9 = uVar9 + 1;
          *(undefined1 *)(iVar6 + 0xc) = *(undefined1 *)(iVar4 + 0xc);
          if (*(uint *)(iVar14 + 0x34) <= uVar9) break;
          iVar2 = *(int *)(iVar14 + 0x30);
        }
      }
      func_0x0ca00c08(unaff_r7 + 0x328,0,0x100);
      iVar5 = *(int *)(unaff_r7 + 0x14);
      FUN_0c12a8bc(unaff_r7 + 0x328,0x100,0x2ccae458,*(undefined4 *)(iVar5 * 4 + 0x2013fe4c));
      iVar2 = FUN_0c9fe3bc(unaff_r7 + 0x328);
      if (iVar2 == 0) {
        FUN_0c130d20(3,0x2ccae678,0x2cb8991c,0x2cdbc878);
        FUN_0c130d20(3,0x2ccaf594,0x2cb8991c,0x2cdbc6bc);
        goto LAB_0c9b9dbe;
      }
      if (iVar5 != *(int *)(unaff_r7 + 4)) {
        FUN_0c9b81e8(unaff_r7 + 0x228,unaff_r7 + 0x128,0x2ccae560);
      }
    }
    bVar1 = *(byte *)(*(int *)(unaff_r7 + 0x24) + 0x95);
    uVar9 = bVar1 & 4;
    if ((bVar1 & 4) == 0) {
      iVar2 = *(int *)(unaff_r7 + 0x20);
      *(char *)(*(int *)(iVar2 + 4) + 0x74) = (char)uVar9;
      *(uint *)(*(int *)(iVar2 + 4) + 0x78) = uVar9;
    }
    else {
      FUN_0c130d20(6,0x2ccaf5b8,0x2cb8991c,0x2cdbc6bc);
      iVar2 = **(int **)(unaff_r7 + 0x20);
      iVar5 = (*(int **)(unaff_r7 + 0x20))[1];
      if (((*(char *)(iVar2 + 0x74) != '\0') && (*(int *)(iVar2 + 0x78) != 0)) &&
         (0 < *(int *)(*(int *)(iVar2 + 0x78) + 4))) {
        *(undefined1 *)(iVar5 + 0x74) = 1;
        iVar14 = async_complete_screen_state_change
                           (1,*(int *)(*(int *)(iVar2 + 0x78) + 4) * 0x14 + 8);
        *(int *)(iVar5 + 0x78) = iVar14;
        if (iVar14 == 0) {
LAB_0c9ba7d0:
          FUN_0c130d20(3,0x2ccaee18,0x2cb8991c,0x2cdbc634);
        }
        else {
          *(undefined4 *)(iVar14 + 4) = *(undefined4 *)(*(int *)(iVar2 + 0x78) + 4);
          piVar11 = *(int **)(iVar2 + 0x78);
          if (piVar11[1] != 0) {
            uVar9 = 0;
            *(int *)(unaff_r7 + 0xc) = iVar2;
            do {
              iVar14 = *(int *)(iVar5 + 0x78) + uVar9 * 0x14;
              *(int *)(iVar14 + 8) = piVar11[uVar9 * 5 + 2];
              *(int *)(iVar14 + 0xc) = piVar11[uVar9 * 5 + 3];
              iVar2 = async_complete_screen_state_change(piVar11[uVar9 * 5 + 5],4);
              *(int *)(iVar14 + 0x18) = iVar2;
              if (iVar2 == 0) {
LAB_0c9ba5e8:
                FUN_0c130d20(3,0x2ccaee30,0x2cb8991c,0x2cdbc634);
                goto LAB_0c9ba1f0;
              }
              iVar2 = piVar11[uVar9 * 5 + 5];
              uVar7 = 0;
              *(int *)(iVar14 + 0x14) = iVar2;
              if (iVar2 != 0) {
                do {
                  uVar13 = *(undefined4 *)(piVar11[uVar9 * 5 + 6] + uVar7 * 4);
                  iVar2 = func_0x0ca00c88(uVar13);
                  iVar4 = *(int *)(iVar14 + 0x18);
                  uVar3 = async_complete_screen_state_change(iVar2 + 1);
                  *(undefined4 *)(iVar4 + uVar7 * 4) = uVar3;
                  iVar2 = *(int *)(*(int *)(iVar14 + 0x18) + uVar7 * 4);
                  if (iVar2 == 0) goto LAB_0c9ba5e8;
                  iVar4 = func_0x0ca00c88(uVar13);
                  func_0x0ca01220(iVar2,uVar13,iVar4 + 1);
                  uVar7 = uVar7 + 1;
                } while (uVar7 < (uint)piVar11[uVar9 * 5 + 5]);
              }
              uVar9 = uVar9 + 1;
              piVar11 = *(int **)(*(int *)(unaff_r7 + 0xc) + 0x78);
            } while (uVar9 < (uint)piVar11[1]);
            iVar2 = *(int *)(unaff_r7 + 0xc);
          }
          if (*piVar11 != 0) {
            iVar14 = func_0x0ca00c88();
            puVar8 = *(undefined4 **)(iVar5 + 0x78);
            uVar3 = async_complete_screen_state_change(iVar14 + 1);
            *puVar8 = uVar3;
            iVar5 = **(int **)(iVar5 + 0x78);
            if (iVar5 == 0) goto LAB_0c9ba7d0;
            uVar13 = **(undefined4 **)(iVar2 + 0x78);
            uVar3 = func_0x0ca00c88(uVar13);
            func_0x0ca01220(iVar5,uVar13,uVar3);
          }
        }
      }
LAB_0c9ba1f0:
      func_0x0ca00c08(unaff_r7 + 0x328,0,0x100);
      iVar5 = *(int *)(unaff_r7 + 0x14);
      FUN_0c12a8bc(unaff_r7 + 0x328,0x100,0x2ccae458,*(undefined4 *)(iVar5 * 4 + 0x2013fe4c));
      iVar2 = FUN_0c9fe3bc(unaff_r7 + 0x328);
      if (iVar2 == 0) {
        FUN_0c130d20(3,0x2ccae678,0x2cb8991c,0x2cdbc6d0);
        FUN_0c130d20(3,0x2ccaf608,0x2cb8991c,0x2cdbc6bc);
        goto LAB_0c9b9dbe;
      }
      if (iVar5 != *(int *)(unaff_r7 + 4)) {
        FUN_0c9b81e8(unaff_r7 + 0x228,unaff_r7 + 0x128,0x2ccaecb8);
      }
    }
    uVar3 = _FUN_0c9b9dc4;
    uVar9 = *(uint *)(**(int **)(unaff_r7 + 0x20) + 100);
    if (uVar9 != 0) {
      uVar7 = 0;
      piVar11 = *(int **)(unaff_r7 + 0x20);
      do {
        FUN_0c130d20(6,0x2ccaf62c,uVar3,0x2cdbc6bc);
        uVar7 = uVar7 + 1;
        uVar9 = *(uint *)(*piVar11 + 100);
      } while (uVar7 < uVar9);
    }
    if (*(int *)(unaff_r7 + 0x18) == 0) {
      piVar11 = *(int **)(unaff_r7 + 0x20);
      *(uint *)(piVar11[1] + 100) = uVar9;
      iVar2 = *piVar11;
      iVar5 = *(int *)(iVar2 + 100) << 4;
      if (iVar5 != 0) {
        FUN_0c130d20(6,0x2ccaf670,0x2cb8991c,0x2cdbc6bc);
        iVar2 = *(int *)(unaff_r7 + 0x20);
        iVar14 = *(int *)(iVar2 + 4);
        uVar3 = report_screen_on_count_power_event(iVar5);
        *(undefined4 *)(iVar14 + 0x68) = uVar3;
        iVar2 = *(int *)(*(int *)(iVar2 + 4) + 0x68);
        if (iVar2 == 0) {
          FUN_0c130d20(3,0x2ccaee18,0x2cb8991c,0x2cdbc6bc);
          goto LAB_0c9b9dbe;
        }
        piVar11 = *(int **)(unaff_r7 + 0x20);
        func_0x0ca01220(iVar2,*(undefined4 *)(*piVar11 + 0x68),iVar5);
        iVar2 = *piVar11;
      }
      piVar11 = *(int **)(unaff_r7 + 0x20);
      *(undefined4 *)(piVar11[1] + 0x7c) = *(undefined4 *)(iVar2 + 0x7c);
      iVar5 = piVar11[1];
      iVar2 = *(int *)(iVar5 + 0x7c);
      if ((*(uint *)(*piVar11 + 0x7c) & 0xfffffff) != 0) {
        uVar3 = report_screen_on_count_power_event();
        *(undefined4 *)(iVar5 + 0x80) = uVar3;
        if (iVar2 != 0) {
          iVar5 = 0;
          piVar11 = *(int **)(unaff_r7 + 0x20);
          do {
            iVar14 = *(int *)(*piVar11 + 0x80);
            iVar6 = *(int *)(piVar11[1] + 0x80);
            iVar4 = iVar14 + iVar5 * 0x10;
            *(undefined4 *)(iVar6 + iVar5 * 0x10) = *(undefined4 *)(iVar14 + iVar5 * 0x10);
            iVar6 = iVar6 + iVar5 * 0x10;
            *(undefined4 *)(iVar6 + 8) = *(undefined4 *)(iVar4 + 8);
            iVar14 = func_0x0ca00c88(*(undefined4 *)(iVar4 + 4));
            iVar14 = report_screen_on_count_power_event(iVar14 + 1);
            *(int *)(iVar6 + 4) = iVar14;
            if (iVar14 == 0) {
              FUN_0c130d20(3,0x2ccaf6a8,0x2cb8991c,0x2cdbc6bc);
              goto LAB_0c9b9dbe;
            }
            func_0x0ca00600(iVar14,*(undefined4 *)(iVar4 + 4));
            if ((*(int *)(iVar4 + 8) == 0) || (*(int *)(iVar4 + 0xc) == 0)) {
              *(undefined4 *)(iVar6 + 0xc) = 0;
            }
            else {
              iVar14 = report_screen_on_count_power_event(*(int *)(iVar4 + 8) << 3);
              *(int *)(iVar6 + 0xc) = iVar14;
              if (iVar14 == 0) {
                FUN_0c130d20(3,0x2ccaf6cc,0x2cb8991c,0x2cdbc6bc);
                goto LAB_0c9b9dbe;
              }
              func_0x0ca01220(iVar14,*(undefined4 *)(iVar4 + 0xc),*(int *)(iVar4 + 8) << 3);
            }
            iVar5 = iVar5 + 1;
          } while (iVar2 != iVar5);
        }
      }
    }
    else if (*(char *)(*(int *)(unaff_r7 + 0x24) + 0x96) != '\0') {
      uVar13 = *(undefined4 *)(unaff_r7 + 0x20);
      iVar2 = *(int *)(unaff_r7 + 0x24);
      uVar9 = 0;
      uVar3 = *(undefined4 *)(unaff_r7 + 0x18);
      do {
        iVar5 = FUN_0c9d55b4(uVar3,uVar9,&UNK_0ca77c81,uVar13);
        uVar9 = uVar9 + 1;
        if (iVar5 < 0) goto LAB_0c9b9dbe;
      } while (uVar9 < *(byte *)(iVar2 + 0x96));
    }
    func_0x0ca00c08(unaff_r7 + 0x328,0,0x100);
    iVar2 = *(int *)(unaff_r7 + 0x14);
    FUN_0c12a8bc(unaff_r7 + 0x328,0x100,0x2ccae458,*(undefined4 *)(iVar2 * 4 + 0x2013fe4c));
    FUN_0c9bfab0(unaff_r7 + 0x328,*(undefined4 *)(*(int *)(unaff_r7 + 0x20) + 4));
    if (iVar2 != *(int *)(unaff_r7 + 4)) {
      binary_parse_get_animation(unaff_r7 + 0x228);
      FUN_0c130d20(6,0x2ccaf6f0,0x2cb8991c,0x2cdbc6bc);
    }
    iVar2 = 0;
  }
  if (*(int *)(*(int *)(unaff_r7 + 0x20) + 4) != 0) {
    FUN_0c9b77fc();
  }
  if (**(int **)(unaff_r7 + 0x20) != 0) {
    FUN_0c9b77fc();
  }
  aod_alarm_cb(*(undefined4 *)(unaff_r7 + 0x20));
  if (iVar2 == 0) {
    if ((*(int *)(unaff_r7 + 0x18) != 0) &&
       (FUN_0c9b8160(*(undefined4 *)(unaff_r7 + 0x18),*(undefined4 *)(unaff_r7 + 0x1c),
                     *(undefined4 *)(unaff_r7 + 0x14)),
       (int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x24) + 0x94) << 0x1b) < 0)) {
      func_0x0ca00be0();
      iVar2 = FUN_0c9b7184(*(undefined4 *)(unaff_r7 + 0x24),*(undefined4 *)(unaff_r7 + 0x14));
      if (iVar2 < 0) {
        FUN_0c130d20(3,0x2ccaf75c,0x2cb8991c,0x2cdbc6f4);
        goto LAB_0c9b9e76;
      }
    }
    FUN_0c9b77fc(*(undefined4 *)(unaff_r7 + 0x10));
    FUN_0c9d5274(*(undefined4 *)(unaff_r7 + 0x18));
    uVar3 = 0;
  }
  else {
    FUN_0c130d20(3,0x2ccaf1ec,0x2cb8991c,0x2cdbc6f4);
LAB_0c9b9e76:
    FUN_0c9b77fc(*(undefined4 *)(unaff_r7 + 0x10));
    FUN_0c9d5274(*(undefined4 *)(unaff_r7 + 0x18));
    uVar3 = 0xffffffff;
  }
  return uVar3;
}


