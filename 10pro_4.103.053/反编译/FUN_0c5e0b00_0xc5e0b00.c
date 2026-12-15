// FUN_0c5e0b00 @ 0xc5e0b00  (thumb)

void FUN_0c5e0b00(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  int iStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  
  if (*(int *)(iRam20104d98 + 0x30) != 0) {
    iStack_34 = 0;
    uStack_30 = 0;
    iStack_24 = 0;
    iStack_20 = 0;
    iStack_38 = 0;
    uStack_28 = 0;
    uStack_2c = 0;
    uStack_1c = 0;
    FUN_0ca61a5c(1,&uStack_28);
    iVar2 = iRam20104d98;
    iVar3 = iStack_24 +
            ((((iStack_24 << 5 | uStack_28 >> 0x1b) - iStack_24) -
             (uint)(uStack_28 * 0x20 < uStack_28)) * 0x200 | uStack_28 * 0x1f >> 0x17) +
            (uint)CARRY4(uStack_28 * 0x3e00,uStack_28);
    iVar4 = *(int *)(iRam20104d98 + 0x30);
    uVar1 = iStack_20 / 1000;
    *(char *)(iVar4 + 0x15) = (char)param_1;
    uStack_30._0_2_ = CONCAT11(*(undefined1 *)(iVar4 + 0x12),(char)param_1);
    puVar5 = *(undefined4 **)(iVar2 + 0x30);
    iStack_38 = uStack_28 * 1000000 + uVar1;
    iStack_34 = iStack_24 +
                (((iVar3 * 0x40 | uStack_28 * 0x3e01 >> 0x1a) - iVar3) -
                (uint)(uStack_28 * 0xf8040 < uStack_28 * 0x3e01)) +
                (uint)CARRY4(uStack_28 * 999999,uStack_28) +
                ((int)uVar1 >> 0x1f) + (uint)CARRY4(uStack_28 * 1000000,uVar1);
    if ((*(char *)(puVar5 + 4) != '\0') && (*(char *)((int)puVar5 + 0x11) != '\0')) {
      if (param_1 == 0) {
        if (*(char *)(puVar5 + 5) == '\0') {
          return;
        }
        *(undefined1 *)((int)puVar5 + 0x13) = 1;
        puVar5 = *(undefined4 **)(iVar2 + 0x30);
      }
      FUN_0c287554(*puVar5,&iStack_38,uRam2cdbc220);
      return;
    }
    *(undefined1 *)((int)puVar5 + 0x13) = 0;
  }
  return;
}


