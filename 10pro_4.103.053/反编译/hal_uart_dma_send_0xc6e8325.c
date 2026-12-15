// hal_uart_dma_send @ 0xc6e8325  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void hal_uart_dma_send(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  char acStack_188 [8];
  undefined4 uStack_180;
  undefined2 uStack_17c;
  int iStack_178;
  undefined2 uStack_174;
  undefined4 *puStack_170;
  
  uVar2 = _DAT_0c6e8434;
  if (param_2 == 0) {
    return;
  }
  if (param_1 != (undefined4 *)0x0) {
    uVar5 = *param_1;
    uVar6 = param_1[1];
    iVar4 = param_2;
    func_0x0ca4ef40(6,0,_DAT_0c6e841c,_DAT_0c6e8418,_DAT_0c6e8434,uVar6,uVar5,param_2);
    iVar3 = func_0x0c8fff2c();
    if (iVar3 == 0) {
      func_0x0ca4ef40(3,0,_DAT_0c6e8420,_DAT_0c6e8418,uVar2,uVar6,uVar5,iVar4);
      return;
    }
    func_0x0c9005fc(acStack_188,1);
    uStack_17c = (undefined2)param_2;
    if (iVar3 == 2) {
      func_0x0c596e18(&uStack_180,0,0xcc);
      uStack_180 = _DAT_0c6e8424;
      iVar4 = func_0x0c596660(param_2 * 4);
      if (iVar4 == 0) {
        func_0x0ca4ef40(3,0,_DAT_0c6e8430,_DAT_0c6e8418,uVar2,_DAT_0c6e842c);
      }
      else {
        iVar3 = 0;
        puVar7 = (undefined4 *)(iVar4 + -4);
        do {
          puVar1 = param_1 + iVar3;
          iVar3 = iVar3 + 4;
          puVar7 = puVar7 + 1;
          *puVar7 = *puVar1;
        } while (param_2 * 4 != iVar3);
        iStack_178 = iVar4;
        func_0x0c8ee76c(&uStack_180,0);
        func_0x0c596b38(iVar4);
      }
    }
    else if (acStack_188[0] == '\x02') {
      func_0x0c596e18(&uStack_180,0,0x160);
      uStack_180 = _DAT_0c6e8428;
      iStack_178 = CONCAT22(iStack_178._2_2_,4);
      uStack_174 = uStack_17c;
      puStack_170 = param_1;
      func_0x0c8ee6ac(&uStack_180,0);
    }
  }
  return;
}


