// FUN_0c36b284 @ 0xc36b284  (thumb)

void FUN_0c36b284(undefined4 param_1,undefined4 *param_2)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 ***pppuVar5;
  undefined4 **ppuStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 **ppuStack_4;
  
  ppuStack_24 = (undefined4 **)0x0;
  uStack_20 = 0;
  uStack_1c = 0;
  FUN_0c347c04(param_2,&ppuStack_24);
  pppuVar5 = &ppuStack_24;
  FUN_0ca4ef40(6,0,0x2cc03968);
  puVar2 = (undefined4 *)FUN_0ca57fd4(0x10);
  if (puVar2 != (undefined4 *)0x0) {
    uVar3 = *param_2;
    uVar1 = *(undefined2 *)(param_2 + 1);
    *puVar2 = 0x200d3f60;
    puVar2[1] = puRam200d3f64;
    puVar2[2] = uVar3;
    *(undefined2 *)(puVar2 + 3) = uVar1;
    *(undefined2 *)((int)puVar2 + 0xe) = 0x17;
    *puRam200d3f64 = puVar2;
    puRam200d3f64 = puVar2;
    return;
  }
  ppuStack_4 = pppuVar5;
  iVar4 = FUN_0ca4efc4();
  if (iVar4 != 0) {
    ppuStack_24 = &ppuStack_4;
    FUN_0c9fbb04(6,0,0x2cc03994,&ppuStack_24);
  }
  return;
}


