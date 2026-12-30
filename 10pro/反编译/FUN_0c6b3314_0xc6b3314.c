// FUN_0c6b3314 @ 0xc6b3314  (thumb)

undefined4 * FUN_0c6b3314(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)FUN_0c36f054(0x48);
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  puVar1[4] = 0;
  puVar1[5] = 0;
  puVar1[6] = 0;
  *(undefined2 *)(puVar1 + 9) = 0xb43c;
  *(undefined2 *)(puVar1 + 10) = 1;
  *(undefined2 *)(puVar1 + 0xb) = 0x2101;
  puVar1[7] = 0;
  puVar1[8] = 0;
  puVar1[0xc] = 0x431b0000;
  *(undefined1 *)((int)puVar1 + 0x26) = 0;
  *(undefined1 *)((int)puVar1 + 0x3a) = 0;
  puVar1[0xd] = 0x42340000;
  bthci_send(puVar1 + 0xe,0,2);
  *(undefined1 *)((int)puVar1 + 0x3b) = 0;
  *(undefined2 *)(puVar1 + 0x10) = 0;
  if (param_1 == 1) {
    *(undefined1 *)((int)puVar1 + 0x3b) = 1;
    uVar2 = FUN_0c6a7510();
    puVar1[0xf] = uVar2;
    FUN_0c6a7534();
    FUN_0c6a75c4(puVar1[0xf],1);
  }
  else {
    puVar1[0xf] = 0;
  }
  return puVar1;
}


