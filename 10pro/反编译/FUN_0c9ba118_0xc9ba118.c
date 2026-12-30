// FUN_0c9ba118 @ 0xc9ba118  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c9ba118(void)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  int unaff_r7;
  undefined4 uVar11;
  int *piVar12;
  int iVar13;
  
  bVar1 = *(byte *)(*(int *)(unaff_r7 + 0x24) + 0x95);
  uVar4 = bVar1 & 0x10;
  if ((bVar1 & 0x10) == 0) {
    iVar2 = *(int *)(unaff_r7 + 0x20);
    *(uint *)(*(int *)(iVar2 + 4) + 0x30) = uVar4;
    *(uint *)(*(int *)(iVar2 + 4) + 0x34) = uVar4;
    *(undefined4 *)(*(int *)(iVar2 + 4) + 0x38) = 0xffffffff;
LAB_0c9b9d28:
    bVar1 = *(byte *)(*(int *)(unaff_r7 + 0x24) + 0x95);
    uVar4 = bVar1 & 4;
    if ((bVar1 & 4) == 0) {
      iVar2 = *(int *)(unaff_r7 + 0x20);
      *(char *)(*(int *)(iVar2 + 4) + 0x74) = (char)uVar4;
      *(uint *)(*(int *)(iVar2 + 4) + 0x78) = uVar4;
    }
    else {
      FUN_0c130d20(6,0x2ccaf5b8,0x2cb8991c,0x2cdbc6bc);
      iVar2 = **(int **)(unaff_r7 + 0x20);
      iVar3 = (*(int **)(unaff_r7 + 0x20))[1];
      if (((*(char *)(iVar2 + 0x74) != '\0') && (*(int *)(iVar2 + 0x78) != 0)) &&
         (0 < *(int *)(*(int *)(iVar2 + 0x78) + 4))) {
        *(undefined1 *)(iVar3 + 0x74) = 1;
        iVar7 = async_complete_screen_state_change
                          (1,*(int *)(*(int *)(iVar2 + 0x78) + 4) * 0x14 + 8);
        *(int *)(iVar3 + 0x78) = iVar7;
        if (iVar7 == 0) {
LAB_0c9ba7d0:
          FUN_0c130d20(3,0x2ccaee18,0x2cb8991c,0x2cdbc634);
        }
        else {
          *(undefined4 *)(iVar7 + 4) = *(undefined4 *)(*(int *)(iVar2 + 0x78) + 4);
          piVar12 = *(int **)(iVar2 + 0x78);
          if (piVar12[1] != 0) {
            uVar4 = 0;
            *(int *)(unaff_r7 + 0xc) = iVar2;
            do {
              iVar7 = *(int *)(iVar3 + 0x78) + uVar4 * 0x14;
              *(int *)(iVar7 + 8) = piVar12[uVar4 * 5 + 2];
              *(int *)(iVar7 + 0xc) = piVar12[uVar4 * 5 + 3];
              iVar2 = async_complete_screen_state_change(piVar12[uVar4 * 5 + 5],4);
              *(int *)(iVar7 + 0x18) = iVar2;
              if (iVar2 == 0) {
LAB_0c9ba5e8:
                FUN_0c130d20(3,0x2ccaee30,0x2cb8991c,0x2cdbc634);
                goto LAB_0c9ba1f0;
              }
              iVar2 = piVar12[uVar4 * 5 + 5];
              uVar6 = 0;
              *(int *)(iVar7 + 0x14) = iVar2;
              if (iVar2 != 0) {
                do {
                  uVar11 = *(undefined4 *)(piVar12[uVar4 * 5 + 6] + uVar6 * 4);
                  iVar2 = func_0x0ca00c88(uVar11);
                  iVar8 = *(int *)(iVar7 + 0x18);
                  uVar5 = async_complete_screen_state_change(iVar2 + 1);
                  *(undefined4 *)(iVar8 + uVar6 * 4) = uVar5;
                  iVar2 = *(int *)(*(int *)(iVar7 + 0x18) + uVar6 * 4);
                  if (iVar2 == 0) goto LAB_0c9ba5e8;
                  iVar8 = func_0x0ca00c88(uVar11);
                  func_0x0ca01220(iVar2,uVar11,iVar8 + 1);
                  uVar6 = uVar6 + 1;
                } while (uVar6 < (uint)piVar12[uVar4 * 5 + 5]);
              }
              uVar4 = uVar4 + 1;
              piVar12 = *(int **)(*(int *)(unaff_r7 + 0xc) + 0x78);
            } while (uVar4 < (uint)piVar12[1]);
            iVar2 = *(int *)(unaff_r7 + 0xc);
          }
          if (*piVar12 != 0) {
            iVar7 = func_0x0ca00c88();
            puVar9 = *(undefined4 **)(iVar3 + 0x78);
            uVar5 = async_complete_screen_state_change(iVar7 + 1);
            *puVar9 = uVar5;
            iVar3 = **(int **)(iVar3 + 0x78);
            if (iVar3 == 0) goto LAB_0c9ba7d0;
            uVar11 = **(undefined4 **)(iVar2 + 0x78);
            uVar5 = func_0x0ca00c88(uVar11);
            func_0x0ca01220(iVar3,uVar11,uVar5);
          }
        }
      }
LAB_0c9ba1f0:
      func_0x0ca00c08(unaff_r7 + 0x328,0,0x100);
      iVar3 = *(int *)(unaff_r7 + 0x14);
      FUN_0c12a8bc(unaff_r7 + 0x328,0x100,0x2ccae458,*(undefined4 *)(iVar3 * 4 + 0x2013fe4c));
      iVar2 = FUN_0c9fe3bc(unaff_r7 + 0x328);
      if (iVar2 == 0) {
        FUN_0c130d20(3,0x2ccae678,0x2cb8991c,0x2cdbc6d0);
        FUN_0c130d20(3,0x2ccaf608,0x2cb8991c,0x2cdbc6bc);
        goto LAB_0c9b9dbe;
      }
      if (iVar3 != *(int *)(unaff_r7 + 4)) {
        FUN_0c9b81e8(unaff_r7 + 0x228,unaff_r7 + 0x128,0x2ccaecb8);
      }
    }
    uVar5 = _FUN_0c9b9dc4;
    uVar4 = *(uint *)(**(int **)(unaff_r7 + 0x20) + 100);
    if (uVar4 != 0) {
      uVar6 = 0;
      piVar12 = *(int **)(unaff_r7 + 0x20);
      do {
        FUN_0c130d20(6,0x2ccaf62c,uVar5,0x2cdbc6bc);
        uVar6 = uVar6 + 1;
        uVar4 = *(uint *)(*piVar12 + 100);
      } while (uVar6 < uVar4);
    }
    if (*(int *)(unaff_r7 + 0x18) == 0) {
      piVar12 = *(int **)(unaff_r7 + 0x20);
      *(uint *)(piVar12[1] + 100) = uVar4;
      iVar2 = *piVar12;
      iVar3 = *(int *)(iVar2 + 100) << 4;
      if (iVar3 != 0) {
        FUN_0c130d20(6,0x2ccaf670,0x2cb8991c,0x2cdbc6bc);
        iVar2 = *(int *)(unaff_r7 + 0x20);
        iVar7 = *(int *)(iVar2 + 4);
        uVar5 = report_screen_on_count_power_event(iVar3);
        *(undefined4 *)(iVar7 + 0x68) = uVar5;
        iVar2 = *(int *)(*(int *)(iVar2 + 4) + 0x68);
        if (iVar2 == 0) {
          FUN_0c130d20(3,0x2ccaee18,0x2cb8991c,0x2cdbc6bc);
          goto LAB_0c9b9dbe;
        }
        piVar12 = *(int **)(unaff_r7 + 0x20);
        func_0x0ca01220(iVar2,*(undefined4 *)(*piVar12 + 0x68),iVar3);
        iVar2 = *piVar12;
      }
      piVar12 = *(int **)(unaff_r7 + 0x20);
      *(undefined4 *)(piVar12[1] + 0x7c) = *(undefined4 *)(iVar2 + 0x7c);
      iVar3 = piVar12[1];
      iVar2 = *(int *)(iVar3 + 0x7c);
      if ((*(uint *)(*piVar12 + 0x7c) & 0xfffffff) != 0) {
        uVar5 = report_screen_on_count_power_event();
        *(undefined4 *)(iVar3 + 0x80) = uVar5;
        if (iVar2 != 0) {
          iVar3 = 0;
          piVar12 = *(int **)(unaff_r7 + 0x20);
          do {
            iVar7 = *(int *)(*piVar12 + 0x80);
            iVar10 = *(int *)(piVar12[1] + 0x80);
            iVar8 = iVar7 + iVar3 * 0x10;
            *(undefined4 *)(iVar10 + iVar3 * 0x10) = *(undefined4 *)(iVar7 + iVar3 * 0x10);
            iVar10 = iVar10 + iVar3 * 0x10;
            *(undefined4 *)(iVar10 + 8) = *(undefined4 *)(iVar8 + 8);
            iVar7 = func_0x0ca00c88(*(undefined4 *)(iVar8 + 4));
            iVar7 = report_screen_on_count_power_event(iVar7 + 1);
            *(int *)(iVar10 + 4) = iVar7;
            if (iVar7 == 0) {
              FUN_0c130d20(3,0x2ccaf6a8,0x2cb8991c,0x2cdbc6bc);
              goto LAB_0c9b9dbe;
            }
            func_0x0ca00600(iVar7,*(undefined4 *)(iVar8 + 4));
            if ((*(int *)(iVar8 + 8) == 0) || (*(int *)(iVar8 + 0xc) == 0)) {
              *(undefined4 *)(iVar10 + 0xc) = 0;
            }
            else {
              iVar7 = report_screen_on_count_power_event(*(int *)(iVar8 + 8) << 3);
              *(int *)(iVar10 + 0xc) = iVar7;
              if (iVar7 == 0) {
                FUN_0c130d20(3,0x2ccaf6cc,0x2cb8991c,0x2cdbc6bc);
                goto LAB_0c9b9dbe;
              }
              func_0x0ca01220(iVar7,*(undefined4 *)(iVar8 + 0xc),*(int *)(iVar8 + 8) << 3);
            }
            iVar3 = iVar3 + 1;
          } while (iVar2 != iVar3);
        }
      }
    }
    else if (*(char *)(*(int *)(unaff_r7 + 0x24) + 0x96) != '\0') {
      uVar11 = *(undefined4 *)(unaff_r7 + 0x20);
      iVar2 = *(int *)(unaff_r7 + 0x24);
      uVar4 = 0;
      uVar5 = *(undefined4 *)(unaff_r7 + 0x18);
      do {
        iVar3 = FUN_0c9d55b4(uVar5,uVar4,&UNK_0ca77c81,uVar11);
        uVar4 = uVar4 + 1;
        if (iVar3 < 0) goto LAB_0c9b9dbe;
      } while (uVar4 < *(byte *)(iVar2 + 0x96));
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
  else {
    uVar4 = 0;
    FUN_0c130d20(6,0x2ccaf548,0x2cb8991c,0x2cdbc6bc);
    iVar3 = **(int **)(unaff_r7 + 0x20);
    iVar7 = (*(int **)(unaff_r7 + 0x20))[1];
    *(undefined4 *)(iVar7 + 0x30) = 0;
    *(undefined4 *)(iVar7 + 0x34) = 0;
    iVar2 = *(int *)(iVar3 + 0x34);
    *(int *)(iVar7 + 0x34) = iVar2;
    *(undefined4 *)(iVar7 + 0x38) = *(undefined4 *)(iVar3 + 0x38);
    if (iVar2 == 0) {
FUN_0c9ba144:
      func_0x0ca00c08(unaff_r7 + 0x328,0,0x100);
      iVar3 = *(int *)(unaff_r7 + 0x14);
      FUN_0c12a8bc(unaff_r7 + 0x328,0x100,0x2ccae458,*(undefined4 *)(iVar3 * 4 + 0x2013fe4c));
      iVar2 = FUN_0c9fe3bc(unaff_r7 + 0x328);
      if (iVar2 != 0) {
        if (iVar3 != *(int *)(unaff_r7 + 4)) {
          FUN_0c9b81e8(unaff_r7 + 0x228,unaff_r7 + 0x128,0x2ccae560);
        }
        goto LAB_0c9b9d28;
      }
      FUN_0c130d20(3,0x2ccae678,0x2cb8991c,0x2cdbc878);
      FUN_0c130d20(3,0x2ccaf594,0x2cb8991c,0x2cdbc6bc);
    }
    else {
      *(int *)(unaff_r7 + 0xc) = iVar3;
      iVar2 = async_complete_screen_state_change(iVar2,0x10);
      uVar5 = *(undefined4 *)(unaff_r7 + 0xc);
      *(int *)(iVar7 + 0x30) = iVar2;
      if (iVar2 != 0) {
        *(undefined4 *)(unaff_r7 + 8) = uVar5;
        while( true ) {
          iVar13 = uVar4 * 0x10;
          iVar3 = *(int *)(*(int *)(unaff_r7 + 8) + 0x30);
          iVar10 = iVar2 + uVar4 * 0x10;
          uVar5 = *(undefined4 *)(iVar3 + iVar13);
          iVar8 = iVar3 + uVar4 * 0x10;
          *(int *)(unaff_r7 + 0xc) = iVar3;
          iVar3 = func_0x0ca00c88(uVar5);
          uVar5 = async_complete_screen_state_change(iVar3 + 1);
          iVar3 = *(int *)(unaff_r7 + 0xc);
          *(undefined4 *)(iVar2 + iVar13) = uVar5;
          uVar11 = *(undefined4 *)(iVar3 + iVar13);
          iVar2 = func_0x0ca00c88(uVar11);
          FUN_0c12a8bc(uVar5,iVar2 + 1,0x2cb417c4,uVar11);
          iVar2 = func_0x0ca00c88(*(undefined4 *)(iVar8 + 4));
          uVar5 = async_complete_screen_state_change(iVar2 + 1);
          *(undefined4 *)(iVar10 + 4) = uVar5;
          uVar11 = *(undefined4 *)(iVar8 + 4);
          iVar2 = func_0x0ca00c88(uVar11);
          FUN_0c12a8bc(uVar5,iVar2 + 1,0x2cb417c4,uVar11);
          if (*(int *)(iVar8 + 8) != 0) {
            iVar2 = func_0x0ca00c88();
            uVar5 = async_complete_screen_state_change(iVar2 + 1);
            *(undefined4 *)(iVar10 + 8) = uVar5;
            uVar11 = *(undefined4 *)(iVar8 + 8);
            iVar2 = func_0x0ca00c88(uVar11);
            FUN_0c12a8bc(uVar5,iVar2 + 1,0x2cb417c4,uVar11);
          }
          uVar4 = uVar4 + 1;
          *(undefined1 *)(iVar10 + 0xc) = *(undefined1 *)(iVar8 + 0xc);
          if (*(uint *)(iVar7 + 0x34) <= uVar4) break;
          iVar2 = *(int *)(iVar7 + 0x30);
        }
        goto FUN_0c9ba144;
      }
      FUN_0c130d20(3,0x2ccaedf0,0x2cb8991c,0x2cdbc648);
    }
LAB_0c9b9dbe:
    iVar2 = -1;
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
    uVar5 = 0;
  }
  else {
    FUN_0c130d20(3,0x2ccaf1ec,0x2cb8991c,0x2cdbc6f4);
LAB_0c9b9e76:
    FUN_0c9b77fc(*(undefined4 *)(unaff_r7 + 0x10));
    FUN_0c9d5274(*(undefined4 *)(unaff_r7 + 0x18));
    uVar5 = 0xffffffff;
  }
  return uVar5;
}


