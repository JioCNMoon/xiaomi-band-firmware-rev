// FUN_0c3dbd8c @ 0xc3dbd8c  (thumb)

void FUN_0c3dbd8c(undefined4 param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uStack_40;
  int iStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  int iStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  
  if (iRam2010bcb0 == 0) {
    return;
  }
  if (*(char *)(iRam2010bcb0 + 0x29) == '\0') {
    return;
  }
  uVar3 = *param_2;
  switch(param_1) {
  case 1:
    FUN_0c130d20(7,0x2cb7f194,0x2cb7f158);
    uRam2010bcc8 = 0x500;
    uStack_30 = 0;
    iStack_2c = 0;
    iStack_28 = 0;
    uStack_24 = 0;
    FUN_0c141fe0(0,&uStack_30);
    iVar4 = iStack_2c +
            ((((iStack_2c << 5 | uStack_30 >> 0x1b) - iStack_2c) -
             (uint)(uStack_30 * 0x20 < uStack_30)) * 0x200 | uStack_30 * 0x1f >> 0x17) +
            (uint)CARRY4(uStack_30 * 0x3e00,uStack_30);
    uVar1 = iStack_28 / 1000;
    iRam2010bcc0 = uStack_30 * 1000000 + uVar1;
    iRam2010bcc4 = iStack_2c +
                   (((iVar4 * 0x40 | uStack_30 * 0x3e01 >> 0x1a) - iVar4) -
                   (uint)(uStack_30 * 0xf8040 < uStack_30 * 0x3e01)) +
                   (uint)CARRY4(uStack_30 * 999999,uStack_30) +
                   ((int)uVar1 >> 0x1f) + (uint)CARRY4(uStack_30 * 1000000,uVar1);
    goto LAB_0c3dbe42;
  case 2:
    FUN_0c130d20(7,0x2cb7f1a8,0x2cb7f158);
    uRam2010bcc8 = 0x600;
    goto LAB_0c3dbdd6;
  case 3:
    FUN_0c130d20(6,0x2cb7f1cc,0x2cb7f158);
    uRam2010bcc8 = 0x800;
    break;
  case 4:
    FUN_0c130d20(6,0x2cb7f1ec,0x2cb7f158);
    uRam2010bcc8 = 0x900;
    break;
  case 5:
    FUN_0c130d20(6,0x2cb7f1dc,0x2cb7f158);
    uRam2010bcc8 = 0x1700;
    break;
  case 6:
    bRam2010bce0 = FUN_0c6caa94(uVar3);
    FUN_0c130d20(6,0x2cb7f1fc,0x2cb7f158);
    FUN_0c6cb464(&uStack_30,uVar3);
    param_2[1] = uStack_30;
    uRam2010bcc8._0_1_ = bRam2010bce0;
    param_2[2] = iStack_2c;
    param_2[3] = iStack_28;
    *(undefined1 *)(param_2 + 4) = (undefined1)uStack_24;
    iStack_3c = 0;
    iStack_38 = 0;
    uStack_40 = 0;
    uRam2010bcc8 = (ushort)(byte)uRam2010bcc8;
    uStack_34 = 0;
    FUN_0c141fe0(0,&uStack_40);
    cRam2010bcbc = '\x01';
    iVar4 = iStack_3c +
            ((((iStack_3c << 5 | uStack_40 >> 0x1b) - iStack_3c) -
             (uint)(uStack_40 * 0x20 < uStack_40)) * 0x200 | uStack_40 * 0x1f >> 0x17) +
            (uint)CARRY4(uStack_40 * 0x3e00,uStack_40);
    uVar1 = iStack_38 / 1000;
    uRam2010bcd9 = uRam2010bcc8._1_1_;
    iRam2010bcc0 = uStack_40 * 1000000 + uVar1;
    uRam2010bcd8 = (byte)uRam2010bcc8;
    iRam2010bcc4 = iStack_3c +
                   (((iVar4 * 0x40 | uStack_40 * 0x3e01 >> 0x1a) - iVar4) -
                   (uint)(uStack_40 * 0xf8040 < uStack_40 * 0x3e01)) +
                   (uint)CARRY4(uStack_40 * 999999,uStack_40) +
                   ((int)uVar1 >> 0x1f) + (uint)CARRY4(uStack_40 * 1000000,uVar1);
    iRam2010bcd0 = iRam2010bcc0;
    iRam2010bcd4 = iRam2010bcc4;
    goto LAB_0c3dbe42;
  case 7:
    FUN_0c130d20(7,0x2cb7f1bc,0x2cb7f158);
    uRam2010bcc8 = 0x700;
LAB_0c3dbdd6:
    uStack_30 = 0;
    iStack_2c = 0;
    iStack_28 = 0;
    uStack_24 = 0;
    FUN_0c141fe0(0,&uStack_30);
    goto LAB_0c3dbdf0;
  default:
    FUN_0c130d20(3,0x2cb7f20c,0x2cb7f158,param_1);
    return;
  }
  iStack_2c = 0;
  iStack_28 = 0;
  uStack_30 = 0;
  cRam2010bcbc = '\x01';
  uStack_24 = 0;
  FUN_0c141fe0(0,&uStack_30);
LAB_0c3dbdf0:
  iVar4 = iStack_2c +
          ((((iStack_2c << 5 | uStack_30 >> 0x1b) - iStack_2c) -
           (uint)(uStack_30 * 0x20 < uStack_30)) * 0x200 | uStack_30 * 0x1f >> 0x17) +
          (uint)CARRY4(uStack_30 * 0x3e00,uStack_30);
  uVar1 = iStack_28 / 1000;
  iRam2010bcc0 = uStack_30 * 1000000 + uVar1;
  iRam2010bcc4 = iStack_2c +
                 (((iVar4 * 0x40 | uStack_30 * 0x3e01 >> 0x1a) - iVar4) -
                 (uint)(uStack_30 * 0xf8040 < uStack_30 * 0x3e01)) +
                 (uint)CARRY4(uStack_30 * 999999,uStack_30) +
                 ((int)uVar1 >> 0x1f) + (uint)CARRY4(uStack_30 * 1000000,uVar1);
LAB_0c3dbe42:
  FUN_0c130d20(7,0x2cb7f220,0x2cb7f158,uRam2010bcc8._1_1_,(byte)uRam2010bcc8);
  uVar2 = uRam2cd46448;
  FUN_0c2297a0(uRam200ce88c,0x2010bcc0,uRam2cd46448);
  if ((uRam2010bcc8._1_1_ == '\0') && ((byte)uRam2010bcc8 - 1 < 100)) {
    FUN_0c2297a0(uRam200ce888,0x2010bcd0,uVar2);
  }
  iVar4 = iRam2010bcb0;
  if ((cRam2010bcbc != '\0') && (*(char *)(iRam2010bcb0 + 0x29) != '\0')) {
    *(undefined1 *)(iRam2010bcb0 + 0x29) = 0;
    uRam2010bce1 = 0;
    cRam2010bcbc = '\0';
    demostrate(iVar4,0x2cd46454,0,0);
    demostrate(iVar4,0x2ccf2e2c,0x19,0);
    demostrate(iVar4,0x2ccf2fc4,0x19,0);
    FUN_0c130d20(6,0x2cb7f174,0x2cb7f158,uRam2010bcb8,uRam2010bcb4);
    uRam2010bcb8 = 0;
    uRam2010bcb4 = 0;
  }
  return;
}


