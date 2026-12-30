// FUN_0c475714 @ 0xc475714  (thumb)

void FUN_0c475714(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(param_1 + 0xc24);
  while (puVar2 != (undefined4 *)0x0) {
    uVar1 = *puVar2;
    puVar2 = (undefined4 *)puVar2[2];
    (*pcRam200a19cc)(uVar1);
  }
  *(undefined4 *)(param_1 + 0xc30) = 0;
  *(undefined4 *)(param_1 + 0xc2c) = 0;
  *(undefined4 *)(param_1 + 0xc24) = 0;
  *(undefined4 *)(param_1 + 0xc28) = 0;
  return;
}


