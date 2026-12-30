// FUN_0c2760c0 @ 0xc2760c0  (thumb)

undefined4 FUN_0c2760c0(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  
  uVar1 = FUN_0c42ad58(param_1,0,param_2);
  iVar2 = FUN_0c1bef90(0x2c6b9808,uVar1);
  pag_main_anim_state_changed_cb();
  FUN_0c26f05c(iVar2,0x2c6bb296);
  if ((*(short *)(iVar2 + 0x3a) != *(short *)(param_2 + 0x18)) || (*(char *)(iVar2 + 0x3c) == '\0'))
  {
    *(short *)(iVar2 + 0x3a) = *(short *)(param_2 + 0x18);
    *(undefined2 *)(iVar2 + 0x3c) = 0x101;
    if (*(int *)(iVar2 + 0x2c) == 0) {
      uVar3 = FUN_0c1ba64c(iVar2,0);
      uVar4 = FUN_0c1ba65a(iVar2,0);
      iVar5 = FUN_0c1d8cfc(iVar2);
      FUN_0c1baf58(iVar5,uVar3,uVar4);
      *(undefined2 *)(iVar5 + 0x24) = 0x10e;
      FUN_0c1bb38a(iVar5);
      de_DE(iVar5,0,0x168);
      FUN_0c1dd05c(iVar5,0,100);
      FUN_0c1bbaba(iVar5,2);
      FUN_0c1c300a(iVar5,9,0);
      FUN_0c1c302a(iVar5,0x26,0);
      FUN_0c1c301a(iVar5,0xffffe61b,0);
      FUN_0c1c300a(iVar5,9,0x20000);
      FUN_0c1c302a(iVar5,0xff,0x20000);
      FUN_0c1c301a(iVar5,0xffffe61b,0x20000);
      FUN_0c1c300a(iVar5,0,0x30000);
      FUN_0c1c2f4a(iVar5,0,0x30000);
      push_cqueue(iVar5,0);
      push_cqueue(iVar5,0x20000);
      FUN_0c1efff6(iVar5);
      *(int *)(iVar2 + 0x2c) = iVar5;
      *(undefined2 *)(iVar2 + 0x38) = 9;
    }
    start_sport_cb(iVar2,0x1000);
    FUN_0c1dca2a(*(undefined4 *)(iVar2 + 0x2c),(int)*(short *)(iVar2 + 0x3a));
  }
  FUN_0c268eec(iVar2,0x78);
  iVar5 = *(int *)(iVar2 + 0x2c);
  if (iVar5 != 0) {
    *(undefined2 *)(iVar2 + 0x38) = 0xc;
    FUN_0c1c300a(iVar5,0xc,0);
    FUN_0c1c300a(iVar5,0xc,0x20000);
  }
  FUN_0c1bafe2(iVar2,2,0,0x25);
  return uVar1;
}


