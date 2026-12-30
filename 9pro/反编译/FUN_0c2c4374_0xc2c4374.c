// FUN_0c2c4374 @ 0xc2c4374  (thumb)

void FUN_0c2c4374(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = *(undefined4 **)(param_1 + 0x18);
  if (*(char *)(puVar1 + 2) == '\x01') {
    uVar2 = *puVar1;
    FUN_0c06b0e8(6,0x2c6d93e3,0x2c6e44b8,0x2c6d999d,uVar2,puVar1[1]);
    FUN_0c2c3118(uVar2,0,puVar1[1]);
  }
  else {
    FUN_0c06b0e8(4,0x2c6d939b,0x2c6e44b8,0x2c6d999d);
  }
  return;
}


