// FUN_0c38c840 @ 0xc38c840  (thumb)

undefined4 * FUN_0c38c840(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  
  puVar1 = (undefined4 *)FUN_0c9c1e5c(0x48);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[9] = param_1;
    puVar1[2] = 0;
    puVar1[3] = 0;
    *puVar1 = 0x2cda3da8;
    puVar1[4] = 0x2cda3e20;
    puVar1[0xe] = puVar1 + 0xf;
    puVar1[5] = 0;
    puVar1[6] = 0;
    puVar1[7] = 0;
    puVar1[8] = 0;
    puVar1[10] = 0;
    puVar1[0xb] = 0;
    puVar1[0xc] = 0;
    puVar1[0xd] = 0;
    puVar1[0xf] = 0;
    puVar1[0x10] = 0;
    FUN_0c382c20(param_1);
    uVar3 = FUN_0c382c4c();
    *(undefined8 *)(puVar1 + 2) = uVar3;
    *(undefined1 *)(puVar1 + 0x11) = 0;
    puVar2 = (undefined4 *)FUN_0c9c1e5c(0x38);
    if (puVar2 != (undefined4 *)0x0) {
      puVar2[2] = 0;
      puVar2[3] = 0;
      *puVar2 = 0x2cda323c;
      puVar2[10] = 0;
      puVar2[0xb] = 0;
      puVar2[7] = 0;
      puVar2[0xc] = 0;
      *(undefined2 *)(puVar2 + 5) = 0;
      puVar2[4] = 0x20000;
      puVar2[8] = 0x3f800000;
      puVar2[6] = 5000;
      puVar2[9] = 0xbf800000;
    }
    puVar1[8] = puVar2;
  }
  return puVar1;
}


