// FUN_0c0684c0 @ 0xc0684c0  (thumb)

int FUN_0c0684c0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 *puVar1;
  int iVar2;
  int iStack_48;
  undefined *puStack_44;
  undefined *puStack_40;
  undefined *puStack_3c;
  undefined4 uStack_38;
  undefined *puStack_34;
  undefined *puStack_30;
  undefined *puStack_2c;
  undefined1 *puStack_28;
  int iStack_24;
  
  puStack_44 = &UNK_0c0e50c9;
  puStack_40 = &UNK_0c0e50e5;
  puStack_3c = &UNK_0c0e3ab9;
  iStack_48 = 0;
  FUN_0c068280(&iStack_48);
  puVar1 = (undefined1 *)FUN_0c071170(iStack_48 + 1);
  if (puVar1 == (undefined1 *)0x0) {
    iVar2 = -1;
  }
  else {
    puStack_34 = &UNK_0c0e50b1;
    uStack_38 = 0;
    puStack_30 = &UNK_0c0e5071;
    puStack_2c = &UNK_0c0e3ab9;
    iStack_24 = iStack_48;
    *puVar1 = 0;
    puStack_28 = puVar1;
    iVar2 = FUN_0c068280(&uStack_38,param_2,param_3);
    if ((-1 < iVar2) && (iStack_48 != iVar2)) {
      iVar2 = FUN_0c064b8a(0x2c5e41e8,0x7d,0);
    }
    *param_1 = puVar1;
  }
  return iVar2;
}


