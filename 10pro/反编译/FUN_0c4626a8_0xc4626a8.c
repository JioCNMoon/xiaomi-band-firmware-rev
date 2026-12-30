// FUN_0c4626a8 @ 0xc4626a8  (thumb)

void FUN_0c4626a8(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 *unaff_r4;
  undefined8 *unaff_r7;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  
  if (param_4 != 0) {
    iVar1 = *(int *)(param_1 + 0x54);
    if (*(char *)(iVar1 + 0xd) == '\x01') {
      if (*(byte **)(iVar1 + 4) == (byte *)0x0) {
        return;
      }
      uVar2 = **(byte **)(iVar1 + 4) - 3;
    }
    else {
      if (*(char *)(iVar1 + 0xd) != '\x02') {
        return;
      }
      if (*(byte **)(iVar1 + 8) == (byte *)0x0) {
        return;
      }
      uVar2 = **(byte **)(iVar1 + 8) - 1;
    }
    if (uVar2 < 2) {
      uRam20110cd1 = 1;
      uRam20110cd8 = *unaff_r4;
      uRam20110cdc = unaff_r4[1];
      uStack00000000 = uRam20110cd8;
      uStack00000004 = uRam20110cdc;
      if ((cRam20110ce0 == '\0') || (iRam20110cd4 == 0)) {
        FUN_0c130d20(6,0x2cb9c638,0x2cb9d7e0,0x2cd213c8);
        *(undefined4 *)(unaff_r7 + 1) = 0x2cb9c660;
        *(undefined **)((int)unaff_r7 + 0xc) = &UNK_0c5224f9;
        *(undefined4 *)(unaff_r7 + 3) = 0;
        *(undefined4 *)((int)unaff_r7 + 0x1c) = 0;
        *(undefined **)((int)unaff_r7 + 0x14) = &UNK_0c522351;
        *unaff_r7 = 0x800000001;
        *(undefined **)(unaff_r7 + 2) = &UNK_0c522411;
        FUN_0c130d20(3,0x2cb9c68c,0x2cb96930,0x2cd213c8);
        Waitobj();
        return;
      }
      FUN_0c130d20(6,0x2cb9c610,0x2cb9d7e0,0x2cd213c8);
      iVar1 = iRam20110cd4;
      if (iRam20110cd4 == 0) {
        uStack00000000 = 0x2cbcd084;
        FUN_0c130d20(3,0x2cb9c264,0x2cb9d7e0,0x2cd21388);
      }
      else {
        func_0x0c4c8a30(iRam20110cd4);
        FUN_0c46fbdc(iVar1);
      }
    }
  }
  return;
}


