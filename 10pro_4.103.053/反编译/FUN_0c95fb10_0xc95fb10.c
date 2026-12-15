// FUN_0c95fb10 @ 0xc95fb10  (thumb)

undefined4 * FUN_0c95fb10(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)FUN_0ca58054(200);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2ccea9cc,0x2ce0e174,0x2cbd75b8);
  }
  else if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2ccecdb0,0x2ce0e174,0x2cbd75b8);
  }
  else {
    *puVar1 = 0x2ce0e1a4;
    *(undefined8 *)(puVar1 + 0x14) = 0xffffffffffffffff;
    puVar1[0x2e] = 2;
    puVar1[0x2f] = 2;
    puVar1[0x20] = 0;
    puVar1[0x21] = 0;
    *(undefined1 *)(puVar1 + 0x27) = 0;
    puVar1[0x17] = 0xffffffff;
    puVar1[9] = param_1;
    *(undefined1 *)((int)puVar1 + 0x9b) = 1;
    puVar1[0x1d] = *(undefined4 *)(param_1 + 0x8c);
    puVar1[0x31] = 0xffffffff;
    *(undefined1 *)((int)puVar1 + 0x9a) = 0;
    *(undefined2 *)(puVar1 + 0x1c) = 0;
    *(undefined1 *)(puVar1 + 0x26) = 1;
    FUN_0ca42574(puVar1 + 0x10);
    puVar1[0x2a] = 0x2ccea590;
    puVar1[0x28] = 0xc95e9e5;
    FUN_0c92a560(puVar1 + 0x28);
    puVar1[0x2d] = 0x2ccea620;
    puVar1[0x2b] = 0xc95ea69;
    FUN_0c92a560(puVar1 + 0x2b);
    iVar2 = FUN_0c957e70(0x2cbd7420);
    puVar1[8] = iVar2;
    if (iVar2 != 0) {
      *(undefined1 *)((int)puVar1 + 0x99) = *(undefined1 *)(puVar1 + 0x26);
      FUN_0ca6c144(1,puVar1 + 10,0xc95f7a5,puVar1,0,0);
      return puVar1;
    }
    FUN_0ca4ef40(3,0,0x2ccecdd8,0x2ce0e174,0x2cbd75b8);
  }
  FUN_0ca57f88(puVar1);
  return (undefined4 *)0x0;
}


