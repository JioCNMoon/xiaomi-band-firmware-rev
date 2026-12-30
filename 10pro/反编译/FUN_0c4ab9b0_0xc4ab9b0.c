// FUN_0c4ab9b0 @ 0xc4ab9b0  (thumb)

void FUN_0c4ab9b0(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  func_0x0c4c8960(uRam2011333c,1);
  func_0x0c4c8960(uRam20113338,1);
  func_0x0c4c8960(uRam20113334,1);
  func_0x0c4c8960(uRam20113330,1);
  func_0x0c4c8960(uRam2011332c,1);
  func_0x0c4c8960(uRam20113328,1);
  puVar1 = (undefined4 *)0x20113310;
  do {
    puVar2 = puVar1 + 1;
    func_0x0c4c8960(*puVar1,1);
    puVar1 = puVar2;
  } while (puVar2 != (undefined4 *)0x20113328);
  return;
}


