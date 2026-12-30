// FUN_0c7219d8 @ 0xc7219d8  (thumb)

void FUN_0c7219d8(void)

{
  int iVar1;
  uint uVar2;
  int in_r3;
  int unaff_r4;
  int unaff_r5;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined2 uStack_12;
  undefined1 uStack_10;
  undefined1 auStack_f [4];
  undefined2 uStack_b;
  undefined1 auStack_9 [2];
  undefined1 uStack_7;
  undefined1 auStack_6 [2];
  undefined1 uStack_4;
  undefined1 auStack_3 [2];
  undefined1 uStack_1;
  
  if ((in_r3 != 0) && (uVar2 = FUN_0c714708(0x2cc274c4), 3 < uVar2)) {
    FUN_0c6427d0(0x2cc27bc8,*(undefined4 *)(unaff_r4 + 8));
  }
  if ((*(int *)(unaff_r4 + 0xc) != 0) && (uVar2 = FUN_0c714708(0x2cc274c4), 3 < uVar2)) {
    FUN_0c6427d0(0x2cc27be4,*(undefined4 *)(unaff_r4 + 0xc));
  }
  if ((*(int *)(unaff_r4 + 0x10) != 0) && (uVar2 = FUN_0c714708(0x2cc274c4), 3 < uVar2)) {
    FUN_0c6427d0(0x2cc27c00,*(undefined4 *)(unaff_r4 + 0x10));
  }
  if ((*(int *)(unaff_r4 + 0x14) != 0) && (uVar2 = FUN_0c714708(0x2cc274c4), 3 < uVar2)) {
    FUN_0c6427d0(0x2cc27c20,*(undefined4 *)(unaff_r4 + 0x14));
  }
  if ((*(int *)(unaff_r4 + 0x18) != 0) && (uVar2 = FUN_0c714708(0x2cc274c4), 3 < uVar2)) {
    FUN_0c6427d0(0x2cc27c40,*(undefined4 *)(unaff_r4 + 0x18));
  }
  if ((*(int *)(unaff_r4 + 0x1c) != 0) && (uVar2 = FUN_0c714708(0x2cc274c4), 3 < uVar2)) {
    FUN_0c6427d0(0x2cc27c5c,*(undefined4 *)(unaff_r4 + 0x1c));
  }
  FUN_0c7228e8();
  lcproto_recv_from_bt_init();
  uStack_12 = 0x400;
  iVar1 = FUN_0c7220f8();
  if (iVar1 == 0) {
    if (*(char *)(unaff_r5 + 0x40) == '\0') {
      if (*(int *)(unaff_r5 + 0x44) == 0) {
        iVar1 = FUN_0c714708(0x2cc274c4);
        if (iVar1 != 0) {
          FUN_0c6427d0(0x2cc279d0,0x2cd9eb30);
        }
      }
      else {
        iVar1 = FUN_0c641e00(*(int *)(unaff_r5 + 0x44),6000);
        if (iVar1 == 0) {
          *(undefined1 *)(unaff_r5 + 0x40) = 1;
          finish_page(&uStack_28);
          uStack_10 = 0;
          *(undefined4 *)(unaff_r5 + 0x34) = uStack_28;
          *(undefined4 *)(unaff_r5 + 0x38) = uStack_24;
          *(undefined4 *)(unaff_r5 + 0x3c) = uStack_20;
          func_0x0c4c8db0(auStack_f,unaff_r5 + 0x38,4);
          uStack_b = 0x100;
          func_0x0c4c8db0(auStack_9,&uStack_12,2);
          uStack_7 = 2;
          func_0x0c4c8db0(auStack_6,&uStack_12,2);
          uStack_4 = 3;
          func_0x0c4c8db0(auStack_3,&uStack_12,2);
          uStack_1 = 5;
          FUN_0c64ea80(*(undefined2 *)(*(int *)(*(int *)(unaff_r5 + 0x60) + 0x78) + 0xe),&uStack_10,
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


