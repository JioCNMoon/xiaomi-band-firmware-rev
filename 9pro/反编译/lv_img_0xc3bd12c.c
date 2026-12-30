// lv_img @ 0xc3bd12c  (thumb)

void lv_img(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int unaff_r5;
  
  FUN_0c1c309a();
  FUN_0c1f0074();
  FUN_0c1baf58();
  uVar1 = FUN_0c1debbc();
  uVar2 = FUN_0c3c86e4();
  *(undefined4 *)(unaff_r5 + 0x24) = uVar1;
  *(undefined4 *)(unaff_r5 + 0x28) = uVar2;
  uVar3 = FUN_0c3c8430();
  FUN_0c1bbaba();
  FUN_0c1bbaba();
  iVar4 = watch_stress();
  if (iVar4 == 1) {
    FUN_0c1bafe2(uVar1,8);
    uVar5 = 7;
  }
  else {
    FUN_0c1bafe2(uVar1,7);
    uVar5 = 8;
  }
  FUN_0c1bafe2(uVar2,uVar5);
  get_connect_state(uVar1,3);
  FUN_0c1dbc78(uVar3,0,100);
  FUN_0c1baf58(uVar3,0x2064,0x12);
  return;
}


