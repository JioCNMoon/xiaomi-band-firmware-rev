// FUN_0c72d0d0 @ 0xc72d0d0  (thumb)

void FUN_0c72d0d0(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uStack_e4;
  undefined2 uStack_e0;
  undefined4 uStack_de;
  undefined2 uStack_da;
  
  if (param_2 != (undefined4 *)0x0) {
    iVar2 = (int)param_2 + 6;
    *(undefined2 *)(param_1 + 0x6e6) = 1;
    FUN_0ca4ef40(6,0,0x2cc8337c,0x2cc83358,0x2cdd8380,iVar2);
    puVar3 = *(undefined4 **)(param_1 + 0x6c4);
    if ((puVar3 == (undefined4 *)0x0) || (1 < *(byte *)((int)puVar3 + 0x27) - 1)) {
      func_0x0c596e18(&uStack_e4,0,0xcc);
      uStack_e0 = 0x103;
      uStack_e4 = 0x1f001d;
      uStack_de = *param_2;
      uStack_da = *(undefined2 *)(param_2 + 1);
      FUN_0c8ee76c(&uStack_e4,0);
      *(undefined1 *)((int)param_2 + 0x27) = 1;
      *(undefined4 **)(param_1 + 0x6c4) = param_2;
    }
    else {
      FUN_0ca4ef40(6,0,0x2cc833a8,0x2cc83358,0x2cdd8380,iVar2);
      FUN_0ca4ef40(6,0,0x2cc833cc,0x2cc83358,0x2cdd8368,(int)puVar3 + 6);
      func_0x0c596e18(&uStack_e4,0,0xcc);
      uStack_e0 = 0x104;
      uStack_e4 = 0x1f001d;
      uStack_de = *puVar3;
      uStack_da = *(undefined2 *)(puVar3 + 1);
      FUN_0c8ee76c(&uStack_e4,0);
      if (*(int *)(param_1 + 0x6dc) != 0) {
        func_0x0c596ec8();
      }
      *(undefined4 *)(param_1 + 0x6e0) = *param_2;
      *(undefined2 *)(param_1 + 0x6e4) = *(undefined2 *)(param_2 + 1);
      uVar1 = func_0x0c596ed8(&UNK_0c72d1dd,300,param_1 + 0x54);
      *(undefined4 *)(param_1 + 0x6dc) = uVar1;
    }
    return;
  }
  return;
}


