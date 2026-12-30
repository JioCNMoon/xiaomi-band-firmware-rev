// FUN_0c2a88c4 @ 0xc2a88c4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2a88c4(void)

{
  undefined4 uVar1;
  char cVar2;
  int *unaff_r4;
  int iVar3;
  undefined4 uVar4;
  
  iVar3 = *unaff_r4;
  uVar1 = FUN_0c1f02b4();
  *(undefined4 *)(iVar3 + 0xc) = uVar1;
  iVar3 = *unaff_r4;
  uVar1 = FUN_0c1f02b4();
  *(undefined4 *)(iVar3 + 0x10) = uVar1;
  FUN_0c1bafe2(*(undefined4 *)(*unaff_r4 + 0xc),2);
  FUN_0c06b0e8(6,0x2c6d0d8b,_FUN_0c2a8a04,0x2c6d1d1f);
  uVar1 = *(undefined4 *)(*unaff_r4 + 0xc);
  if (cRam200c930e == '\x01') {
    FUN_0c0645e0(0x2c6d0db1);
    system_network_init(uVar1);
    FUN_0c1bbaba(*(undefined4 *)(*unaff_r4 + 0x10),1);
  }
  else {
    FUN_0c0645e0(0x2c6d0db1);
    system_network_init(uVar1);
    FUN_0c1bba44(*(undefined4 *)(*unaff_r4 + 0x10),1);
  }
  FUN_0c1f67f8(*(undefined4 *)(*unaff_r4 + 0xc),2);
  uVar1 = *(undefined4 *)(*(int *)(*unaff_r4 + 0xc) + 0x60);
  FUN_0c1bbaba(*(int *)(*unaff_r4 + 0xc),2);
  close_sync_timer(uVar1,&UNK_0c324a55,7,0);
  uVar4 = *(undefined4 *)(*unaff_r4 + 0x10);
  uVar1 = FUN_0c0645e0(0x2c6d0dc2);
  system_network_init(uVar4,0,uVar1,0);
  FUN_0c1f67f8(*(undefined4 *)(*unaff_r4 + 0x10),2);
  watch_sport_swim_outdoor(*(undefined4 *)(*unaff_r4 + 0x10),*(undefined4 *)(*unaff_r4 + 0xc),0xe,0)
  ;
  FUN_0c06b0e8(6,0x2c6d0dd8,_FUN_0c2a8a04,0x2c6d1d1f);
  cVar2 = cRam200c930f;
  if (cRam200c930f != '\x01') {
    cVar2 = '\0';
  }
  FUN_0c1f02ec(*(undefined4 *)(*unaff_r4 + 0x10),cVar2);
  uVar1 = *(undefined4 *)(*(int *)(*unaff_r4 + 0x10) + 0x60);
  FUN_0c1bbaba(*(int *)(*unaff_r4 + 0x10),2);
  close_sync_timer(uVar1,&UNK_0c3249e1,7,0);
  return;
}


