// oJFED1F @ 0xc09da88  (FUN_0c3a2658)

undefined1 * oJFED1F(void)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  
  iVar1 = func_0x0c07cca8();
  if (iVar1 == 0) {
    func_0x0c0a9fa0(2,0x2cb37d18,0x72,0x2cce4cd0,0x2cb37d4c);
  }
  puVar2 = (undefined1 *)func_0x0c0a9c1c(0x201031bc);
  if (puVar2 != (undefined1 *)0x0) {
    func_0x0c0ada24(puVar2,0,0xcc);
    puVar2[0xe] = puVar2[0xe] & 0xf9 | 6;
    uVar3 = func_0x0c0ad474(0x1c0520f9,8,puVar2);
    *(undefined4 *)(puVar2 + 0x28) = uVar3;
    uVar3 = func_0x0c07cca8();
    *(undefined4 *)(puVar2 + 0x30) = 0x640190;
    *(undefined4 *)(puVar2 + 0x34) = 0x100;
    *(undefined4 *)(puVar2 + 0x2c) = 0x32030a0a;
    *(undefined4 *)(puVar2 + 0x24) = uVar3;
    *puVar2 = 0;
    puVar2[0xd] = 1;
  }
  return puVar2;
}


