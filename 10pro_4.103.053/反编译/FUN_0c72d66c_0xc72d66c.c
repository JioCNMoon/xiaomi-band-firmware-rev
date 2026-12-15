// FUN_0c72d66c @ 0xc72d66c  (thumb)

undefined4 FUN_0c72d66c(int param_1)

{
  undefined4 *puVar1;
  undefined4 uStack_e4;
  undefined2 uStack_e0;
  undefined4 uStack_de;
  undefined2 uStack_da;
  
  puVar1 = *(undefined4 **)(param_1 + 0x6c4);
  if ((puVar1 != (undefined4 *)0x0) && (*(byte *)((int)puVar1 + 0x27) - 1 < 2)) {
    FUN_0ca4ef40(6,0,0x2cc83550,0x2cc83358,0x2cdd8310);
    FUN_0ca4ef40(6,0,0x2cc833cc,0x2cc83358,0x2cdd8368,(int)puVar1 + 6);
    func_0x0c596e18(&uStack_e4,0,0xcc);
    uStack_e0 = 0x104;
    uStack_e4 = 0x1f001d;
    uStack_de = *puVar1;
    uStack_da = *(undefined2 *)(puVar1 + 1);
    FUN_0c8ee76c(&uStack_e4,0);
    return 1;
  }
  return 0;
}


