// FUN_0c52241c @ 0xc52241c  (thumb)

void FUN_0c52241c(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  func_0x0c4c8960(uRam20118da0,1);
  func_0x0c4c8960(uRam20118d9c,1);
  func_0x0c4c8960(uRam20118d98,1);
  func_0x0c4c8960(uRam20118d94,1);
  func_0x0c4c8960(uRam20118d90,1);
  func_0x0c4c8960(uRam20118d8c,1);
  puVar1 = (undefined4 *)0x20118d5c;
  do {
    puVar2 = puVar1 + 1;
    func_0x0c4c8960(*puVar1,1);
    puVar1 = puVar2;
  } while (puVar2 != (undefined4 *)0x20118d74);
  return;
}


