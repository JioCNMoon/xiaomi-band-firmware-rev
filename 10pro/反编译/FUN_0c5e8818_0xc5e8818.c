// FUN_0c5e8818 @ 0xc5e8818  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c5e8818(undefined4 param_1)

{
  int iVar1;
  int iStack_88;
  undefined4 *puStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined *puStack_60;
  undefined4 uStack_54;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined1 uStack_38;
  undefined8 uStack_30;
  
  FUN_0c130d20(6,0x2cbaffac,0x2cbf71b0,0x2cd43584);
  iVar1 = func_0x0c4c8310(param_1);
  if (iVar1 != 1) {
    uRam200de361 = 1;
    FUN_0c9d9860(0x53000d);
    return;
  }
  uStack_80 = uRam2cd437b8;
  uStack_7c = uRam2cd437bc;
  uStack_78 = uRam2cd437c0;
  uStack_74 = uRam2cd437b8;
  uStack_70 = uRam2cd437bc;
  uStack_6c = uRam2cd437c0;
  if (*_FUN_0c5e8904 != 0) {
    uStack_48 = uRam2cd437b8;
    uStack_44 = uRam2cd437bc;
    uStack_40 = uRam2cd437c0;
    uStack_30 = 0x3ff0000000000000;
    uStack_38 = 2;
    iStack_88 = iVar1;
    puStack_84 = &uStack_48;
    (**(code **)(*_FUN_0c5e8904 + 0x20))(uRam20124304,&iStack_88,&UNK_0c6a7a09,0);
  }
  FUN_0c130d20(6,0x2cbaffac,0x2cbf71b0,0x2cd43710);
  func_0x0c4c8980(&uStack_74,0,0x2c);
  uStack_70 = CONCAT22(0x10,(undefined2)uStack_70);
  uStack_68 = 0x200eb708;
  puStack_60 = &UNK_0ca461f1;
  uStack_54 = _FUN_0c5e891c;
  (*pcRam200eb6e4)(&uStack_74);
  func_0x0c4c8980(&uStack_48,0,0x2c);
  uStack_44 = CONCAT22(0x53,(undefined2)uStack_44);
  (*pcRam200eb6e0)(&uStack_48);
  FUN_0c9d9860(0x53000d);
  return;
}


