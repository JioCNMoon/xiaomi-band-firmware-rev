// FUN_0c0b6b5a @ 0xc0b6b5a  (thumb)

void FUN_0c0b6b5a(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  puVar1 = *(undefined4 **)(*(int *)(param_1 + 4) + 0x60);
  uVar2 = puVar1[2];
  if (*(code **)(puVar1[3] + 0x44) != (code *)0x0) {
    (**(code **)(puVar1[3] + 0x44))();
  }
  FUN_0c0b6ae4(param_1);
  if (*(int **)(param_1 + 0x9c) != (int *)0x0) {
    if (-1 < *(int *)*puVar1 << 0x16) {
      puVar1 = (undefined4 *)**(int **)(param_1 + 0x9c);
      if (puVar1 != (undefined4 *)0x0) {
        uVar3 = *puVar1;
        FUN_0c0b66c6(puVar1);
        FUN_0c0b66ba(uVar3,puVar1);
      }
      **(undefined4 **)(param_1 + 0x9c) = 0;
    }
    FUN_0c0b66ba(uVar2,*(undefined4 *)(param_1 + 0x9c));
    *(undefined4 *)(param_1 + 0x9c) = 0;
  }
  return;
}


