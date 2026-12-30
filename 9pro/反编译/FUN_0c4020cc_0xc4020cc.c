// FUN_0c4020cc @ 0xc4020cc  (thumb)

undefined4 * FUN_0c4020cc(void)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  puVar1 = (undefined4 *)app_watchface_mass_data_handle(0x90);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
    *(undefined1 *)(puVar1 + 0xe) = 0;
    *puVar1 = 0;
    func_0x0c4349c0(puVar1 + 6,0,0x1e);
    *(undefined2 *)((int)puVar1 + 0x36) = 0;
    puVar1[0x10] = 0;
    func_0x0c4349c0((int)puVar1 + 0x39,0,6);
    puVar1[0x14] = 0x432d0000;
    *(undefined1 *)(puVar1 + 0x13) = 0;
    puVar1[0x15] = 0x42700000;
    *(undefined1 *)(puVar1 + 0x11) = 0;
    puVar1[0x16] = 0x42480000;
    *(undefined1 *)(puVar1 + 0x23) = 0;
    puVar1[0x17] = 0x41b00000;
    *(undefined2 *)(puVar1 + 0x18) = 0x3c;
    *(undefined1 *)((int)puVar1 + 0x62) = 0xc3;
    *(undefined2 *)((int)puVar1 + 0x46) = 3;
    puVar1[0x1c] = 0;
    puVar1[0x12] = 0x19010000;
    puVar1[0x1d] = 0;
    puVar1[0x19] = 0x3f99999a;
    puVar1[0x1e] = 0;
    puVar1[0x1a] = 0x3f800000;
    puVar1[0x1b] = 0x3f800000;
    puVar1[0x1f] = 0;
    puVar1[0x20] = 0;
    puVar1[0x21] = 0;
    iVar2 = app_watchface_mass_data_handle(0x58);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 0x48) = 0;
      *(undefined4 *)(iVar2 + 0x50) = 0xb5;
    }
    puVar1[0x22] = iVar2;
    if (*(byte *)((int)puVar1 + 0x4b) - 1 < 100) {
      iVar3 = 0xdc - (uint)*(byte *)((int)puVar1 + 0x4b);
    }
    else {
      iVar3 = 0xb4;
    }
    *(int *)(iVar2 + 0x50) = iVar3;
  }
  return puVar1;
}


