//  @ 0xc0611a0  (thumb)

void FUN_0c0611a0(void)

{
  int iVar1;
  short sStack_12;
  
  if (sRam200b6472 == -0x19dd) {
    iVar1 = 4;
    sStack_12 = 0;
    do {
      iVar1 = iVar1 + -1;
      if (iVar1 == 0) {
        if (sStack_12 != 0x5a49) {
          FUN_0c05c840();
          (**(code **)(*(int *)(iRam200b5bc4 + 0x1c) + 0x18))(*(int *)(iRam200b5bc4 + 0x1c),0);
          func_0x0c06b0e8(5,0x2c5e1be1,sStack_12);
          func_0x0c043d74();
          func_0x0c06e82c(70000);
          func_0x0c04af84();
          nfc_transactionOccurred();
          (**(code **)(*(int *)(iRam200b5bc4 + 0x1c) + 0x18))(*(int *)(iRam200b5bc4 + 0x1c),1);
          FUN_0c05c818();
          func_0x0c06b0e8(1,0x2c5e1c16);
        }
        break;
      }
      FUN_0c05ca20(0x1c,iRam200b5bc4,&sStack_12,2);
    } while (sStack_12 != 0x5a49);
  }
  else {
    if (sRam200b59c8 != -0x6de9) {
      return;
    }
    if (iRam200b6750 == 0) {
      func_0x0c06b0e8(3,0x2c5dfa7f,0x2c5e2e58);
    }
    else {
      (**(code **)(iRam200b6750 + 0xa0))();
    }
  }
  func_0x0c0426ac(1,0x200b6758,&UNK_0c0e11a1,0,20000,0);
  return;
}


