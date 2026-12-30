// FUN_0c462698 @ 0xc462698  (thumb)

void FUN_0c462698(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined8 uStack_30;
  undefined4 uStack_28;
  undefined *puStack_24;
  undefined *puStack_20;
  undefined *puStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (param_1 == (undefined4 *)0x0) {
    FUN_0c130d20(3,0x2cb9c264,0x2cb9d7e0,0x2cd213c8,0x2cb98ef0);
  }
  else if (*(char *)((int)param_1 + 0x52) != '\0') {
    iVar1 = param_1[0x15];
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
      uRam20110cd8 = *param_1;
      uRam20110cdc = param_1[1];
      if ((cRam20110ce0 == '\0') || (iRam20110cd4 == 0)) {
        FUN_0c130d20(6,0x2cb9c638,0x2cb9d7e0,0x2cd213c8,uRam20110cd8,uRam20110cdc);
        uStack_28 = 0x2cb9c660;
        puStack_24 = &UNK_0c5224f9;
        uStack_18 = 0;
        uStack_14 = 0;
        puStack_1c = &UNK_0c522351;
        uStack_30 = 0x800000001;
        puStack_20 = &UNK_0c522411;
        FUN_0c130d20(3,0x2cb9c68c,0x2cb96930,0x2cd213c8);
        Waitobj(&uStack_30);
        return;
      }
      uVar3 = uRam20110cdc;
      FUN_0c130d20(6,0x2cb9c610,0x2cb9d7e0,0x2cd213c8,uRam20110cd8,uRam20110cdc);
      iVar1 = iRam20110cd4;
      if (iRam20110cd4 == 0) {
        FUN_0c130d20(3,0x2cb9c264,0x2cb9d7e0,0x2cd21388,0x2cbcd084,uVar3);
      }
      else {
        func_0x0c4c8a30(iRam20110cd4);
        FUN_0c46fbdc(iVar1,param_1);
      }
    }
  }
  return;
}


