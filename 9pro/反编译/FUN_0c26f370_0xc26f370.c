// FUN_0c26f370 @ 0xc26f370  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c26f370(void)

{
  undefined4 uVar1;
  undefined4 *unaff_r4;
  undefined4 unaff_r6;
  undefined1 *unaff_r9;
  
  uVar1 = FUN_0c1c13a8();
  FUN_0c1d9e50(0x200cd8bc,uVar1);
  FUN_0c1d9e96(0x200cd8bc);
  FUN_0c1d9f22(0x200cd8bc);
  *unaff_r9 = 1;
  FUN_0c1bafe2();
  FUN_0c1c0d2c();
  FUN_0c1c2d28();
  FUN_0c1baf58(*unaff_r4,0x150,0x38);
  FUN_0c1f0074(*unaff_r4,0);
  FUN_0c1bbaba(*unaff_r4,0x10);
  FUN_0c269430(*unaff_r4);
  close_sync_timer(*unaff_r4,&UNK_0c2e7d09,0x23,0);
  switch(unaff_r6) {
  case 1:
    uVar1 = FUN_0c1bef90(0x2c6b7140,*unaff_r4);
    pag_main_anim_state_changed_cb();
    break;
  case 3:
    uVar1 = FUN_0c44f104(*unaff_r4);
    FUN_0c3bfb10(uVar1,_FUN_0c26f458);
    FUN_0c1c30aa(uVar1,0);
    break;
  case 4:
    FUN_0c06b0e8(6,0x2c6b866e,0x2c6bf31a,_FUN_0c26f440);
  case 2:
    uVar1 = FUN_0c1deba0(*unaff_r4);
    break;
  default:
    uVar1 = FUN_0c1debbc(*unaff_r4);
  }
  return uVar1;
}


