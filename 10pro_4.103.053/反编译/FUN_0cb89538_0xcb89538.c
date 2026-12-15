// FUN_0cb89538 @ 0xcb89538  (thumb)

undefined4 * FUN_0cb89538(undefined4 *param_1,undefined4 param_2)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uStack_20;
  undefined2 uStack_1c;
  undefined2 uStack_1a;
  
  iVar2 = FUN_0cb735e0(param_1,0,6);
  if (iVar2 == 0) {
    puVar3 = (undefined4 *)FUN_0cb5fbec(0x118);
    *(undefined2 *)(puVar3 + 0x43) = 0xffff;
    *puVar3 = *param_1;
    uVar1 = *(undefined2 *)(param_1 + 1);
    *(undefined1 *)((int)puVar3 + 6) = 0;
    *(undefined2 *)(puVar3 + 1) = uVar1;
    puVar3[0x40] = param_2;
    *(undefined1 *)((int)puVar3 + 0xf7) = 0;
    uStack_20 = *param_1;
    uStack_1c = *(undefined2 *)(param_1 + 1);
    uStack_1a = 0x100;
    iVar2 = FUN_0cb892ac(&uStack_20);
    if (iVar2 == 0) {
      *(undefined1 *)(puVar3 + 0x41) = 0;
    }
    else {
      *(undefined1 *)(puVar3 + 0x41) = 2;
      *(undefined1 *)(iVar2 + 7) = 3;
    }
    FUN_0cbb5f88(uRam2014f4fc);
    FUN_0cb5fc0c(0x2014f7bc,puVar3);
    FUN_0cbb5fa0(uRam2014f4fc);
    return puVar3;
  }
  return (undefined4 *)0x0;
}


