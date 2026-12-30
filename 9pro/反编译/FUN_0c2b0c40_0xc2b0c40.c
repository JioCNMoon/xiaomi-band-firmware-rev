// FUN_0c2b0c40 @ 0xc2b0c40  (thumb)

void FUN_0c2b0c40(int param_1)

{
  int iVar1;
  undefined1 auStack_24 [8];
  undefined2 uStack_1c;
  
  iVar1 = *(int *)(param_1 + 0x18);
  if (*(char *)(iVar1 + 8) == '\0') {
    func_0x0c4349c0(auStack_24,0,0x14);
    uStack_1c = 0xa03;
    if (cRam200cf434 == '\x02') {
      FUN_0c2b0ac0(auStack_24);
    }
    else if (cRam200cf434 == '\x01') {
      FUN_0c2ae190(auStack_24);
    }
  }
  FUN_0c06b0e8(6,0x2c6d41ac,0x2c6d2b51,0x2c6d4ff0,*(undefined1 *)(iVar1 + 8));
  return;
}


