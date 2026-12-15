// hal_uart_dma_send @ 0xc6e8324  (thumb)

void hal_uart_dma_send(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  char acStack_188 [8];
  undefined4 uStack_180;
  undefined2 uStack_17c;
  int iStack_178;
  undefined2 uStack_174;
  undefined4 *puStack_170;
  
  if (param_2 == 0) {
    return;
  }
  if (param_1 != (undefined4 *)0x0) {
    uVar4 = *param_1;
    uVar5 = param_1[1];
    iVar3 = param_2;
    FUN_0ca4ef40(6,0,0x2cc74490,0x2cc0608c,0x2cdd41cc,uVar5,uVar4,param_2);
    iVar2 = FUN_0c8fff2c();
    if (iVar2 == 0) {
      FUN_0ca4ef40(3,0,0x2cc744d8,0x2cc0608c,0x2cdd41cc,uVar5,uVar4,iVar3);
      return;
    }
    FUN_0c9005fc(acStack_188,1);
    uStack_17c = (undefined2)param_2;
    if (iVar2 == 2) {
      func_0x0c596e18(&uStack_180,0,0xcc);
      uStack_180 = 0x11000f;
      iVar3 = func_0x0c596660(param_2 * 4);
      if (iVar3 == 0) {
        FUN_0ca4ef40(3,0,0x2cc53308,0x2cc0608c,0x2cdd41cc,0x2cc744fc);
      }
      else {
        iVar2 = 0;
        puVar6 = (undefined4 *)(iVar3 + -4);
        do {
          puVar1 = param_1 + iVar2;
          iVar2 = iVar2 + 4;
          puVar6 = puVar6 + 1;
          *puVar6 = *puVar1;
        } while (param_2 * 4 - iVar2 != 0);
        iStack_178 = iVar3;
        FUN_0c8ee76c(&uStack_180,0);
        func_0x0c596b38(iVar3);
      }
    }
    else if (acStack_188[0] == '\x02') {
      func_0x0c596e18(&uStack_180,0,0x160);
      uStack_180 = 0x90107;
      iStack_178 = CONCAT22(iStack_178._2_2_,4);
      uStack_174 = uStack_17c;
      puStack_170 = param_1;
      FUN_0c8ee6ac(&uStack_180,0);
    }
  }
  return;
}


