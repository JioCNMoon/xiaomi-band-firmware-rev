// FUN_0c9d839c @ 0xc9d839c  (thumb)

void FUN_0c9d839c(undefined2 param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  puVar1 = (undefined4 *)func_0x0ca00c98(0x200eb8f4);
  while (puVar1 != (undefined4 *)0x0) {
    while( true ) {
      puVar2 = (undefined4 *)func_0x0ca00fb8(0x200eb8f4,puVar1);
      uVar3 = puVar1[0x2b];
      uVar4 = *puVar1;
      FUN_0c130d20(6,0x2ccb5200,0x2cb96930,0x2cdbf684,uVar4,uVar3);
      if ((int)puVar1[0x2b] < 0) {
        FUN_0c130d20(6,0x2ccb5238,0x2cb96930,0x2cdbf684,uVar4,uVar3);
      }
      else {
        FUN_0c9e0b78();
        puVar1[0x2b] = 0xffffffff;
        *(byte *)(puVar1 + 0x2c) = *(byte *)(puVar1 + 0x2c) & 0xfd;
      }
      FUN_0c9d6f94(puVar1);
      if ((int)((uint)*(byte *)((int)puVar1 + 0x25) << 0x1b) < 0) break;
      *(undefined2 *)(puVar1 + 0x2a) = param_1;
      if ((*(byte *)((int)puVar1 + 0x26) & 2) == 0) {
        FUN_0c9d8160(puVar1);
      }
      else {
        FUN_0c9d7ff8();
      }
      puVar1 = puVar2;
      if (puVar2 == (undefined4 *)0x0) goto LAB_0c9d8426;
    }
    FUN_0c9d79f4(puVar1);
    puVar1 = puVar2;
  }
LAB_0c9d8426:
  FUN_0c9b6fd4();
  return;
}


