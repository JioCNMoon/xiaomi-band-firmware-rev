// FUN_0c2bf86c @ 0xc2bf86c  (thumb)

void FUN_0c2bf86c(int param_1)

{
  int iVar1;
  undefined1 auStack_70 [8];
  undefined2 uStack_68;
  undefined2 uStack_64;
  
  iVar1 = *(int *)(param_1 + 0xc);
  func_0x0c4349c0(auStack_70,0,0x60);
  auStack_70[0] = 2;
  uStack_68 = 0x204;
  if (iVar1 == 8) {
    FUN_0c06b0e8(6,0x2c6d8296,0x2c6d828a,0x2c6d9719);
    uStack_64 = 8;
  }
  FUN_0c2f40fc(auStack_70);
  if (puRam200cfee8 != (undefined4 *)0x0) {
    FUN_0c46d8b0(*puRam200cfee8,puRam200cfee8[1],puRam200cfee8[2]);
  }
  FUN_0c3e39a8(0x360000);
  return;
}


