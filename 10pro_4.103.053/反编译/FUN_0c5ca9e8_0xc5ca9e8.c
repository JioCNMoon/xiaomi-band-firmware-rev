// FUN_0c5ca9e8 @ 0xc5ca9e8  (thumb)

void FUN_0c5ca9e8(int param_1)

{
  undefined1 uVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  puVar4 = (uint *)FUN_0c5a2048();
  uStack_38 = *puVar4;
  if (uStack_38 == 0) {
    iVar6 = *(int *)(param_1 + 0x28);
    if (iVar6 != 0) {
      uVar1 = *(undefined1 *)(param_1 + 0xec);
      uStack_34 = uStack_38;
      uStack_30 = uStack_38;
      uStack_2c = uStack_38;
      FUN_0ca61a5c(1,&uStack_38);
      uVar2 = (int)uStack_30 / 1000000;
      FUN_0cafc29c(*(undefined4 *)(param_1 + 0xd8),iVar6,uVar1,uStack_38 * 1000 + uVar2,
                   ((uStack_34 +
                    ((((uStack_34 << 5 | uStack_38 >> 0x1b) - uStack_34) -
                     (uint)(uStack_38 * 0x20 < uStack_38)) * 4 | uStack_38 * 0x1f >> 0x1e) +
                    (uint)CARRY4(uStack_38 * 0x7c,uStack_38)) * 8 | uStack_38 * 0x7d >> 0x1d) +
                   ((int)uVar2 >> 0x1f) + (uint)CARRY4(uStack_38 * 1000,uVar2),
                   *(undefined4 *)(param_1 + 0xe0),*(undefined4 *)(param_1 + 0xe4),
                   *(undefined4 *)(param_1 + 0xe8));
    }
    iVar6 = *(int *)(param_1 + 0x2c);
    if (iVar6 != 0) {
      uVar1 = *(undefined1 *)(param_1 + 0xf0);
      uStack_38 = 0;
      uStack_34 = 0;
      uStack_30 = 0;
      uStack_2c = 0;
      FUN_0ca61a5c(1,&uStack_38);
      uVar2 = (int)uStack_30 / 1000000;
      FUN_0cafe9c0(*(undefined4 *)(param_1 + 0xf4),iVar6,uVar1,uStack_38 * 1000 + uVar2,
                   ((uStack_34 +
                    ((((uStack_34 << 5 | uStack_38 >> 0x1b) - uStack_34) -
                     (uint)(uStack_38 * 0x20 < uStack_38)) * 4 | uStack_38 * 0x1f >> 0x1e) +
                    (uint)CARRY4(uStack_38 * 0x7c,uStack_38)) * 8 | uStack_38 * 0x7d >> 0x1d) +
                   ((int)uVar2 >> 0x1f) + (uint)CARRY4(uStack_38 * 1000,uVar2),
                   *(undefined4 *)(param_1 + 0xf8));
      uStack_38 = 0;
      uStack_34 = 0;
      uStack_30 = 0;
      uStack_2c = 0;
      FUN_0ca61a5c(1,&uStack_38);
      uVar3 = (int)uStack_30 / 1000000;
      uVar2 = uStack_38 * 0x7d;
      iVar6 = uStack_34 +
              ((((uStack_34 << 5 | uStack_38 >> 0x1b) - uStack_34) -
               (uint)(uStack_38 * 0x20 < uStack_38)) * 4 | uStack_38 * 0x1f >> 0x1e) +
              (uint)CARRY4(uStack_38 * 0x7c,uStack_38);
      uVar5 = uStack_38 * 1000;
      FUN_0ca9d35c(*(undefined4 *)(param_1 + 0xf4));
      FUN_0c5a24ac(param_1,0,0x2cc3b404,*(undefined1 *)(param_1 + 0xf0),uVar5 + uVar3,
                   (iVar6 * 8 | uVar2 >> 0x1d) + ((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar5,uVar3),
                   *(undefined1 *)(param_1 + 0xf0));
    }
  }
  return;
}


