// FUN_0c59ebcc @ 0xc59ebcc  (thumb)

void FUN_0c59ebcc(undefined4 param_1,undefined4 param_2,undefined2 param_3,undefined4 *param_4)

{
  undefined1 uVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined2 uStack_1c;
  undefined2 uStack_1a;
  undefined2 *puVar4;
  
  *param_4 = param_2;
  uStack_1c = param_3;
  puVar4 = &uStack_1c;
  do {
    puVar3 = (undefined2 *)((int)puVar4 + 1);
    uVar1 = *(undefined1 *)puVar4;
    iVar2 = FUN_0c9e5158(8,uVar1,&UNK_0c65ef81,0);
    if (iVar2 == 0) {
      FUN_0c130d20(3,0x2cb8b7cc,0x2cbe4e64,0x2cd3d7b8,uVar1);
    }
    puVar4 = puVar3;
  } while (puVar3 != &uStack_1a);
  return;
}


