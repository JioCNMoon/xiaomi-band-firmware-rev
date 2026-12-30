// FUN_0c9d0a50 @ 0xc9d0a50  (thumb)

int * FUN_0c9d0a50(uint *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint *puStack_2c;
  
  piVar1 = (int *)SQRT1_2(8);
  if (piVar1 == (int *)0x0) {
    FUN_0c130d20(3,0x2ccb36fc,0x2cb8991c,0x2cdbe9cc);
  }
  else {
    iVar2 = FUN_0c130634(*param_1);
    iVar3 = FUN_0c130634(param_1[1]);
    iVar2 = iVar2 + iVar3;
    if (iVar2 < 1) {
      return piVar1;
    }
    uVar5 = *param_1;
    uVar7 = param_1[1];
    iVar3 = SQRT1_2(iVar2 * 8);
    if (iVar3 == 0) {
      FUN_0c130d20(3,0x2ccb3724,0x2cb8991c,0x2cdbe9cc);
    }
    else {
      uVar6 = 0;
      iVar9 = 0;
      puStack_2c = param_1 + iVar2 + 2;
      piVar1[1] = iVar3;
      while (-1 < (int)((uVar5 >> (uVar6 & 0xff) | uVar7 << (0x20 - uVar6 & 0xff) |
                        uVar7 >> (uVar6 - 0x20 & 0xff)) << 0x1f)) {
LAB_0c9d0b0c:
        uVar6 = uVar6 + 1;
        if (uVar6 == 0x21) {
          *piVar1 = iVar2;
          return piVar1;
        }
      }
      *(char *)(iVar3 + iVar9 * 8) = (char)uVar6;
      uVar8 = param_1[iVar9 + 2];
      iVar4 = SQRT1_2(uVar8 + 1);
      if (iVar4 != 0) {
        func_0x0ca01220(iVar4,puStack_2c,uVar8);
        *(undefined1 *)(iVar4 + uVar8) = 0;
        puStack_2c = (uint *)((int)puStack_2c + uVar8);
        *(int *)(iVar3 + iVar9 * 8 + 4) = iVar4;
        iVar9 = iVar9 + 1;
        goto LAB_0c9d0b0c;
      }
      FUN_0c130d20(3,0x2ccb3754,0x2cb8991c,0x2cdbe9cc);
      iVar9 = iVar3;
      do {
        if (*(int *)(iVar9 + 4) != 0) {
          aod_alarm_cb();
          *(undefined4 *)(iVar9 + 4) = 0;
        }
        iVar9 = iVar9 + 8;
      } while (iVar2 * 8 + iVar3 != iVar9);
      aod_alarm_cb(iVar3);
    }
    aod_alarm_cb(piVar1);
  }
  return (int *)0x0;
}


