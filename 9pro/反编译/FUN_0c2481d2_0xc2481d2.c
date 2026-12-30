// FUN_0c2481d2 @ 0xc2481d2  (thumb)

void FUN_0c2481d2(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int unaff_r4;
  int *unaff_r5;
  int iVar4;
  int iVar5;
  undefined4 *unaff_r10;
  undefined4 *unaff_r11;
  
  do {
    iVar5 = *unaff_r5;
    uVar1 = FUN_0c1f02b4();
    iVar4 = unaff_r4 + 2;
    *(undefined4 *)(iVar5 + iVar4 * 4) = uVar1;
    if (unaff_r4 == 0) {
      uVar3 = *unaff_r10;
      uVar1 = *(undefined4 *)(*unaff_r5 + 8);
    }
    else {
      uVar3 = unaff_r10[unaff_r4];
      uVar1 = *(undefined4 *)(*unaff_r5 + iVar4 * 4);
    }
    system_network_init(uVar1,0,uVar3,0);
    FUN_0c1f67f8(*(undefined4 *)(*unaff_r5 + iVar4 * 4),0);
    uVar1 = *(undefined4 *)(*(int *)(*unaff_r5 + iVar4 * 4) + 0x60);
    FUN_0c3be218(*unaff_r11,uVar1);
    close_sync_timer(uVar1,&UNK_0c2c8db5,7,3);
    FUN_0c1bbaba(uVar1,4);
    iVar5 = unaff_r4 + 1;
    puVar2 = (undefined4 *)*unaff_r5;
    if (unaff_r4 == 0) {
      uVar3 = *puVar2;
      uVar1 = puVar2[2];
    }
    else {
      uVar3 = puVar2[iVar5];
      uVar1 = puVar2[iVar4];
    }
    watch_sport_swim_outdoor(uVar1,uVar3,0xe,0);
    unaff_r4 = iVar5;
  } while (iVar5 != 3);
  return;
}


