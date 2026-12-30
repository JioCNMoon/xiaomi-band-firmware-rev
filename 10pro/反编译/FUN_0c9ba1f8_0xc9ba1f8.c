// FUN_0c9ba1f8 @ 0xc9ba1f8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c9ba1f8(void)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int unaff_r7;
  undefined4 uVar9;
  int *piVar10;
  
  func_0x0ca00c08(unaff_r7 + 0x328);
  iVar4 = *(int *)(unaff_r7 + 0x14);
  FUN_0c12a8bc(unaff_r7 + 0x328,0x100,0x2ccae458,*(undefined4 *)(iVar4 * 4 + 0x2013fe4c));
  iVar1 = FUN_0c9fe3bc(unaff_r7 + 0x328);
  if (iVar1 == 0) {
    FUN_0c130d20(3,0x2ccae678,0x2cb8991c,0x2cdbc6d0);
    FUN_0c130d20(3,0x2ccaf608,0x2cb8991c,0x2cdbc6bc);
LAB_0c9b9dbe:
    iVar1 = -1;
  }
  else {
    if (iVar4 != *(int *)(unaff_r7 + 4)) {
      FUN_0c9b81e8(unaff_r7 + 0x228,unaff_r7 + 0x128);
    }
    uVar3 = _FUN_0c9b9dc4;
    uVar2 = *(uint *)(**(int **)(unaff_r7 + 0x20) + 100);
    if (uVar2 != 0) {
      uVar5 = 0;
      piVar10 = *(int **)(unaff_r7 + 0x20);
      do {
        FUN_0c130d20(6,0x2ccaf62c,uVar3,0x2cdbc6bc);
        uVar5 = uVar5 + 1;
        uVar2 = *(uint *)(*piVar10 + 100);
      } while (uVar5 < uVar2);
    }
    if (*(int *)(unaff_r7 + 0x18) == 0) {
      piVar10 = *(int **)(unaff_r7 + 0x20);
      *(uint *)(piVar10[1] + 100) = uVar2;
      iVar1 = *piVar10;
      iVar4 = *(int *)(iVar1 + 100) << 4;
      if (iVar4 != 0) {
        FUN_0c130d20(6,0x2ccaf670,0x2cb8991c,0x2cdbc6bc);
        iVar1 = *(int *)(unaff_r7 + 0x20);
        iVar6 = *(int *)(iVar1 + 4);
        uVar3 = report_screen_on_count_power_event(iVar4);
        *(undefined4 *)(iVar6 + 0x68) = uVar3;
        iVar1 = *(int *)(*(int *)(iVar1 + 4) + 0x68);
        if (iVar1 == 0) {
          FUN_0c130d20(3,0x2ccaee18,0x2cb8991c,0x2cdbc6bc);
          goto LAB_0c9b9dbe;
        }
        piVar10 = *(int **)(unaff_r7 + 0x20);
        func_0x0ca01220(iVar1,*(undefined4 *)(*piVar10 + 0x68),iVar4);
        iVar1 = *piVar10;
      }
      piVar10 = *(int **)(unaff_r7 + 0x20);
      *(undefined4 *)(piVar10[1] + 0x7c) = *(undefined4 *)(iVar1 + 0x7c);
      iVar4 = piVar10[1];
      iVar1 = *(int *)(iVar4 + 0x7c);
      if ((*(uint *)(*piVar10 + 0x7c) & 0xfffffff) != 0) {
        uVar3 = report_screen_on_count_power_event();
        *(undefined4 *)(iVar4 + 0x80) = uVar3;
        if (iVar1 != 0) {
          iVar4 = 0;
          piVar10 = *(int **)(unaff_r7 + 0x20);
          do {
            iVar6 = *(int *)(*piVar10 + 0x80);
            iVar8 = *(int *)(piVar10[1] + 0x80);
            iVar7 = iVar6 + iVar4 * 0x10;
            *(undefined4 *)(iVar8 + iVar4 * 0x10) = *(undefined4 *)(iVar6 + iVar4 * 0x10);
            iVar8 = iVar8 + iVar4 * 0x10;
            *(undefined4 *)(iVar8 + 8) = *(undefined4 *)(iVar7 + 8);
            iVar6 = func_0x0ca00c88(*(undefined4 *)(iVar7 + 4));
            iVar6 = report_screen_on_count_power_event(iVar6 + 1);
            *(int *)(iVar8 + 4) = iVar6;
            if (iVar6 == 0) {
              FUN_0c130d20(3,0x2ccaf6a8,0x2cb8991c,0x2cdbc6bc);
              goto LAB_0c9b9dbe;
            }
            func_0x0ca00600(iVar6,*(undefined4 *)(iVar7 + 4));
            if ((*(int *)(iVar7 + 8) == 0) || (*(int *)(iVar7 + 0xc) == 0)) {
              *(undefined4 *)(iVar8 + 0xc) = 0;
            }
            else {
              iVar6 = report_screen_on_count_power_event(*(int *)(iVar7 + 8) << 3);
              *(int *)(iVar8 + 0xc) = iVar6;
              if (iVar6 == 0) {
                FUN_0c130d20(3,0x2ccaf6cc,0x2cb8991c,0x2cdbc6bc);
                goto LAB_0c9b9dbe;
              }
              func_0x0ca01220(iVar6,*(undefined4 *)(iVar7 + 0xc),*(int *)(iVar7 + 8) << 3);
            }
            iVar4 = iVar4 + 1;
          } while (iVar1 != iVar4);
        }
      }
    }
    else if (*(char *)(*(int *)(unaff_r7 + 0x24) + 0x96) != '\0') {
      uVar9 = *(undefined4 *)(unaff_r7 + 0x20);
      iVar1 = *(int *)(unaff_r7 + 0x24);
      uVar2 = 0;
      uVar3 = *(undefined4 *)(unaff_r7 + 0x18);
      do {
        iVar4 = FUN_0c9d55b4(uVar3,uVar2,&UNK_0ca77c81,uVar9);
        uVar2 = uVar2 + 1;
        if (iVar4 < 0) goto LAB_0c9b9dbe;
      } while (uVar2 < *(byte *)(iVar1 + 0x96));
    }
    func_0x0ca00c08(unaff_r7 + 0x328,0,0x100);
    iVar1 = *(int *)(unaff_r7 + 0x14);
    FUN_0c12a8bc(unaff_r7 + 0x328,0x100,0x2ccae458,*(undefined4 *)(iVar1 * 4 + 0x2013fe4c));
    FUN_0c9bfab0(unaff_r7 + 0x328,*(undefined4 *)(*(int *)(unaff_r7 + 0x20) + 4));
    if (iVar1 != *(int *)(unaff_r7 + 4)) {
      binary_parse_get_animation(unaff_r7 + 0x228);
      FUN_0c130d20(6,0x2ccaf6f0,0x2cb8991c,0x2cdbc6bc);
    }
    iVar1 = 0;
  }
  if (*(int *)(*(int *)(unaff_r7 + 0x20) + 4) != 0) {
    FUN_0c9b77fc();
  }
  if (**(int **)(unaff_r7 + 0x20) != 0) {
    FUN_0c9b77fc();
  }
  aod_alarm_cb(*(undefined4 *)(unaff_r7 + 0x20));
  if (iVar1 == 0) {
    if ((*(int *)(unaff_r7 + 0x18) != 0) &&
       (FUN_0c9b8160(*(undefined4 *)(unaff_r7 + 0x18),*(undefined4 *)(unaff_r7 + 0x1c),
                     *(undefined4 *)(unaff_r7 + 0x14)),
       (int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x24) + 0x94) << 0x1b) < 0)) {
      func_0x0ca00be0();
      iVar1 = FUN_0c9b7184(*(undefined4 *)(unaff_r7 + 0x24),*(undefined4 *)(unaff_r7 + 0x14));
      if (iVar1 < 0) {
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


