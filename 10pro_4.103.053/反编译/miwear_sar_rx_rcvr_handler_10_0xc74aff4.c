// miwear_sar_rx_rcvr_handler_10 @ 0xc74aff4  (thumb)

void miwear_sar_rx_rcvr_handler_10(undefined4 param_1,int param_2,uint param_3)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  undefined4 *puVar4;
  bool bVar5;
  
  if (param_2 == 0) {
    return;
  }
  if (param_3 < 3) {
    puVar4 = puRam2010d234;
    if (((puRam2010d234 == (undefined4 *)0x0) || (puRam2010d234[0x23] == 0)) ||
       (puVar4 = (undefined4 *)puRam2010d234[0x24], puVar4 == (undefined4 *)0x0)) {
      bVar5 = param_3 == 0;
    }
    else {
      (**(code **)(puRam2010d234[0x23] + 0xc))();
      puVar4 = (undefined4 *)puRam2010d234[0x24];
      iVar3 = func_0x0c596428(*puVar4);
      if (param_3 == 0) {
        bVar5 = iVar3 == 0;
      }
      else {
        if (param_3 == 1) {
          iVar3 = iVar3 + -2;
        }
        else {
          iVar3 = iVar3 + -1;
        }
        bVar5 = iVar3 == 0;
      }
    }
    iVar3 = FUN_0c5f7a38(param_2);
    if (iVar3 != 0) {
      if (*(int *)(param_2 + 0x54) != 0) {
        bVar2 = func_0x0c5965c0();
        if (bVar5 == false) {
          func_0x0c596678(*(undefined4 *)(param_2 + 0x54),2);
          func_0x0c595f40(*(undefined4 *)(param_2 + 0x54),1);
          bVar1 = *(byte *)(param_2 + 0x60);
        }
        else {
          func_0x0c596678(*(undefined4 *)(param_2 + 0x54),3);
          bVar1 = *(byte *)(param_2 + 0x60);
        }
        if (((bVar1 == 5) || (bVar1 - 1 < 2)) && (bVar5 != (bool)(bVar2 & 1))) {
          (*(code *)0x2c6af1)(*(undefined4 *)(param_2 + 0x54),0x21,0,puVar4);
          return;
        }
      }
      return;
    }
  }
  else {
    FUN_0c74a878();
    if (param_3 == 3) {
      FUN_0c5f7534(param_2,0,uRam2010d1a0,0x2010d1f4,0,0);
      return;
    }
    if (param_3 == 4) {
      FUN_0c5f7534(param_2,0,uRam2010d1a4,0x2010d1b4,0,0);
    }
  }
  return;
}


