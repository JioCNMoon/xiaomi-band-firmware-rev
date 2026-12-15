// FUN_0c80752c @ 0xc80752c  (thumb)

void FUN_0c80752c(void)

{
  int iVar1;
  undefined1 auStack_3c [6];
  undefined2 uStack_36;
  
  iVar1 = func_0x0c596998();
  if ((iVar1 == 7) && (puRam20114160 != (undefined4 *)0x0)) {
    *(undefined1 *)(puRam20114160 + 4) = 1;
    FUN_0c8a9c7c(0x260000);
    FUN_0c8a9bc0(0x260000);
    FUN_0c807bc8();
    iVar1 = FUN_0c86f6d4();
    if (((iVar1 == 0) || (iVar1 = FUN_0c86fa5c(), iVar1 == 0)) &&
       (iVar1 = puRam20114160[5], iVar1 != 0)) {
      (**(code **)(iVar1 + 0xc))(iVar1,*(code **)(iVar1 + 0xc),*puRam20114160,puRam20114160[1]);
    }
    func_0x0c596e18(auStack_3c,0,0x2c);
    uStack_36 = 0x26;
    FUN_0c8a9cd8(0x260000,auStack_3c);
    return;
  }
  return;
}


