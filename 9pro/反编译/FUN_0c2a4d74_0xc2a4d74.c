// FUN_0c2a4d74 @ 0xc2a4d74  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2a4d74(void)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puStack_2c;
  
  piVar1 = _FUN_0c2a4f38;
  iVar5 = 0;
  *(undefined4 *)(*_FUN_0c2a4f38 + 0x54) = 0;
  uVar3 = uRam200cf1a4;
  uVar2 = FUN_0c0645e0(0x2c6cfb93);
  FUN_0c4340b0(uVar3,uVar2,0,0);
  FUN_0c2a3558();
  iVar6 = *piVar1;
  uVar3 = FUN_0c1bf09c(uRam200cf1a4);
  iVar4 = *piVar1;
  *(undefined4 *)(iVar6 + 0x50) = uVar3;
  FUN_0c1baf58(*(undefined4 *)(iVar4 + 0x50),0x148,0x27d1);
  uVar2 = *(undefined4 *)(*piVar1 + 0x50);
  uVar3 = FUN_0c1c13a8();
  FUN_0c1c2f9a(uVar2,uVar3,0);
  uVar2 = *(undefined4 *)(*piVar1 + 0x50);
  uVar3 = FUN_0c1c13a8();
  FUN_0c1c2f3a(uVar2,uVar3,0);
  FUN_0c1f0074(*(undefined4 *)(*piVar1 + 0x50),0,0);
  FUN_0c1c2faa(*(undefined4 *)(*piVar1 + 0x50),0,0);
  FUN_0c1bafe2(*(undefined4 *)(*piVar1 + 0x50),1,4,0x38);
  FUN_0c434ed8(*(undefined4 *)(*piVar1 + 0x50),1);
  FUN_0c434ec0(*(undefined4 *)(*piVar1 + 0x50),0);
  FUN_0c434ea8(*(undefined4 *)(*piVar1 + 0x50),2);
  FUN_0c44f18c(*(undefined4 *)(*piVar1 + 0x50),uRam200bf288);
  puStack_2c = (undefined4 *)0x200cf0f8;
  puVar7 = (undefined4 *)0x2c6d24e8;
  do {
    iVar4 = FUN_0c1f02b4(*(undefined4 *)(*piVar1 + 0x50));
    system_network_init(iVar4,*puVar7,*puStack_2c,0x2c6ba5dc,0,0,0);
    uVar3 = uRam200cf0d8;
    if (((iVar5 != 0) && (uVar3 = uRam200cf0dc, iVar5 != 1)) && (uVar3 = uRam200cf0e0, iVar5 != 2))
    {
      uVar3 = uRam200cf0e4;
    }
    check_support_language(*(undefined4 *)(iVar4 + 0x54),uVar3);
    close_sync_timer(iVar4,&UNK_0c3284dd,7,iVar5);
    iVar5 = iVar5 + 1;
    FUN_0c1f67f8(iVar4,2);
    puVar7 = puVar7 + 1;
    puStack_2c = puStack_2c + 1;
  } while (iVar5 != 4);
  if (cRam200cf144 != '\0') {
    uVar3 = FUN_0c1debbc(uRam200cf1a4);
    FUN_0c1baf58(uVar3,0x130,0x27d1);
    FUN_0c1c308a(uVar3,2,0);
    uVar2 = FUN_0c2f3b20(_FUN_0c2a4f54);
    FUN_0c1c305a(uVar3,uVar2,0);
    FUN_0c1c303a(uVar3,0xff999999,0);
    uVar2 = FUN_0c0645e0(0x2c6d0091);
    vibrate_custom_timer_cb(uVar3,uVar2);
    FUN_0c1c2efa(uVar3,0x20,0);
    watch_sport_swim_outdoor(uVar3,*(undefined4 *)(*piVar1 + 0x50),0xd,0xc,0x10);
  }
  FUN_0c42e208(1,1,1,uRam200cf140);
  return;
}


