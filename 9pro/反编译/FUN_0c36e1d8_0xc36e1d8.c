// FUN_0c36e1d8 @ 0xc36e1d8  (thumb)

int FUN_0c36e1d8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint extraout_r1;
  int unaff_r4;
  int *piVar5;
  uint unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  bool bVar6;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  undefined4 uStack0000000c;
  
  uStack00000008 = 0x2c5e8ede;
  uStack00000004 = 0x2c73eca8;
  uStack00000000 = 0x2c73ecf8;
  uStack0000000c = param_4;
  FUN_0c35e5e0(3,0x2c6aaf8d,param_3,0x6b);
  uVar4 = 0x6b;
  while( true ) {
    while( true ) {
      FUN_0c064b8a(0x2c73ebce,uVar4);
      piVar5 = *(int **)(*(int *)(unaff_r4 + 4) + 0x100);
      if (piVar5 != (int *)0x0) break;
      uStack0000000c = 0x2c70a6f4;
      uStack00000008 = 0x2c5e8ede;
      uStack00000004 = 0x2c73eca8;
      uStack00000000 = 0x2c73ed1c;
      FUN_0c35e5e0(3,0x2c6aaf8d);
      uVar4 = 0x6d;
      unaff_r4 = 0;
    }
    iVar1 = (**(code **)(*piVar5 + 0x28))(piVar5);
    if (iVar1 != 0) break;
    uStack0000000c = 0x2c73ed40;
    uStack00000008 = 0x2c5e8ede;
    uStack00000004 = 0x2c73eca8;
    uStack00000000 = 0x2c73ed54;
    FUN_0c35e5e0(3,0x2c6aaf8d,0x2c73ec50,0x70);
    uVar4 = 0x70;
    unaff_r4 = 0;
  }
  iVar2 = FUN_0c35c476();
  if (iVar2 == 0) {
    if (0xfffffff4 < unaff_r5) {
      *unaff_r6 = *unaff_r6 + 1;
    }
LAB_0c36e29a:
    if (unaff_r5 == 0xfffffff9) {
      uVar4 = FUN_0c35c2f8();
      uVar3 = func_0x0c434888();
      FUN_0c0781a8(unaff_r7 + 4,uVar4,uVar3);
      iVar2 = FUN_0c36dae2(iVar1 + 0xac,unaff_r7 + 4);
      iVar1 = iVar1 + 0xb0;
      bVar6 = iVar2 != iVar1;
      if (bVar6) {
        iVar1 = *(int *)(iVar2 + 0x1c);
      }
      if (!bVar6) {
        iVar1 = 0;
      }
      FUN_0c0761d8(unaff_r7 + 4);
      FUN_0c14c12c();
      goto LAB_0c36e2de;
    }
  }
  else {
    uStack00000008 = 0;
    uStack0000000c = 0;
    uStack00000000 = 0;
    uStack00000004 = 3;
    sport_set_algo_stop_args();
    unaff_r5 = extraout_r1;
    if (extraout_r1 != 6) goto LAB_0c36e29a;
    FUN_0c35e5e0(3,0x2c73ed91,0x2c73ed78,0x392);
  }
  iVar1 = 0;
LAB_0c36e2de:
  FUN_0c35baf8();
  return iVar1;
}


