// FUN_0c9b9ea4 @ 0xc9b9ea4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c9b9ea4(undefined4 param_1,undefined4 param_2,undefined1 param_3,int param_4)

{
  byte bVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  int unaff_r6;
  int iVar10;
  int unaff_r7;
  int iVar11;
  undefined4 uVar12;
  int iVar13;
  int iVar14;
  uint uStack00000000;
  int iStack00000004;
  uint uStack00000008;
  
  *(undefined1 *)(*(int *)(param_4 + 4) + 0x14) = param_3;
  piVar3 = *(int **)(unaff_r7 + 0x20);
  uStack00000008 = (uint)*(byte *)(piVar3[1] + 0x14);
  iStack00000004 = *(undefined4 *)(piVar3[1] + 0x18);
  uStack00000000 = *(undefined4 *)(*piVar3 + 0x18);
  FUN_0c130d20(6,_FUN_0c9b9dd4,_FUN_0c9b9dc4,0x2cdbc6bc);
  iVar4 = *(int *)(unaff_r7 + 0x24);
  if ((*(int *)(iVar4 + 0xa4) == 0) || (*(int *)(unaff_r6 + 0xb0) == 0)) {
    FUN_0c130d20(6,0x2ccaf4b0,0x2cb8991c,0x2cdbc6bc);
    iVar4 = *(int *)(unaff_r7 + 0x20);
    *(uint *)(*(int *)(iVar4 + 4) + 0xc) = (uint)*(byte *)(*(int *)(unaff_r7 + 0x24) + 0x9d);
    *(undefined4 *)(*(int *)(iVar4 + 4) + 0x10) = 0;
  }
  else {
    FUN_0c130d20(6,0x2ccaf468,_FUN_0c9b9dc4,0x2cdbc6bc);
    *(uint *)(piVar3[1] + 0xc) = (uint)*(byte *)(iVar4 + 0x9d);
    uVar12 = FUN_0c9b9de8;
    uVar2 = _FUN_0c9b9dc4;
    iVar11 = *(int *)(*(int *)(unaff_r6 + 0xb0) + *(int *)(*piVar3 + 0x10) * 4);
    if (*(char *)(iVar4 + 0x9d) != '\0') {
      uVar5 = 0;
      iVar4 = *(int *)(unaff_r7 + 0x24);
      do {
        iVar9 = *(int *)(*(int *)(iVar4 + 0xa4) + uVar5 * 4);
        uStack00000000 = iVar11;
        iStack00000004 = iVar9;
        FUN_0c130d20(6,0x2ccaf3b8,uVar2,uVar12);
        uVar5 = uVar5 + 1;
        if (iVar11 == iVar9) {
          uVar2 = *(undefined4 *)(**(int **)(unaff_r7 + 0x20) + 0x10);
          goto LAB_0c9b9cc0;
        }
      } while ((uVar5 & 0xff) < (uint)*(byte *)(iVar4 + 0x9d));
    }
    uVar2 = 0;
LAB_0c9b9cc0:
    *(undefined4 *)(*(int *)(*(int *)(unaff_r7 + 0x20) + 4) + 0x10) = uVar2;
  }
  iStack00000004 = *(undefined4 *)((*(int **)(unaff_r7 + 0x20))[1] + 0x10);
  uStack00000000 = *(uint *)(**(int **)(unaff_r7 + 0x20) + 0x10);
  FUN_0c130d20(6,0x2ccaf3b8,_FUN_0c9b9dc4,0x2cdbc6bc);
  bVar1 = *(byte *)(*(int *)(unaff_r7 + 0x24) + 0x94);
  uVar5 = bVar1 & 2;
  if ((bVar1 & 2) == 0) {
    iVar4 = *(int *)(unaff_r7 + 0x20);
    *(uint *)(*(int *)(iVar4 + 4) + 0x20) = uVar5;
    *(uint *)(*(int *)(iVar4 + 4) + 0x24) = uVar5;
    *(undefined4 *)(*(int *)(iVar4 + 4) + 0x1c) = 0xffffffff;
    *(uint *)(*(int *)(iVar4 + 4) + 0x2c) = uVar5;
    *(uint *)(*(int *)(iVar4 + 4) + 0x28) = uVar5;
LAB_0c9b9d08:
    bVar1 = *(byte *)(*(int *)(unaff_r7 + 0x24) + 0x95);
    uVar5 = bVar1 & 0x10;
    if ((bVar1 & 0x10) == 0) {
      iVar4 = *(int *)(unaff_r7 + 0x20);
      *(uint *)(*(int *)(iVar4 + 4) + 0x30) = uVar5;
      *(uint *)(*(int *)(iVar4 + 4) + 0x34) = uVar5;
      *(undefined4 *)(*(int *)(iVar4 + 4) + 0x38) = 0xffffffff;
    }
    else {
      uVar5 = 0;
      FUN_0c130d20(6,0x2ccaf548,0x2cb8991c,0x2cdbc6bc);
      iVar11 = **(int **)(unaff_r7 + 0x20);
      iVar9 = (*(int **)(unaff_r7 + 0x20))[1];
      *(undefined4 *)(iVar9 + 0x30) = 0;
      *(undefined4 *)(iVar9 + 0x34) = 0;
      iVar4 = *(int *)(iVar11 + 0x34);
      *(int *)(iVar9 + 0x34) = iVar4;
      *(undefined4 *)(iVar9 + 0x38) = *(undefined4 *)(iVar11 + 0x38);
      if (iVar4 != 0) {
        *(int *)(unaff_r7 + 0xc) = iVar11;
        iVar4 = async_complete_screen_state_change(iVar4,0x10);
        uVar2 = *(undefined4 *)(unaff_r7 + 0xc);
        *(int *)(iVar9 + 0x30) = iVar4;
        if (iVar4 == 0) {
          FUN_0c130d20(3,0x2ccaedf0,0x2cb8991c,0x2cdbc648);
          goto LAB_0c9b9dbe;
        }
        *(undefined4 *)(unaff_r7 + 8) = uVar2;
        while( true ) {
          iVar14 = uVar5 * 0x10;
          iVar11 = *(int *)(*(int *)(unaff_r7 + 8) + 0x30);
          iVar10 = iVar4 + uVar5 * 0x10;
          uVar2 = *(undefined4 *)(iVar11 + iVar14);
          iVar7 = iVar11 + uVar5 * 0x10;
          *(int *)(unaff_r7 + 0xc) = iVar11;
          iVar11 = func_0x0ca00c88(uVar2);
          uVar2 = async_complete_screen_state_change(iVar11 + 1);
          iVar11 = *(int *)(unaff_r7 + 0xc);
          *(undefined4 *)(iVar4 + iVar14) = uVar2;
          uVar12 = *(undefined4 *)(iVar11 + iVar14);
          iVar4 = func_0x0ca00c88(uVar12);
          FUN_0c12a8bc(uVar2,iVar4 + 1,0x2cb417c4,uVar12);
          iVar4 = func_0x0ca00c88(*(undefined4 *)(iVar7 + 4));
          uVar2 = async_complete_screen_state_change(iVar4 + 1);
          *(undefined4 *)(iVar10 + 4) = uVar2;
          uVar12 = *(undefined4 *)(iVar7 + 4);
          iVar4 = func_0x0ca00c88(uVar12);
          FUN_0c12a8bc(uVar2,iVar4 + 1,0x2cb417c4,uVar12);
          if (*(int *)(iVar7 + 8) != 0) {
            iVar4 = func_0x0ca00c88();
            uVar2 = async_complete_screen_state_change(iVar4 + 1);
            *(undefined4 *)(iVar10 + 8) = uVar2;
            uVar12 = *(undefined4 *)(iVar7 + 8);
            iVar4 = func_0x0ca00c88(uVar12);
            FUN_0c12a8bc(uVar2,iVar4 + 1,0x2cb417c4,uVar12);
          }
          uVar5 = uVar5 + 1;
          *(undefined1 *)(iVar10 + 0xc) = *(undefined1 *)(iVar7 + 0xc);
          if (*(uint *)(iVar9 + 0x34) <= uVar5) break;
          iVar4 = *(int *)(iVar9 + 0x30);
        }
      }
      func_0x0ca00c08(unaff_r7 + 0x328,0,0x100);
      iStack00000004 = 0x2ccae560;
      uStack00000000 = *(uint *)(unaff_r7 + 0x1c);
      iVar11 = *(int *)(unaff_r7 + 0x14);
      FUN_0c12a8bc(unaff_r7 + 0x328,0x100,0x2ccae458,*(undefined4 *)(iVar11 * 4 + 0x2013fe4c));
      iVar4 = FUN_0c9fe3bc(unaff_r7 + 0x328);
      if (iVar4 == 0) {
        uStack00000000 = unaff_r7 + 0x328;
        FUN_0c130d20(3,0x2ccae678,0x2cb8991c,0x2cdbc878);
        FUN_0c130d20(3,0x2ccaf594,0x2cb8991c,0x2cdbc6bc);
        goto LAB_0c9b9dbe;
      }
      if (iVar11 != *(int *)(unaff_r7 + 4)) {
        FUN_0c9b81e8(unaff_r7 + 0x228,unaff_r7 + 0x128,0x2ccae560);
      }
    }
    bVar1 = *(byte *)(*(int *)(unaff_r7 + 0x24) + 0x95);
    uVar5 = bVar1 & 4;
    if ((bVar1 & 4) == 0) {
      iVar4 = *(int *)(unaff_r7 + 0x20);
      *(char *)(*(int *)(iVar4 + 4) + 0x74) = (char)uVar5;
      *(uint *)(*(int *)(iVar4 + 4) + 0x78) = uVar5;
    }
    else {
      FUN_0c130d20(6,0x2ccaf5b8,0x2cb8991c,0x2cdbc6bc);
      iVar4 = **(int **)(unaff_r7 + 0x20);
      iVar11 = (*(int **)(unaff_r7 + 0x20))[1];
      if (((*(char *)(iVar4 + 0x74) != '\0') && (*(int *)(iVar4 + 0x78) != 0)) &&
         (0 < *(int *)(*(int *)(iVar4 + 0x78) + 4))) {
        *(undefined1 *)(iVar11 + 0x74) = 1;
        iVar9 = async_complete_screen_state_change
                          (1,*(int *)(*(int *)(iVar4 + 0x78) + 4) * 0x14 + 8);
        *(int *)(iVar11 + 0x78) = iVar9;
        if (iVar9 == 0) {
LAB_0c9ba7d0:
          FUN_0c130d20(3,0x2ccaee18,0x2cb8991c,0x2cdbc634);
        }
        else {
          *(undefined4 *)(iVar9 + 4) = *(undefined4 *)(*(int *)(iVar4 + 0x78) + 4);
          piVar3 = *(int **)(iVar4 + 0x78);
          if (piVar3[1] != 0) {
            uVar5 = 0;
            *(int *)(unaff_r7 + 0xc) = iVar4;
            do {
              iVar9 = *(int *)(iVar11 + 0x78) + uVar5 * 0x14;
              *(int *)(iVar9 + 8) = piVar3[uVar5 * 5 + 2];
              *(int *)(iVar9 + 0xc) = piVar3[uVar5 * 5 + 3];
              iVar4 = async_complete_screen_state_change(piVar3[uVar5 * 5 + 5],4);
              *(int *)(iVar9 + 0x18) = iVar4;
              if (iVar4 == 0) {
LAB_0c9ba5e8:
                FUN_0c130d20(3,0x2ccaee30,0x2cb8991c,0x2cdbc634);
                goto LAB_0c9ba1f0;
              }
              iVar4 = piVar3[uVar5 * 5 + 5];
              uVar6 = 0;
              *(int *)(iVar9 + 0x14) = iVar4;
              if (iVar4 != 0) {
                do {
                  uVar12 = *(undefined4 *)(piVar3[uVar5 * 5 + 6] + uVar6 * 4);
                  iVar4 = func_0x0ca00c88(uVar12);
                  iVar7 = *(int *)(iVar9 + 0x18);
                  uVar2 = async_complete_screen_state_change(iVar4 + 1);
                  *(undefined4 *)(iVar7 + uVar6 * 4) = uVar2;
                  iVar4 = *(int *)(*(int *)(iVar9 + 0x18) + uVar6 * 4);
                  if (iVar4 == 0) goto LAB_0c9ba5e8;
                  iVar7 = func_0x0ca00c88(uVar12);
                  func_0x0ca01220(iVar4,uVar12,iVar7 + 1);
                  uVar6 = uVar6 + 1;
                } while (uVar6 < (uint)piVar3[uVar5 * 5 + 5]);
              }
              uVar5 = uVar5 + 1;
              piVar3 = *(int **)(*(int *)(unaff_r7 + 0xc) + 0x78);
            } while (uVar5 < (uint)piVar3[1]);
            iVar4 = *(int *)(unaff_r7 + 0xc);
          }
          if (*piVar3 != 0) {
            iVar9 = func_0x0ca00c88();
            puVar8 = *(undefined4 **)(iVar11 + 0x78);
            uVar2 = async_complete_screen_state_change(iVar9 + 1);
            *puVar8 = uVar2;
            iVar11 = **(int **)(iVar11 + 0x78);
            if (iVar11 == 0) goto LAB_0c9ba7d0;
            uVar12 = **(undefined4 **)(iVar4 + 0x78);
            uVar2 = func_0x0ca00c88(uVar12);
            func_0x0ca01220(iVar11,uVar12,uVar2);
          }
        }
      }
LAB_0c9ba1f0:
      func_0x0ca00c08(unaff_r7 + 0x328,0,0x100);
      iStack00000004 = 0x2ccaecb8;
      uStack00000000 = *(uint *)(unaff_r7 + 0x1c);
      iVar11 = *(int *)(unaff_r7 + 0x14);
      FUN_0c12a8bc(unaff_r7 + 0x328,0x100,0x2ccae458,*(undefined4 *)(iVar11 * 4 + 0x2013fe4c));
      iVar4 = FUN_0c9fe3bc(unaff_r7 + 0x328);
      if (iVar4 == 0) {
        uStack00000000 = unaff_r7 + 0x328;
        FUN_0c130d20(3,0x2ccae678,0x2cb8991c,0x2cdbc6d0);
        FUN_0c130d20(3,0x2ccaf608,0x2cb8991c,0x2cdbc6bc);
        goto LAB_0c9b9dbe;
      }
      if (iVar11 != *(int *)(unaff_r7 + 4)) {
        FUN_0c9b81e8(unaff_r7 + 0x228,unaff_r7 + 0x128,0x2ccaecb8);
      }
    }
    uVar2 = _FUN_0c9b9dc4;
    iVar4 = **(int **)(unaff_r7 + 0x20);
    uVar5 = *(uint *)(iVar4 + 100);
    if (uVar5 != 0) {
      uVar6 = 0;
      piVar3 = *(int **)(unaff_r7 + 0x20);
      do {
        iVar4 = *(int *)(iVar4 + 0x68) + uVar6 * 0x10;
        uStack00000008 = *(uint *)(iVar4 + 0xc);
        iStack00000004 = *(undefined4 *)(iVar4 + 8);
        uStack00000000 = uVar6;
        FUN_0c130d20(6,0x2ccaf62c,uVar2,0x2cdbc6bc);
        iVar4 = *piVar3;
        uVar6 = uVar6 + 1;
        uVar5 = *(uint *)(iVar4 + 100);
      } while (uVar6 < uVar5);
    }
    if (*(int *)(unaff_r7 + 0x18) == 0) {
      piVar3 = *(int **)(unaff_r7 + 0x20);
      *(uint *)(piVar3[1] + 100) = uVar5;
      iVar4 = *piVar3;
      iVar11 = *(int *)(iVar4 + 100) << 4;
      if (iVar11 != 0) {
        FUN_0c130d20(6,0x2ccaf670,0x2cb8991c,0x2cdbc6bc);
        iVar4 = *(int *)(unaff_r7 + 0x20);
        iVar9 = *(int *)(iVar4 + 4);
        uVar2 = report_screen_on_count_power_event(iVar11);
        *(undefined4 *)(iVar9 + 0x68) = uVar2;
        iVar4 = *(int *)(*(int *)(iVar4 + 4) + 0x68);
        if (iVar4 == 0) {
          FUN_0c130d20(3,0x2ccaee18,0x2cb8991c,0x2cdbc6bc);
          goto LAB_0c9b9dbe;
        }
        piVar3 = *(int **)(unaff_r7 + 0x20);
        func_0x0ca01220(iVar4,*(undefined4 *)(*piVar3 + 0x68),iVar11);
        iVar4 = *piVar3;
      }
      piVar3 = *(int **)(unaff_r7 + 0x20);
      *(undefined4 *)(piVar3[1] + 0x7c) = *(undefined4 *)(iVar4 + 0x7c);
      iVar11 = piVar3[1];
      iVar4 = *(int *)(iVar11 + 0x7c);
      if ((*(uint *)(*piVar3 + 0x7c) & 0xfffffff) != 0) {
        uVar2 = report_screen_on_count_power_event();
        *(undefined4 *)(iVar11 + 0x80) = uVar2;
        if (iVar4 != 0) {
          iVar11 = 0;
          piVar3 = *(int **)(unaff_r7 + 0x20);
          do {
            iVar9 = *(int *)(*piVar3 + 0x80);
            iVar10 = *(int *)(piVar3[1] + 0x80);
            iVar7 = iVar9 + iVar11 * 0x10;
            *(undefined4 *)(iVar10 + iVar11 * 0x10) = *(undefined4 *)(iVar9 + iVar11 * 0x10);
            iVar10 = iVar10 + iVar11 * 0x10;
            *(undefined4 *)(iVar10 + 8) = *(undefined4 *)(iVar7 + 8);
            iVar9 = func_0x0ca00c88(*(undefined4 *)(iVar7 + 4));
            iVar9 = report_screen_on_count_power_event(iVar9 + 1);
            *(int *)(iVar10 + 4) = iVar9;
            if (iVar9 == 0) {
              FUN_0c130d20(3,0x2ccaf6a8,0x2cb8991c,0x2cdbc6bc);
              goto LAB_0c9b9dbe;
            }
            func_0x0ca00600(iVar9,*(undefined4 *)(iVar7 + 4));
            if ((*(int *)(iVar7 + 8) == 0) || (*(int *)(iVar7 + 0xc) == 0)) {
              *(undefined4 *)(iVar10 + 0xc) = 0;
            }
            else {
              iVar9 = report_screen_on_count_power_event(*(int *)(iVar7 + 8) << 3);
              *(int *)(iVar10 + 0xc) = iVar9;
              if (iVar9 == 0) {
                FUN_0c130d20(3,0x2ccaf6cc,0x2cb8991c,0x2cdbc6bc);
                goto LAB_0c9b9dbe;
              }
              func_0x0ca01220(iVar9,*(undefined4 *)(iVar7 + 0xc),*(int *)(iVar7 + 8) << 3);
            }
            iVar11 = iVar11 + 1;
          } while (iVar4 != iVar11);
        }
      }
    }
    else if (*(char *)(*(int *)(unaff_r7 + 0x24) + 0x96) != '\0') {
      uVar12 = *(undefined4 *)(unaff_r7 + 0x20);
      iVar4 = *(int *)(unaff_r7 + 0x24);
      uVar5 = 0;
      uVar2 = *(undefined4 *)(unaff_r7 + 0x18);
      do {
        iVar11 = FUN_0c9d55b4(uVar2,uVar5,&UNK_0ca77c81,uVar12);
        uVar5 = uVar5 + 1;
        if (iVar11 < 0) goto LAB_0c9b9dbe;
      } while (uVar5 < *(byte *)(iVar4 + 0x96));
    }
    func_0x0ca00c08(unaff_r7 + 0x328,0,0x100);
    iStack00000004 = 0x2ccae66c;
    iVar4 = *(int *)(unaff_r7 + 0x14);
    uStack00000000 = *(uint *)(unaff_r7 + 0x1c);
    FUN_0c12a8bc(unaff_r7 + 0x328,0x100,0x2ccae458,*(undefined4 *)(iVar4 * 4 + 0x2013fe4c));
    FUN_0c9bfab0(unaff_r7 + 0x328,*(undefined4 *)(*(int *)(unaff_r7 + 0x20) + 4));
    if (iVar4 != *(int *)(unaff_r7 + 4)) {
      iVar4 = binary_parse_get_animation(unaff_r7 + 0x228);
      uStack00000000 = 0x2cb50c2c;
      if (iVar4 != 0) {
        uStack00000000 = _FUN_0c9ba040;
      }
      FUN_0c130d20(6,0x2ccaf6f0,0x2cb8991c,0x2cdbc6bc);
    }
    iVar4 = 0;
  }
  else {
    FUN_0c130d20(6,_FUN_0c9ba04c,0x2cb8991c,0x2cdbc6bc);
    func_0x0ca00c08(unaff_r7 + 0x328,0,0x100);
    iStack00000004 = 0x2ccaec68;
    uStack00000000 = *(uint *)(unaff_r7 + 0x1c);
    iVar11 = *(int *)(unaff_r7 + 0x14);
    FUN_0c12a8bc(unaff_r7 + 0x328,0x100,0x2ccae458,*(undefined4 *)(iVar11 * 4 + 0x2013fe4c));
    iVar4 = FUN_0c9fe3bc(unaff_r7 + 0x328);
    if (iVar4 == 0) {
      uStack00000000 = unaff_r7 + 0x328;
      FUN_0c130d20(3,0x2ccae678,0x2cb8991c,0x2cdbc88c);
      FUN_0c130d20(3,0x2ccaf524,0x2cb8991c,0x2cdbc6bc);
    }
    else {
      if (iVar11 != *(int *)(unaff_r7 + 4)) {
        FUN_0c9b81e8(unaff_r7 + 0x228,unaff_r7 + 0x128,0x2ccaec68);
      }
      uVar5 = 0;
      iVar9 = **(int **)(unaff_r7 + 0x20);
      iVar11 = (*(int **)(unaff_r7 + 0x20))[1];
      *(undefined4 *)(iVar11 + 0x20) = 0;
      *(undefined4 *)(iVar11 + 0x24) = 0;
      *(undefined4 *)(iVar11 + 0x1c) = *(undefined4 *)(iVar9 + 0x1c);
      iVar4 = *(int *)(iVar9 + 0x24);
      *(int *)(iVar11 + 0x24) = iVar4;
      if (iVar4 == 0) {
LAB_0c9b9fe8:
        iVar4 = *(int *)(iVar9 + 0x2c);
        *(int *)(iVar11 + 0x2c) = iVar4;
        if (iVar4 == 0) goto LAB_0c9b9d08;
        iVar4 = async_complete_screen_state_change(iVar4,0x10);
        *(int *)(iVar11 + 0x28) = iVar4;
        if (iVar4 != 0) {
          *(int *)(unaff_r7 + 8) = iVar9;
          iVar9 = 0;
          do {
            iVar13 = iVar9 * 0x10;
            iVar7 = *(int *)(*(int *)(unaff_r7 + 8) + 0x28);
            iVar14 = iVar4 + iVar9 * 0x10;
            uVar2 = *(undefined4 *)(iVar7 + iVar13);
            iVar10 = iVar7 + iVar9 * 0x10;
            *(int *)(unaff_r7 + 0xc) = iVar7;
            iVar7 = func_0x0ca00c88(uVar2);
            uVar2 = async_complete_screen_state_change(iVar7 + 1);
            iVar7 = *(int *)(unaff_r7 + 0xc);
            *(undefined4 *)(iVar4 + iVar13) = uVar2;
            uVar12 = *(undefined4 *)(iVar7 + iVar13);
            iVar4 = func_0x0ca00c88(uVar12);
            FUN_0c12a8bc(uVar2,iVar4 + 1,0x2cb417c4,uVar12);
            iVar4 = func_0x0ca00c88(*(undefined4 *)(iVar10 + 4));
            uVar2 = async_complete_screen_state_change(iVar4 + 1);
            *(undefined4 *)(iVar14 + 4) = uVar2;
            uVar12 = *(undefined4 *)(iVar10 + 4);
            iVar4 = func_0x0ca00c88(uVar12);
            FUN_0c12a8bc(uVar2,iVar4 + 1,0x2cb417c4,uVar12);
            if (*(int *)(iVar10 + 8) == 0) {
              *(undefined1 *)(iVar14 + 0xc) = *(undefined1 *)(iVar10 + 0xc);
              if (*(uint *)(iVar11 + 0x2c) <= iVar9 + 1U) goto LAB_0c9b9d08;
            }
            else {
              iVar4 = func_0x0ca00c88();
              uVar2 = async_complete_screen_state_change(iVar4 + 1);
              *(undefined4 *)(iVar14 + 8) = uVar2;
              uVar12 = *(undefined4 *)(iVar10 + 8);
              iVar4 = func_0x0ca00c88(uVar12);
              FUN_0c12a8bc(uVar2,iVar4 + 1,0x2cb417c4,uVar12);
              *(undefined1 *)(iVar14 + 0xc) = *(undefined1 *)(iVar10 + 0xc);
              if (*(uint *)(iVar11 + 0x2c) <= iVar9 + 1U) goto LAB_0c9b9d08;
            }
            iVar9 = iVar9 + 1;
            iVar4 = *(int *)(iVar11 + 0x28);
          } while( true );
        }
        FUN_0c130d20(3,0x2ccaedc0,0x2cb8991c,0x2cdbc658);
      }
      else {
        iVar4 = async_complete_screen_state_change(iVar4,4);
        *(int *)(iVar11 + 0x20) = iVar4;
        if (iVar4 == 0) {
          FUN_0c130d20(3,0x2ccaed74,0x2cb8991c,0x2cdbc658);
        }
        else {
          while( true ) {
            uVar12 = *(undefined4 *)(*(int *)(iVar9 + 0x20) + uVar5 * 4);
            iVar7 = func_0x0ca00c88(uVar12);
            uVar2 = async_complete_screen_state_change(iVar7 + 1);
            *(undefined4 *)(iVar4 + uVar5 * 4) = uVar2;
            iVar4 = *(int *)(*(int *)(iVar11 + 0x20) + uVar5 * 4);
            if (iVar4 == 0) break;
            FUN_0c12a8bc(iVar4,iVar7 + 1,0x2cb417c4,uVar12);
            uVar5 = uVar5 + 1;
            if (*(uint *)(iVar11 + 0x24) <= uVar5) goto LAB_0c9b9fe8;
            iVar4 = *(int *)(iVar11 + 0x20);
          }
          FUN_0c130d20(3,0x2ccaed9c,0x2cb8991c,0x2cdbc658);
        }
      }
    }
LAB_0c9b9dbe:
    iVar4 = -1;
  }
  if (*(int *)(*(int *)(unaff_r7 + 0x20) + 4) != 0) {
    FUN_0c9b77fc();
  }
  if (**(int **)(unaff_r7 + 0x20) != 0) {
    FUN_0c9b77fc();
  }
  aod_alarm_cb(*(undefined4 *)(unaff_r7 + 0x20));
  if (iVar4 == 0) {
    if ((*(int *)(unaff_r7 + 0x18) != 0) &&
       (FUN_0c9b8160(*(undefined4 *)(unaff_r7 + 0x18),*(undefined4 *)(unaff_r7 + 0x1c),
                     *(undefined4 *)(unaff_r7 + 0x14)),
       (int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x24) + 0x94) << 0x1b) < 0)) {
      func_0x0ca00be0();
      iVar4 = FUN_0c9b7184(*(undefined4 *)(unaff_r7 + 0x24),*(undefined4 *)(unaff_r7 + 0x14));
      if (iVar4 < 0) {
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


