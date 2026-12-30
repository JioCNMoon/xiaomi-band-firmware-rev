// FUN_0c2a89dc @ 0xc2a89dc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2a89dc(void)

{
  char cVar1;
  int *unaff_r4;
  undefined4 uVar2;
  int unaff_r6;
  undefined4 uVar3;
  
  system_network_init();
  FUN_0c1bba44(*(undefined4 *)(*unaff_r4 + 0x10));
  FUN_0c1f67f8(*(undefined4 *)(*unaff_r4 + 0xc),2);
  uVar2 = *(undefined4 *)(*(int *)(*unaff_r4 + 0xc) + 0x60);
  FUN_0c1bbaba(*(int *)(*unaff_r4 + 0xc),2);
  close_sync_timer(uVar2,&UNK_0c324a55,7,0);
  uVar3 = *(undefined4 *)(*unaff_r4 + 0x10);
  uVar2 = FUN_0c0645e0(0x2c6d0dc2);
  system_network_init(uVar3,0,uVar2,0);
  FUN_0c1f67f8(*(undefined4 *)(*unaff_r4 + 0x10),2);
  watch_sport_swim_outdoor(*(undefined4 *)(*unaff_r4 + 0x10),*(undefined4 *)(*unaff_r4 + 0xc),0xe,0)
  ;
  FUN_0c06b0e8(6,0x2c6d0dd8,_FUN_0c2a8a04,0x2c6d1d1f);
  cVar1 = *(char *)(unaff_r6 + 1);
  if (cVar1 != '\x01') {
    cVar1 = '\0';
  }
  FUN_0c1f02ec(*(undefined4 *)(*unaff_r4 + 0x10),cVar1);
  uVar2 = *(undefined4 *)(*(int *)(*unaff_r4 + 0x10) + 0x60);
  FUN_0c1bbaba(*(int *)(*unaff_r4 + 0x10),2);
  close_sync_timer(uVar2,&UNK_0c3249e1,7,0);
  return;
}


