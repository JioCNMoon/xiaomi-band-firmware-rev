// FUN_0c698ac2 @ 0xc698ac2  (thumb)

void FUN_0c698ac2(undefined4 param_1,undefined2 param_2,undefined1 param_3,undefined4 *param_4)

{
  undefined1 uVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined2 uStack_1c;
  undefined1 uStack_1a;
  undefined2 *puVar4;
  
  *param_4 = param_1;
  uStack_1c = param_2;
  uStack_1a = param_3;
  puVar4 = &uStack_1c;
  do {
    puVar3 = (undefined2 *)((int)puVar4 + 1);
    uVar1 = *(undefined1 *)puVar4;
    iVar2 = FUN_0c8ee5dc(8,uVar1,&UNK_0c698ecd,0);
    if (iVar2 == 0) {
      FUN_0ca4ef40(3,0,0x2cc44384,0x2cc65e90,0x2cdcf014,uVar1);
    }
    puVar4 = puVar3;
  } while (puVar3 != (undefined2 *)&stack0xffffffe7);
  return;
}


