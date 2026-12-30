// FUN_0c23ce80 @ 0xc23ce80  (thumb)

void FUN_0c23ce80(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  int iVar3;
  
  check_support_language();
  FUN_0c4336a0();
  get_connect_state();
  FUN_0c1baf58();
  FUN_0c2eee14();
  FUN_0c1c308a();
  async_cb();
  FUN_0c1c303a();
  iVar3 = *(int *)(unaff_r4 + 0x54);
  if (iVar3 != 0) {
    iVar1 = FUN_0c23cbf0(iVar3);
    FUN_0c4336dc(iVar3);
    get_connect_state(iVar3,1);
    FUN_0c1baf58(iVar3,199,0x27d1);
    uVar2 = FUN_0c2f3b20(0x200ca520);
    FUN_0c1c305a(iVar3,uVar2,0);
    if (0x25 < iVar1) {
      FUN_0c1b916c(iVar3,0x4a);
    }
    FUN_0c1baf58();
  }
  return;
}


