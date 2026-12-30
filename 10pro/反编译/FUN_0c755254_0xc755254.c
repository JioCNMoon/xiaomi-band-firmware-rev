// FUN_0c755254 @ 0xc755254  (thumb)

undefined4 * FUN_0c755254(undefined4 *param_1,undefined4 param_2)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uStack_20;
  undefined2 uStack_1c;
  undefined2 uStack_1a;
  
  iVar2 = FUN_0c73f5c4(param_1,0,6);
  if (iVar2 == 0) {
    puVar3 = (undefined4 *)FUN_0c72ac14(0x118);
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
    iVar2 = FUN_0c754fd0(&uStack_20);
    if (iVar2 == 0) {
      *(undefined1 *)(puVar3 + 0x41) = 0;
    }
    else {
      *(undefined1 *)(puVar3 + 0x41) = 2;
      *(undefined1 *)(iVar2 + 7) = 3;
    }
    FUN_0c780c98(uRam2013bd98);
    FUN_0c72ac34(0x2013c124,puVar3);
    FUN_0c780ca8(uRam2013bd98);
    return puVar3;
  }
  return (undefined4 *)0x0;
}


