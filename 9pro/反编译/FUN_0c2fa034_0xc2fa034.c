// FUN_0c2fa034 @ 0xc2fa034  (thumb)

undefined4 FUN_0c2fa034(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iStack_2c;
  undefined4 *puStack_28;
  int iStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined1 uStack_14;
  
  if (param_1 == 0) {
    return 0xfffffffe;
  }
  puVar3 = (undefined4 *)0x0;
  puStack_28 = (undefined4 *)0x0;
  iStack_24 = 0;
  iStack_20 = 0;
  uStack_1c = 0;
  iStack_18 = 0;
  uStack_14 = 1;
  iStack_2c = param_1;
  iVar1 = FUN_0c2f9f7c(&iStack_2c);
  if (iVar1 < 0) goto LAB_0c2fa07a;
  puVar3 = puStack_28;
  if (puStack_28 != (undefined4 *)0x0) goto LAB_0c2fa06c;
  uVar2 = 0x4e;
LAB_0c2fa066:
  do {
    FUN_0c064b8a(0x2c6f04a0,uVar2,0);
LAB_0c2fa06c:
    if (iStack_24 == 0) {
      if (iStack_20 == 0) {
        uVar2 = 0x5d;
        goto LAB_0c2fa066;
      }
      *(undefined4 *)(iStack_20 + 8) = puVar3[1];
    }
    else {
      *(undefined4 *)(iStack_24 + 4) = puVar3[1];
    }
    *puVar3 = 0;
    puVar3[1] = 0;
LAB_0c2fa07a:
    if (iStack_18 != 0) {
      FUN_0c0707a4();
    }
    if (puVar3 == (undefined4 *)0x0) {
      return 0xfffffffe;
    }
    if (*(short *)(puVar3 + 3) != 0) {
      *(ushort *)((int)puVar3 + 0xe) = *(ushort *)((int)puVar3 + 0xe) | 0x10;
      return 0xfffffff0;
    }
    if (puVar3[1] == 0) {
      FUN_0c2f9d38(puVar3);
      return 0;
    }
    uVar2 = 0x94;
  } while( true );
}


