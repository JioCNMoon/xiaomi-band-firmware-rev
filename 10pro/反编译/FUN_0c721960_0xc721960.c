// FUN_0c721960 @ 0xc721960  (thumb)

void FUN_0c721960(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined2 uStack_22;
  undefined1 uStack_20;
  undefined1 auStack_1f [4];
  undefined2 uStack_1b;
  undefined1 auStack_19 [2];
  undefined1 uStack_17;
  undefined1 auStack_16 [2];
  undefined1 uStack_14;
  undefined1 auStack_13 [2];
  undefined1 uStack_11;
  undefined4 uStack_10;
  
  cVar3 = *(char *)(param_1 + 0x42);
  if (cVar3 != '\0') {
    cVar3 = '\x01';
  }
  *(char *)(param_1 + 0x41) = cVar3;
  uStack_10 = param_4;
  uVar2 = FUN_0c714708(0x2cc274c4);
  if (uVar2 < 3) {
    lcproto_recv_from_bt_init(param_1);
  }
  else {
    FUN_0c6427d0(0x2cc27b50,*(undefined1 *)(param_1 + 0x42),*(undefined1 *)(param_1 + 0x41),param_2)
    ;
    lcproto_recv_from_bt_init(param_1);
  }
  uStack_22 = 0x400;
  iVar1 = FUN_0c7220f8();
  if (iVar1 == 0) {
    if (*(char *)(param_1 + 0x40) == '\0') {
      if (*(int *)(param_1 + 0x44) == 0) {
        iVar1 = FUN_0c714708(0x2cc274c4);
        if (iVar1 != 0) {
          FUN_0c6427d0(0x2cc279d0,0x2cd9eb30);
        }
      }
      else {
        iVar1 = FUN_0c641e00(*(int *)(param_1 + 0x44),6000,param_1);
        if (iVar1 == 0) {
          *(undefined1 *)(param_1 + 0x40) = 1;
          finish_page(&uStack_38,param_1);
          uStack_20 = 0;
          *(undefined4 *)(param_1 + 0x34) = uStack_38;
          *(undefined4 *)(param_1 + 0x38) = uStack_34;
          *(undefined4 *)(param_1 + 0x3c) = uStack_30;
          func_0x0c4c8db0(auStack_1f,param_1 + 0x38,4);
          uStack_1b = 0x100;
          func_0x0c4c8db0(auStack_19,&uStack_22,2);
          uStack_17 = 2;
          func_0x0c4c8db0(auStack_16,&uStack_22,2);
          uStack_14 = 3;
          func_0x0c4c8db0(auStack_13,&uStack_22,2);
          uStack_11 = 5;
          FUN_0c64ea80(*(undefined2 *)(*(int *)(*(int *)(param_1 + 0x60) + 0x78) + 0xe),&uStack_20,
                       0x10);
          return;
        }
      }
      iVar1 = FUN_0c714708(0x2cc274c4);
      if (iVar1 != 0) {
        FUN_0c6427d0(0x2cc27aec,0x2cd9eb48);
      }
    }
    else {
      uVar2 = FUN_0c714708(0x2cc274c4);
      if (3 < uVar2) {
        FUN_0c6427d0(0x2cc27abc);
      }
    }
  }
  else {
    uVar2 = FUN_0c714708(0x2cc274c4);
    if (3 < uVar2) {
      FUN_0c6427d0(0x2cc27a94);
    }
  }
  return;
}


