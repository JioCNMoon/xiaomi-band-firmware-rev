// FUN_0c3c9d68 @ 0xc3c9d68  (thumb)

void FUN_0c3c9d68(int param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uStack_28;
  int iStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  
  switch(*(undefined1 *)(param_2 + 10)) {
  case 2:
    FUN_0c360e74(param_1,0x2ccdb8c0,0,3);
    FUN_0c130d20(6,0x2cb7cd48,0x2cb7bbbc);
    if (*(int *)(param_1 + 0x28) != 0) {
      FUN_0c360e74(param_1,0x2cd112d4,0);
      uVar2 = *(undefined4 *)(param_1 + 0x28);
      uStack_28 = 0;
      iStack_24 = 0;
      iStack_20 = 0;
      uStack_1c = 0;
      FUN_0c141fe0(1,&uStack_28);
      uVar1 = iStack_20 / 1000000;
      FUN_0c6b35c4(uVar2,*(undefined1 *)(param_1 + 0x58),uStack_28 * 1000 + uVar1,
                   ((iStack_24 +
                    ((((iStack_24 << 5 | uStack_28 >> 0x1b) - iStack_24) -
                     (uint)(uStack_28 * 0x20 < uStack_28)) * 4 | uStack_28 * 0x1f >> 0x1e) +
                    (uint)CARRY4(uStack_28 * 0x7c,uStack_28)) * 8 | uStack_28 * 0x7d >> 0x1d) +
                   ((int)uVar1 >> 0x1f) + (uint)CARRY4(uStack_28 * 1000,uVar1),
                   *(undefined1 *)(param_1 + 0x58));
      FUN_0c130d20(6,0x2cb7cd54,0x2cb7bbbc,*(undefined1 *)(param_2 + 0x14));
      if (*(char *)(param_2 + 0x14) == '\0') {
        *(undefined1 *)(param_1 + 0x140) = 1;
      }
      FUN_0c3c957c(param_1);
      if (*(int *)(param_1 + 0x28) != 0) {
        FUN_0c6b3600();
        *(undefined4 *)(param_1 + 0x28) = 0;
      }
      hh_mode_state(param_1,*(undefined4 *)(param_1 + 0x4c));
    }
    break;
  case 3:
    func_0x0c4c8980(param_1 + 0x110,0,0x38);
    store_demo(param_1,0x2ccdb8c0,0,0,3);
    FUN_0c130d20(6,0x2cb7cd3c,0x2cb7bbbc);
    FUN_0c3c8e2c(param_1);
    iVar3 = *(int *)(param_1 + 0x28);
    if (iVar3 != 0) {
      uStack_28 = 0;
      iStack_24 = 0;
      iStack_20 = 0;
      uStack_1c = 0;
      FUN_0c141fe0(1,&uStack_28);
      uVar1 = iStack_20 / 1000000;
      FUN_0c6b35c4(iVar3,iStack_24,uStack_28 * 1000 + uVar1,
                   ((iStack_24 +
                    ((((iStack_24 << 5 | uStack_28 >> 0x1b) - iStack_24) -
                     (uint)(uStack_28 * 0x20 < uStack_28)) * 4 | uStack_28 * 0x1f >> 0x1e) +
                    (uint)CARRY4(uStack_28 * 0x7c,uStack_28)) * 8 | uStack_28 * 0x7d >> 0x1d) +
                   ((int)uVar1 >> 0x1f) + (uint)CARRY4(uStack_28 * 1000,uVar1),1);
      store_demo(param_1,0x2cd112d4,0,0,0);
      uVar2 = FUN_0c360f10(param_1,0,1000,0,1000,0,1,1);
      *(undefined4 *)(param_1 + 0x4c) = uVar2;
      return;
    }
    break;
  case 5:
    iVar3 = *(int *)(param_1 + 0x28);
    if (iVar3 != 0) {
      uStack_28 = 0;
      iStack_24 = 0;
      iStack_20 = 0;
      uStack_1c = 0;
      FUN_0c141fe0(1,&uStack_28);
      uVar1 = iStack_20 / 1000000;
      FUN_0c6b35c4(iVar3,*(undefined1 *)(param_1 + 0x58),uStack_28 * 1000 + uVar1,
                   ((iStack_24 +
                    ((((iStack_24 << 5 | uStack_28 >> 0x1b) - iStack_24) -
                     (uint)(uStack_28 * 0x20 < uStack_28)) * 4 | uStack_28 * 0x1f >> 0x1e) +
                    (uint)CARRY4(uStack_28 * 0x7c,uStack_28)) * 8 | uStack_28 * 0x7d >> 0x1d) +
                   ((int)uVar1 >> 0x1f) + (uint)CARRY4(uStack_28 * 1000,uVar1),
                   *(undefined1 *)(param_1 + 0x58));
      demostrate(param_1,0x2ccdb8c0,0,3);
      FUN_0c360e74(param_1,0x2cd112d4,0,0);
      return;
    }
    break;
  case 6:
    iVar3 = *(int *)(param_1 + 0x28);
    if (iVar3 != 0) {
      uStack_28 = 0;
      iStack_24 = 0;
      iStack_20 = 0;
      uStack_1c = 0;
      FUN_0c141fe0(1,&uStack_28);
      uVar1 = iStack_20 / 1000000;
      FUN_0c6b35c4(iVar3,*(undefined1 *)(param_1 + 0x58),uStack_28 * 1000 + uVar1,
                   ((iStack_24 +
                    ((((iStack_24 << 5 | uStack_28 >> 0x1b) - iStack_24) -
                     (uint)(uStack_28 * 0x20 < uStack_28)) * 4 | uStack_28 * 0x1f >> 0x1e) +
                    (uint)CARRY4(uStack_28 * 0x7c,uStack_28)) * 8 | uStack_28 * 0x7d >> 0x1d) +
                   ((int)uVar1 >> 0x1f) + (uint)CARRY4(uStack_28 * 1000,uVar1),
                   *(undefined1 *)(param_1 + 0x58));
      store_demo(param_1,0x2ccdb8c0,0,0,3);
      store_demo(param_1,0x2cd112d4,0,0,0);
      return;
    }
  }
  return;
}


