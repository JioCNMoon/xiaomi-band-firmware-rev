// FUN_0c2b8fe0 @ 0xc2b8fe0  (thumb)

void FUN_0c2b8fe0(void)

{
  uint uVar1;
  int *unaff_r4;
  undefined4 uVar2;
  int iVar3;
  int unaff_r6;
  undefined4 uVar4;
  
  FUN_0c1f67f8(*(undefined4 *)(*unaff_r4 + 0x14),2);
  uVar2 = *(undefined4 *)(*(int *)(*unaff_r4 + 0x14) + 0x60);
  FUN_0c1bbaba(*(int *)(*unaff_r4 + 0x14),2);
  close_sync_timer(uVar2,&UNK_0c3368c1,7,0);
  if (*(char *)(unaff_r6 + 1) == '\x01') {
    uVar1 = (uint)*(byte *)(unaff_r6 + 2);
    iVar3 = *unaff_r4;
    if (((uVar1 == 0x50) || (uVar1 == 0x55)) || (uVar1 == 0x5a)) {
      *(uint *)(iVar3 + 0x10) = uVar1;
    }
    uVar2 = 0x2c6d5248;
  }
  else {
    iVar3 = *unaff_r4;
    uVar2 = 0x2c6d5237;
  }
  uVar2 = FUN_0c0645e0(uVar2);
  *(undefined4 *)(iVar3 + 0xc) = uVar2;
  uVar4 = *(undefined4 *)(*unaff_r4 + 0x18);
  uVar2 = FUN_0c0645e0(0x2c6d5212);
  system_network_init(uVar4,0,uVar2,*(undefined4 *)(*unaff_r4 + 0xc));
  iVar3 = FUN_0c2e6c74();
  if ((iVar3 != 0) && (*(char *)(unaff_r6 + 1) == '\x01')) {
    iVar3 = *(int *)(*unaff_r4 + 0x18);
    FUN_0c1c30aa(*(undefined4 *)(iVar3 + 0x54),0,0);
    FUN_0c1c308a(*(undefined4 *)(iVar3 + 0x54),3,0);
  }
  iVar3 = *unaff_r4;
  check_support_language
            (*(undefined4 *)(*(int *)(iVar3 + 0x18) + 0x54),*(undefined4 *)(iVar3 + 0xc),
             *(undefined4 *)(iVar3 + 0x10));
  FUN_0c1f67f8(*(undefined4 *)(*unaff_r4 + 0x18),2);
  watch_sport_swim_outdoor
            (*(undefined4 *)(*unaff_r4 + 0x18),*(undefined4 *)(*unaff_r4 + 0x14),0xe,0);
  close_sync_timer(*(undefined4 *)(*unaff_r4 + 0x18),&UNK_0c3368c1,7,1);
  return;
}


