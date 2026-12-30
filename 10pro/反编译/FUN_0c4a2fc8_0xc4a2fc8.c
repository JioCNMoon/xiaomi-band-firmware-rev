// FUN_0c4a2fc8 @ 0xc4a2fc8  (thumb)

void FUN_0c4a2fc8(void)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 uStack_bc;
  undefined2 uStack_b8;
  undefined1 uStack_4c;
  
  FUN_0c130d20(6,0x2cb88160,0x2cba5818,0x2cd251dc);
  publishing();
  if (iRam20112d70 != 0) {
    FUN_0c98151c();
  }
  uRam20112d84 = 0;
  uRam20112d80 = 0;
  uRam20112d8c = 0;
  uRam20112d7c = 0;
  uRam20112d88 = 0;
  func_0x0c4c9520(0x20112db0,0,0x18);
  func_0x0c4c9520(0x20112d90,0,0x20);
  if (iRam20112d78 != 0) {
    func_0x0c4c8c08();
    iRam20112d78 = 0;
  }
  if (iRam20112d74 != 0) {
    iVar4 = FUN_0c21bd2c();
    if (iVar4 != 0) {
      FUN_0c2239dc(iRam20112d74);
    }
    FUN_0c21b874(iRam20112d74,&UNK_0c561411);
    iRam20112d74 = 0;
    uRam200d33b4 = 1;
    uRam20112d55 = 0;
  }
  if (iRam20112d6c != 0) {
    FUN_0c9b2bfc();
    FUN_0c9b2acc(iRam20112d6c);
    iRam20112d6c = 0;
  }
  piVar3 = (int *)piRam200d33ac[1];
  piVar2 = piRam200d33ac;
  while (piVar1 = piVar3, piVar2 != (int *)0x200d33a8) {
    iVar4 = *piVar2;
    *piVar1 = iVar4;
    *(int *)(iVar4 + 4) = piVar2[1];
    *piVar2 = 0;
    piVar2[1] = 0;
    if (piVar2[0x16] != 0) {
      func_0x0c4c8de8();
      piVar2[0x16] = 0;
    }
    if (piVar2[0x17] != 0) {
      func_0x0c4c8de8();
      piVar2[0x17] = 0;
    }
    if (piVar2[0x15] != 0) {
      func_0x0c4c8de8();
    }
    aod_alarm_cb(piVar2);
    piVar3 = (int *)piVar1[1];
    piVar2 = piVar1;
  }
  if (cRam200d33b0 != '\0') {
    FUN_0c130d20(6,0x2cb88160,0x2cba5818,0x2cd25638);
    if (iRam20112d60 != 0) {
      uRam20112d55 = 0;
      uRam20112d56 = 0;
      FUN_0c2ef550();
    }
    FUN_0c130d20(6,0x2cbaca18,0x2cba5818,0x2cd255d4,0);
    func_0x0c4c8980(&uStack_bc,0,0xa4);
    uStack_bc = 0xb0009;
    uStack_b8 = 0x701;
    uStack_4c = 1;
    FUN_0c9e52dc(&uStack_bc,0,0);
  }
  SeApi_Set_DefaulCard_lower_layer(0x2cbac8a4);
  return;
}


