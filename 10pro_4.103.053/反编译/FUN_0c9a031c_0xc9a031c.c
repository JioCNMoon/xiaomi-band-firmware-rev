// FUN_0c9a031c @ 0xc9a031c  (thumb)

undefined4 FUN_0c9a031c(int param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined4 *puVar3;
  
  uVar1 = *(undefined1 *)(param_1 + 9);
  uVar2 = *(undefined1 *)(param_1 + 8);
  puVar3 = (undefined4 *)FUN_0c99c990(0xe);
  if (puVar3 != (undefined4 *)0x0) {
    *(undefined1 *)(puVar3 + 3) = uVar2;
    *(undefined1 *)((int)puVar3 + 0xd) = uVar1;
    *puVar3 = 0x54000;
    puVar3[1] = 1;
    *(undefined2 *)((int)puVar3 + 9) = 0x322;
    *(undefined1 *)((int)puVar3 + 0xb) = 2;
    FUN_0c9a9d2c();
    return 0;
  }
  return 3;
}


