// FUN_0cafb50c @ 0xcafb50c  (thumb)

undefined4 * FUN_0cafb50c(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)FindHandle(0x48);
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
  FUN_0c561498(puVar1 + 0xe,0,2);
  *(undefined1 *)((int)puVar1 + 0x3b) = 0;
  *(undefined2 *)(puVar1 + 0x10) = 0;
  if (param_1 == 1) {
    *(undefined1 *)((int)puVar1 + 0x3b) = 1;
    uVar2 = FUN_0caf4668();
    puVar1[0xf] = uVar2;
    FUN_0caf468c();
    FUN_0caf471c(puVar1[0xf],1);
  }
  else {
    puVar1[0xf] = 0;
  }
  return puVar1;
}


