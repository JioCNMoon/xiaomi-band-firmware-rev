// FUN_0c9a7dbc @ 0xc9a7dbc  (thumb)

undefined4 FUN_0c9a7dbc(int param_1)

{
  undefined4 *puVar1;
  undefined1 uVar2;
  ushort uVar3;
  
  if (param_1 == 0x20) {
    puVar1 = (undefined4 *)FUN_0c99c990(0xe);
    if (puVar1 == (undefined4 *)0x0) {
      return 3;
    }
    uVar2 = 2;
    *puVar1 = 0x54000;
    puVar1[1] = 1;
    *(undefined2 *)((int)puVar1 + 9) = 0x120;
  }
  else {
    puVar1 = (undefined4 *)FUN_0c99c990(0xc);
    if (puVar1 == (undefined4 *)0x0) {
      return 3;
    }
    uVar2 = 0;
    *puVar1 = 0x34000;
    puVar1[1] = 1;
    *(undefined2 *)((int)puVar1 + 9) = 0x120;
  }
  *(undefined1 *)((int)puVar1 + 0xb) = uVar2;
  uVar3 = (ushort)bRam2011f384;
  if (bRam2011f384 == 0x20) {
    uVar3 = 0;
  }
  if (bRam2011f384 == 0x20) {
    *(ushort *)(puVar1 + 3) = uVar3;
  }
  FUN_0c9a9d2c();
  return 0;
}


