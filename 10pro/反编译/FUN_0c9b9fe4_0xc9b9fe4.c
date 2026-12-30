// FUN_0c9b9fe4 @ 0xc9b9fe4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c9b9fe4(undefined4 param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int unaff_r5;
  undefined4 *puVar8;
  uint unaff_r6;
  int iVar9;
  int unaff_r7;
  int iVar10;
  int *piVar11;
  int iVar12;
  undefined4 uVar13;
  int unaff_r11;
  char in_ZR;
  
  if (in_ZR == '\0') {
    iVar2 = async_complete_screen_state_change(param_1,4);
    *(int *)(unaff_r5 + 0x20) = iVar2;
    if (iVar2 == 0) {
      FUN_0c130d20(3,0x2ccaed74,0x2cb8991c,0x2cdbc658);
    }
    else {
      while( true ) {
        uVar13 = *(undefined4 *)(*(int *)(unaff_r11 + 0x20) + unaff_r6 * 4);
        iVar9 = func_0x0ca00c88(uVar13);
        uVar3 = async_complete_screen_state_change(iVar9 + 1);
        *(undefined4 *)(iVar2 + unaff_r6 * 4) = uVar3;
        iVar2 = *(int *)(*(int *)(unaff_r5 + 0x20) + unaff_r6 * 4);
        if (iVar2 == 0) break;
        FUN_0c12a8bc(iVar2,iVar9 + 1,0x2cb417c4,uVar13);
        unaff_r6 = unaff_r6 + 1;
        if (*(uint *)(unaff_r5 + 0x24) <= unaff_r6) goto LAB_0c9b9fe8;
        iVar2 = *(int *)(unaff_r5 + 0x20);
      }
      FUN_0c130d20(3,0x2ccaed9c,0x2cb8991c,0x2cdbc658);
    }
LAB_0c9b9dbe:
    iVar2 = -1;
  }
  else {
LAB_0c9b9fe8:
    iVar2 = *(int *)(unaff_r11 + 0x2c);
    *(int *)(unaff_r5 + 0x2c) = iVar2;
    if (iVar2 != 0) {
      iVar2 = async_complete_screen_state_change(iVar2,0x10);
      *(int *)(unaff_r5 + 0x28) = iVar2;
      if (iVar2 != 0) {
        *(int *)(unaff_r7 + 8) = unaff_r11;
        iVar9 = 0;
        do {
          iVar12 = iVar9 * 0x10;
          iVar4 = *(int *)(*(int *)(unaff_r7 + 8) + 0x28);
          iVar10 = iVar2 + iVar9 * 0x10;
          uVar3 = *(undefined4 *)(iVar4 + iVar12);
          iVar6 = iVar4 + iVar9 * 0x10;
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
            if (*(uint *)(unaff_r5 + 0x2c) <= iVar9 + 1U) goto LAB_0c9b9d08;
          }
          else {
            iVar2 = func_0x0ca00c88();
            uVar3 = async_complete_screen_state_change(iVar2 + 1);
            *(undefined4 *)(iVar10 + 8) = uVar3;
            uVar13 = *(undefined4 *)(iVar6 + 8);
            iVar2 = func_0x0ca00c88(uVar13);
            FUN_0c12a8bc(uVar3,iVar2 + 1,0x2cb417c4,uVar13);
            *(undefined1 *)(iVar10 + 0xc) = *(undefined1 *)(iVar6 + 0xc);
            if (*(uint *)(unaff_r5 + 0x2c) <= iVar9 + 1U) goto LAB_0c9b9d08;
          }
          iVar9 = iVar9 + 1;
          iVar2 = *(int *)(unaff_r5 + 0x28);
        } while( true );
      }
      FUN_0c130d20(3,0x2ccaedc0,0x2cb8991c,0x2cdbc658);
      goto LAB_0c9b9dbe;
    }
LAB_0c9b9d08:
    bVar1 = *(byte *)(*(int *)(unaff_r7 + 0x24) + 0x95);
    uVar5 = bVar1 & 0x10;
    if ((bVar1 & 0x10) == 0) {
      iVar2 = *(int *)(unaff_r7 + 0x20);
      *(uint *)(*(int *)(iVar2 + 4) + 0x30) = uVar5;
      *(uint *)(*(int *)(iVar2 + 4) + 0x34) = uVar5;
      *(undefined4 *)(*(int *)(iVar2 + 4) + 0x38) = 0xffffffff;
    }
    else {
      uVar5 = 0;
      FUN_0c130d20(6,0x2ccaf548,0x2cb8991c,0x2cdbc6bc);
      iVar9 = **(int **)(unaff_r7 + 0x20);
      iVar4 = (*(int **)(unaff_r7 + 0x20))[1];
      *(undefined4 *)(iVar4 + 0x30) = 0;
      *(undefined4 *)(iVar4 + 0x34) = 0;
      iVar2 = *(int *)(iVar9 + 0x34);
      *(int *)(iVar4 + 0x34) = iVar2;
      *(undefined4 *)(iVar4 + 0x38) = *(undefined4 *)(iVar9 + 0x38);
      if (iVar2 != 0) {
        *(int *)(unaff_r7 + 0xc) = iVar9;
        iVar2 = async_complete_screen_state_change(iVar2,0x10);
        uVar3 = *(undefined4 *)(unaff_r7 + 0xc);
        *(int *)(iVar4 + 0x30) = iVar2;
        if (iVar2 == 0) {
          FUN_0c130d20(3,0x2ccaedf0,0x2cb8991c,0x2cdbc648);
          goto LAB_0c9b9dbe;
        }
        *(undefined4 *)(unaff_r7 + 8) = uVar3;
        while( true ) {
          iVar12 = uVar5 * 0x10;
          iVar9 = *(int *)(*(int *)(unaff_r7 + 8) + 0x30);
          iVar10 = iVar2 + uVar5 * 0x10;
          uVar3 = *(undefined4 *)(iVar9 + iVar12);
          iVar6 = iVar9 + uVar5 * 0x10;
          *(int *)(unaff_r7 + 0xc) = iVar9;
          iVar9 = func_0x0ca00c88(uVar3);
          uVar3 = async_complete_screen_state_change(iVar9 + 1);
          iVar9 = *(int *)(unaff_r7 + 0xc);
          *(undefined4 *)(iVar2 + iVar12) = uVar3;
          uVar13 = *(undefined4 *)(iVar9 + iVar12);
          iVar2 = func_0x0ca00c88(uVar13);
          FUN_0c12a8bc(uVar3,iVar2 + 1,0x2cb417c4,uVar13);
          iVar2 = func_0x0ca00c88(*(undefined4 *)(iVar6 + 4));
          uVar3 = async_complete_screen_state_change(iVar2 + 1);
          *(undefined4 *)(iVar10 + 4) = uVar3;
          uVar13 = *(undefined4 *)(iVar6 + 4);
          iVar2 = func_0x0ca00c88(uVar13);
          FUN_0c12a8bc(uVar3,iVar2 + 1,0x2cb417c4,uVar13);
          if (*(int *)(iVar6 + 8) != 0) {
            iVar2 = func_0x0ca00c88();
            uVar3 = async_complete_screen_state_change(iVar2 + 1);
            *(undefined4 *)(iVar10 + 8) = uVar3;
            uVar13 = *(undefined4 *)(iVar6 + 8);
            iVar2 = func_0x0ca00c88(uVar13);
            FUN_0c12a8bc(uVar3,iVar2 + 1,0x2cb417c4,uVar13);
          }
          uVar5 = uVar5 + 1;
          *(undefined1 *)(iVar10 + 0xc) = *(undefined1 *)(iVar6 + 0xc);
          if (*(uint *)(iVar4 + 0x34) <= uVar5) break;
          iVar2 = *(int *)(iVar4 + 0x30);
        }
      }
      func_0x0ca00c08(unaff_r7 + 0x328,0,0x100);
      iVar9 = *(int *)(unaff_r7 + 0x14);
      FUN_0c12a8bc(unaff_r7 + 0x328,0x100,0x2ccae458,*(undefined4 *)(iVar9 * 4 + 0x2013fe4c));
      iVar2 = FUN_0c9fe3bc(unaff_r7 + 0x328);
      if (iVar2 == 0) {
        FUN_0c130d20(3,0x2ccae678,0x2cb8991c,0x2cdbc878);
        FUN_0c130d20(3,0x2ccaf594,0x2cb8991c,0x2cdbc6bc);
        goto LAB_0c9b9dbe;
      }
      if (iVar9 != *(int *)(unaff_r7 + 4)) {
        FUN_0c9b81e8(unaff_r7 + 0x228,unaff_r7 + 0x128,0x2ccae560);
      }
    }
    bVar1 = *(byte *)(*(int *)(unaff_r7 + 0x24) + 0x95);
    uVar5 = bVar1 & 4;
    if ((bVar1 & 4) == 0) {
      iVar2 = *(int *)(unaff_r7 + 0x20);
      *(char *)(*(int *)(iVar2 + 4) + 0x74) = (char)uVar5;
      *(uint *)(*(int *)(iVar2 + 4) + 0x78) = uVar5;
    }
    else {
      FUN_0c130d20(6,0x2ccaf5b8,0x2cb8991c,0x2cdbc6bc);
      iVar2 = **(int **)(unaff_r7 + 0x20);
      iVar9 = (*(int **)(unaff_r7 + 0x20))[1];
      if (((*(char *)(iVar2 + 0x74) != '\0') && (*(int *)(iVar2 + 0x78) != 0)) &&
         (0 < *(int *)(*(int *)(iVar2 + 0x78) + 4))) {
        *(undefined1 *)(iVar9 + 0x74) = 1;
        iVar4 = async_complete_screen_state_change
                          (1,*(int *)(*(int *)(iVar2 + 0x78) + 4) * 0x14 + 8);
        *(int *)(iVar9 + 0x78) = iVar4;
        if (iVar4 == 0) {
LAB_0c9ba7d0:
          FUN_0c130d20(3,0x2ccaee18,0x2cb8991c,0x2cdbc634);
        }
        else {
          *(undefined4 *)(iVar4 + 4) = *(undefined4 *)(*(int *)(iVar2 + 0x78) + 4);
          piVar11 = *(int **)(iVar2 + 0x78);
          if (piVar11[1] != 0) {
            uVar5 = 0;
            *(int *)(unaff_r7 + 0xc) = iVar2;
            do {
              iVar4 = *(int *)(iVar9 + 0x78) + uVar5 * 0x14;
              *(int *)(iVar4 + 8) = piVar11[uVar5 * 5 + 2];
              *(int *)(iVar4 + 0xc) = piVar11[uVar5 * 5 + 3];
              iVar2 = async_complete_screen_state_change(piVar11[uVar5 * 5 + 5],4);
              *(int *)(iVar4 + 0x18) = iVar2;
              if (iVar2 == 0) {
LAB_0c9ba5e8:
                FUN_0c130d20(3,0x2ccaee30,0x2cb8991c,0x2cdbc634);
                goto LAB_0c9ba1f0;
              }
              iVar2 = piVar11[uVar5 * 5 + 5];
              uVar7 = 0;
              *(int *)(iVar4 + 0x14) = iVar2;
              if (iVar2 != 0) {
                do {
                  uVar13 = *(undefined4 *)(piVar11[uVar5 * 5 + 6] + uVar7 * 4);
                  iVar2 = func_0x0ca00c88(uVar13);
                  iVar6 = *(int *)(iVar4 + 0x18);
                  uVar3 = async_complete_screen_state_change(iVar2 + 1);
                  *(undefined4 *)(iVar6 + uVar7 * 4) = uVar3;
                  iVar2 = *(int *)(*(int *)(iVar4 + 0x18) + uVar7 * 4);
                  if (iVar2 == 0) goto LAB_0c9ba5e8;
                  iVar6 = func_0x0ca00c88(uVar13);
                  func_0x0ca01220(iVar2,uVar13,iVar6 + 1);
                  uVar7 = uVar7 + 1;
                } while (uVar7 < (uint)piVar11[uVar5 * 5 + 5]);
              }
              uVar5 = uVar5 + 1;
              piVar11 = *(int **)(*(int *)(unaff_r7 + 0xc) + 0x78);
            } while (uVar5 < (uint)piVar11[1]);
            iVar2 = *(int *)(unaff_r7 + 0xc);
          }
          if (*piVar11 != 0) {
            iVar4 = func_0x0ca00c88();
            puVar8 = *(undefined4 **)(iVar9 + 0x78);
            uVar3 = async_complete_screen_state_change(iVar4 + 1);
            *puVar8 = uVar3;
            iVar9 = **(int **)(iVar9 + 0x78);
            if (iVar9 == 0) goto LAB_0c9ba7d0;
            uVar13 = **(undefined4 **)(iVar2 + 0x78);
            uVar3 = func_0x0ca00c88(uVar13);
            func_0x0ca01220(iVar9,uVar13,uVar3);
          }
        }
      }
LAB_0c9ba1f0:
      func_0x0ca00c08(unaff_r7 + 0x328,0,0x100);
      iVar9 = *(int *)(unaff_r7 + 0x14);
      FUN_0c12a8bc(unaff_r7 + 0x328,0x100,0x2ccae458,*(undefined4 *)(iVar9 * 4 + 0x2013fe4c));
      iVar2 = FUN_0c9fe3bc(unaff_r7 + 0x328);
      if (iVar2 == 0) {
        FUN_0c130d20(3,0x2ccae678,0x2cb8991c,0x2cdbc6d0);
        FUN_0c130d20(3,0x2ccaf608,0x2cb8991c,0x2cdbc6bc);
        goto LAB_0c9b9dbe;
      }
      if (iVar9 != *(int *)(unaff_r7 + 4)) {
        FUN_0c9b81e8(unaff_r7 + 0x228,unaff_r7 + 0x128,0x2ccaecb8);
      }
    }
    uVar3 = _FUN_0c9b9dc4;
    uVar5 = *(uint *)(**(int **)(unaff_r7 + 0x20) + 100);
    if (uVar5 != 0) {
      uVar7 = 0;
      piVar11 = *(int **)(unaff_r7 + 0x20);
      do {
        FUN_0c130d20(6,0x2ccaf62c,uVar3,0x2cdbc6bc);
        uVar7 = uVar7 + 1;
        uVar5 = *(uint *)(*piVar11 + 100);
      } while (uVar7 < uVar5);
    }
    if (*(int *)(unaff_r7 + 0x18) == 0) {
      piVar11 = *(int **)(unaff_r7 + 0x20);
      *(uint *)(piVar11[1] + 100) = uVar5;
      iVar2 = *piVar11;
      iVar9 = *(int *)(iVar2 + 100) << 4;
      if (iVar9 != 0) {
        FUN_0c130d20(6,0x2ccaf670,0x2cb8991c,0x2cdbc6bc);
        iVar2 = *(int *)(unaff_r7 + 0x20);
        iVar4 = *(int *)(iVar2 + 4);
        uVar3 = report_screen_on_count_power_event(iVar9);
        *(undefined4 *)(iVar4 + 0x68) = uVar3;
        iVar2 = *(int *)(*(int *)(iVar2 + 4) + 0x68);
        if (iVar2 == 0) {
          FUN_0c130d20(3,0x2ccaee18,0x2cb8991c,0x2cdbc6bc);
          goto LAB_0c9b9dbe;
        }
        piVar11 = *(int **)(unaff_r7 + 0x20);
        func_0x0ca01220(iVar2,*(undefined4 *)(*piVar11 + 0x68),iVar9);
        iVar2 = *piVar11;
      }
      piVar11 = *(int **)(unaff_r7 + 0x20);
      *(undefined4 *)(piVar11[1] + 0x7c) = *(undefined4 *)(iVar2 + 0x7c);
      iVar9 = piVar11[1];
      iVar2 = *(int *)(iVar9 + 0x7c);
      if ((*(uint *)(*piVar11 + 0x7c) & 0xfffffff) != 0) {
        uVar3 = report_screen_on_count_power_event();
        *(undefined4 *)(iVar9 + 0x80) = uVar3;
        if (iVar2 != 0) {
          iVar9 = 0;
          piVar11 = *(int **)(unaff_r7 + 0x20);
          do {
            iVar4 = *(int *)(*piVar11 + 0x80);
            iVar10 = *(int *)(piVar11[1] + 0x80);
            iVar6 = iVar4 + iVar9 * 0x10;
            *(undefined4 *)(iVar10 + iVar9 * 0x10) = *(undefined4 *)(iVar4 + iVar9 * 0x10);
            iVar10 = iVar10 + iVar9 * 0x10;
            *(undefined4 *)(iVar10 + 8) = *(undefined4 *)(iVar6 + 8);
            iVar4 = func_0x0ca00c88(*(undefined4 *)(iVar6 + 4));
            iVar4 = report_screen_on_count_power_event(iVar4 + 1);
            *(int *)(iVar10 + 4) = iVar4;
            if (iVar4 == 0) {
              FUN_0c130d20(3,0x2ccaf6a8,0x2cb8991c,0x2cdbc6bc);
              goto LAB_0c9b9dbe;
            }
            func_0x0ca00600(iVar4,*(undefined4 *)(iVar6 + 4));
            if ((*(int *)(iVar6 + 8) == 0) || (*(int *)(iVar6 + 0xc) == 0)) {
              *(undefined4 *)(iVar10 + 0xc) = 0;
            }
            else {
              iVar4 = report_screen_on_count_power_event(*(int *)(iVar6 + 8) << 3);
              *(int *)(iVar10 + 0xc) = iVar4;
              if (iVar4 == 0) {
                FUN_0c130d20(3,0x2ccaf6cc,0x2cb8991c,0x2cdbc6bc);
                goto LAB_0c9b9dbe;
              }
              func_0x0ca01220(iVar4,*(undefined4 *)(iVar6 + 0xc),*(int *)(iVar6 + 8) << 3);
            }
            iVar9 = iVar9 + 1;
          } while (iVar2 != iVar9);
        }
      }
    }
    else if (*(char *)(*(int *)(unaff_r7 + 0x24) + 0x96) != '\0') {
      uVar13 = *(undefined4 *)(unaff_r7 + 0x20);
      iVar2 = *(int *)(unaff_r7 + 0x24);
      uVar5 = 0;
      uVar3 = *(undefined4 *)(unaff_r7 + 0x18);
      do {
        iVar9 = FUN_0c9d55b4(uVar3,uVar5,&UNK_0ca77c81,uVar13);
        uVar5 = uVar5 + 1;
        if (iVar9 < 0) goto LAB_0c9b9dbe;
      } while (uVar5 < *(byte *)(iVar2 + 0x96));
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


