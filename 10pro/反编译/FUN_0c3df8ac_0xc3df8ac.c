// FUN_0c3df8ac @ 0xc3df8ac  (thumb)

void FUN_0c3df8ac(undefined4 param_1)

{
  uint uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  int iStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  int iStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  
  if (*(int *)(iRam2010bce8 + 0x28) != 0) {
    iStack_3c = 0;
    uStack_38 = 0;
    iStack_2c = 0;
    iStack_28 = 0;
    iStack_40 = 0;
    uStack_30 = 0;
    uStack_34 = 0;
    uStack_24 = 0;
    FUN_0c141fe0(0,&uStack_30);
    uVar1 = iStack_28 / 1000;
    iVar3 = iStack_2c +
            ((((iStack_2c << 5 | uStack_30 >> 0x1b) - iStack_2c) -
             (uint)(uStack_30 * 0x20 < uStack_30)) * 0x200 | uStack_30 * 0x1f >> 0x17) +
            (uint)CARRY4(uStack_30 * 0x3e00,uStack_30);
    iStack_40 = uStack_30 * 1000000 + uVar1;
    iStack_3c = iStack_2c +
                (((iVar3 * 0x40 | uStack_30 * 0x3e01 >> 0x1a) - iVar3) -
                (uint)(uStack_30 * 0xf8040 < uStack_30 * 0x3e01)) +
                (uint)CARRY4(uStack_30 * 999999,uStack_30) +
                ((int)uVar1 >> 0x1f) + (uint)CARRY4(uStack_30 * 1000000,uVar1);
    uStack_38 = CONCAT31(CONCAT21(uStack_38._2_2_,
                                  *(undefined1 *)(*(int *)(iRam2010bce8 + 0x28) + 0x12)),
                         (char)param_1);
    FUN_0c130d20(6,0x2cb7f91c,0x2cb7f900,param_1);
    iVar3 = iRam2010bce8;
    iVar4 = *(int *)(iRam2010bce8 + 0x28);
    if ((*(char *)(iVar4 + 0x10) == '\0') || (*(char *)(iVar4 + 0x11) == '\0')) {
      *(undefined1 *)(iVar4 + 0x13) = 0;
    }
    else {
      if ((uStack_38 & 0xff) == 0) {
        *(undefined1 *)(iVar4 + 0x13) = 1;
        iVar4 = *(int *)(iVar3 + 0x28);
      }
      if ((uint)*(byte *)(iVar4 + 0x14) != (uStack_38 & 0xff)) {
        FUN_0c130d20(6,0x2cb7f92c,0x2cb7f900,param_1);
        uVar2 = uRam2cd112d0;
        iVar3 = iRam2010bce8;
        *(undefined1 *)(*(int *)(iRam2010bce8 + 0x28) + 0x14) = (undefined1)uStack_38;
        FUN_0c2297a0(**(undefined4 **)(iVar3 + 0x28),&iStack_40,uVar2);
      }
    }
  }
  return;
}


