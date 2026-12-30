// FUN_0c522410 @ 0xc522410  (thumb)

void FUN_0c522410(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  func_0x0c4c8960(uRam20118da0,1,param_3,0x20118da0,*(undefined2 *)(param_3 + 0x2c));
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


