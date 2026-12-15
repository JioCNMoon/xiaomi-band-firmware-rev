// FUN_0c6723d8 @ 0xc6723d8  (thumb)

void FUN_0c6723d8(void)

{
  int iVar1;
  undefined2 *puVar2;
  undefined1 auStack_d8 [8];
  undefined2 uStack_d0;
  
  iVar1 = FUN_0c66fb20();
  if (iVar1 != 0) {
    (**(code **)(iVar1 + 100))(2);
    (**(code **)(iVar1 + 0x6c))(2);
    puVar2 = (undefined2 *)(**(code **)(iVar1 + 0x2c))();
    if (puVar2 != (undefined2 *)0x0) {
      *puVar2 = 0x202;
      *(undefined1 *)(puVar2 + 1) = 2;
      FUN_0c66fb34(puVar2,0x129);
    }
    (**(code **)(iVar1 + 0x34))(0);
    (**(code **)(iVar1 + 0x34))(1);
    (**(code **)(iVar1 + 0x34))(2);
    func_0x0c596e18(auStack_d8,0,200);
    auStack_d8[0] = 2;
    uStack_d0 = 0x905;
    FUN_0c903338(auStack_d8);
  }
  return;
}


