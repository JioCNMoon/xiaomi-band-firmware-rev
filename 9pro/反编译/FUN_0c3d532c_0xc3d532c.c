// FUN_0c3d532c @ 0xc3d532c  (thumb)

void FUN_0c3d532c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  if (param_1 == 0) {
    uVar2 = 0x2c754636;
    uVar1 = 0x2c6c56db;
  }
  else {
    puVar3 = *(undefined4 **)(param_1 + 0x4c);
    if (puVar3 != (undefined4 *)0x0) {
      disconnect_devs_cb(*puVar3,&UNK_0c451729,param_2,param_4,param_4);
      FUN_0c3d5288(puVar3,*(undefined2 *)(puVar3 + 0x19));
      FUN_0c3d52b8(puVar3,puVar3 + 0x1a);
      return;
    }
    uVar2 = 0x2c75423a;
    uVar1 = 0x2c751ab3;
  }
  FUN_0c06b0e8(3,uVar1,0x2c69dc67,uVar2);
  return;
}


