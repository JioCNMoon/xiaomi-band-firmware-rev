// FUN_0c7219b8 @ 0xc7219b8  (thumb)

void FUN_0c7219b8(int param_1,int param_2,undefined4 *param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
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
  
  uStack_10 = param_4;
  if (param_2 == 0) {
    uVar1 = FUN_0c714708(0x2cc274c4);
    if (uVar1 < 4) {
      uVar1 = FUN_0c714708(0x2cc274c4);
      if (3 < uVar1) goto LAB_0c721a60;
LAB_0c7219d6:
      iVar2 = param_3[2];
    }
    else {
      FUN_0c6427d0(0x2cc27b8c,*param_3);
      uVar1 = FUN_0c714708(0x2cc274c4);
      if (uVar1 < 4) goto LAB_0c7219d6;
LAB_0c721a60:
      FUN_0c6427d0(0x2cc27ba8,*(undefined1 *)(param_3 + 1));
      iVar2 = param_3[2];
    }
    if ((iVar2 != 0) && (uVar1 = FUN_0c714708(0x2cc274c4), 3 < uVar1)) {
      FUN_0c6427d0(0x2cc27bc8,param_3[2]);
    }
    if ((param_3[3] != 0) && (uVar1 = FUN_0c714708(0x2cc274c4), 3 < uVar1)) {
      FUN_0c6427d0(0x2cc27be4,param_3[3]);
    }
    if ((param_3[4] != 0) && (uVar1 = FUN_0c714708(0x2cc274c4), 3 < uVar1)) {
      FUN_0c6427d0(0x2cc27c00,param_3[4]);
    }
    if ((param_3[5] != 0) && (uVar1 = FUN_0c714708(0x2cc274c4), 3 < uVar1)) {
      FUN_0c6427d0(0x2cc27c20,param_3[5]);
    }
    if ((param_3[6] != 0) && (uVar1 = FUN_0c714708(0x2cc274c4), 3 < uVar1)) {
      FUN_0c6427d0(0x2cc27c40,param_3[6]);
    }
    if ((param_3[7] != 0) && (uVar1 = FUN_0c714708(0x2cc274c4), 3 < uVar1)) {
      FUN_0c6427d0(0x2cc27c5c,param_3[7]);
    }
    FUN_0c7228e8(param_3);
  }
  else {
    iVar2 = FUN_0c714708(0x2cc274c4);
    if (iVar2 != 0) {
      FUN_0c6427d0(0x2cc27c7c);
      lcproto_recv_from_bt_init(param_1);
      goto FUN_0c721808;
    }
  }
  lcproto_recv_from_bt_init(param_1);
FUN_0c721808:
  uStack_22 = 0x400;
  iVar2 = FUN_0c7220f8();
  if (iVar2 == 0) {
    if (*(char *)(param_1 + 0x40) == '\0') {
      if (*(int *)(param_1 + 0x44) == 0) {
        iVar2 = FUN_0c714708(0x2cc274c4);
        if (iVar2 != 0) {
          FUN_0c6427d0(0x2cc279d0,0x2cd9eb30);
        }
      }
      else {
        iVar2 = FUN_0c641e00(*(int *)(param_1 + 0x44),6000,param_1);
        if (iVar2 == 0) {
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
      iVar2 = FUN_0c714708(0x2cc274c4);
      if (iVar2 != 0) {
        FUN_0c6427d0(0x2cc27aec,0x2cd9eb48);
      }
    }
    else {
      uVar1 = FUN_0c714708(0x2cc274c4);
      if (3 < uVar1) {
        FUN_0c6427d0(0x2cc27abc);
      }
    }
  }
  else {
    uVar1 = FUN_0c714708(0x2cc274c4);
    if (3 < uVar1) {
      FUN_0c6427d0(0x2cc27a94);
    }
  }
  return;
}


