// FUN_0c6d0c88 @ 0xc6d0c88  (thumb)

void FUN_0c6d0c88(char param_1)

{
  int iVar1;
  undefined1 auStack_48 [4];
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined *puStack_38;
  undefined *puStack_34;
  
  if (param_1 == '\0') {
    if ((((cRam20108f28 == '\0') && (iVar1 = FUN_0c8a68b8(), iVar1 == 0)) &&
        (iVar1 = FUN_0c6d1878(), iVar1 != 0)) && (iVar1 = (**(code **)(iVar1 + 0x4c))(), iVar1 == 2)
       ) {
      if (cRam20108f29 == '\0') {
        func_0x0c596e18(auStack_48,0,0x38);
        puStack_34 = &UNK_0c90f501;
        uStack_3c = 0x200dd3d4;
        puStack_38 = &UNK_0c90f439;
        uStack_44 = 0x150000;
        uStack_40 = 4;
        FUN_0c90ec30(auStack_48);
        cRam20108f29 = '\x01';
      }
    }
    else if (cRam20108f29 != '\0') {
      FUN_0c90efc4(0x150000);
      cRam20108f29 = '\0';
    }
    return;
  }
  return;
}


