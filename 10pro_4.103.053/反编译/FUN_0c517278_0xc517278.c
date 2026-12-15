// FUN_0c517278 @ 0xc517278  (thumb)

void FUN_0c517278(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  bool bVar3;
  
  FUN_0ca4ef40(6,0,0x2cc27f44,0x2cc7963c,0x60);
  puVar1 = *(undefined4 **)(param_1 + 8);
  *(undefined1 *)(param_1 + 0x48) = 2;
  if (puVar1 != (undefined4 *)(param_1 + 8)) {
    puVar2 = (undefined4 *)*puVar1;
    do {
      (**(code **)(puVar1[-1] + 8))(puVar1 + -1,param_1 + 4,0x12e,0);
      bVar3 = puVar2 != (undefined4 *)(param_1 + 8);
      puVar1 = puVar2;
      puVar2 = (undefined4 *)*puVar2;
    } while (bVar3);
  }
  return;
}


