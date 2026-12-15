// FUN_0c5dbb80 @ 0xc5dbb80  (thumb)

void FUN_0c5dbb80(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uStack_28;
  int iStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  
  FUN_0caca570();
  if (*(char *)(param_1 + 0x260) == '\0') {
    if ((*(char *)(param_1 + 0x250) != '\0') &&
       (FUN_0c565df4(param_1 + 0x254), *(char *)(param_1 + 0x250) != '\0')) {
      *(undefined1 *)(param_1 + 0x250) = 0;
    }
  }
  else if ((*(char *)(param_1 + 0x240) != '\0') &&
          (FUN_0c565d2c(param_1 + 0x244), *(char *)(param_1 + 0x240) != '\0')) {
    *(undefined1 *)(param_1 + 0x240) = 0;
  }
  iVar3 = param_1 + 4;
  FUN_0c5d76c8(iVar3,0x2cd93e0c,0x19,0);
  uVar2 = uRam2cdbc564;
  FUN_0c5d76c8(iVar3,uRam2cdbc564,0x19,1);
  FUN_0c5d76c8(iVar3,uVar2,0x19,2);
  FUN_0c5d76c8(iVar3,uVar2,0x19,0);
  FUN_0c5d76c8(iVar3,0x2ce0a790,0);
  uStack_28 = 0;
  iStack_24 = 0;
  iStack_20 = 0;
  uStack_1c = 0;
  FUN_0ca61a5c(2,&uStack_28);
  uVar1 = iStack_20 / 1000000;
  iVar3 = uStack_28 * 1000 + uVar1;
  FUN_0c5a24ac(*(undefined4 *)(param_1 + 4),1,0x2cc3d2e0,iVar3,iVar3,
               ((iStack_24 +
                ((((iStack_24 << 5 | uStack_28 >> 0x1b) - iStack_24) -
                 (uint)(uStack_28 * 0x20 < uStack_28)) * 4 | uStack_28 * 0x1f >> 0x1e) +
                (uint)CARRY4(uStack_28 * 0x7c,uStack_28)) * 8 | uStack_28 * 0x7d >> 0x1d) +
               ((int)uVar1 >> 0x1f) + (uint)CARRY4(uStack_28 * 1000,uVar1));
  FUN_0c5db6e4(param_1 + 0x20);
  return;
}


