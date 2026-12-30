// FUN_0c5241e0 @ 0xc5241e0  (thumb)

void FUN_0c5241e0(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  func_0x0c4c8960(uRam20118efc,1);
  func_0x0c4c8960(uRam20118ef8,1);
  func_0x0c4c8960(uRam20118ef4,1);
  func_0x0c4c8960(uRam20118ef0,1);
  func_0x0c4c8960(uRam20118eec,1);
  func_0x0c4c8960(uRam20118ee8,1);
  puVar1 = (undefined4 *)0x20118e58;
  do {
    puVar2 = puVar1 + 1;
    func_0x0c4c8960(*puVar1,1);
    puVar1 = puVar2;
  } while (puVar2 != (undefined4 *)0x20118e70);
  return;
}


