// FUN_0c2483e8 @ 0xc2483e8  (thumb)

void FUN_0c2483e8(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int unaff_r4;
  int *unaff_r5;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  
  FUN_0c3be6bc();
  quickapp_proxy_init(*(undefined4 *)*unaff_r5);
  puVar6 = (undefined4 *)0x200cc534;
  do {
    iVar5 = *unaff_r5;
    uVar1 = FUN_0c1f02b4();
    iVar4 = unaff_r4 + 2;
    *(undefined4 *)(iVar5 + iVar4 * 4) = uVar1;
    system_network_init(*(undefined4 *)(*unaff_r5 + iVar4 * 4),0,*puVar6);
    close_sync_timer(*(undefined4 *)(*unaff_r5 + iVar4 * 4),&UNK_0c2cec41,0,unaff_r4);
    FUN_0c1bbaba(*(undefined4 *)(*unaff_r5 + iVar4 * 4),4);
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
    puVar6 = puVar6 + 1;
  } while (iVar5 != 4);
  return;
}


