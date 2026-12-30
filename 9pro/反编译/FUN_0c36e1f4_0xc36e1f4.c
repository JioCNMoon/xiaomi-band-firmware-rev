// FUN_0c36e1f4 @ 0xc36e1f4  (thumb)

int FUN_0c36e1f4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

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
  
  while( true ) {
    while( true ) {
      FUN_0c064b8a(0x2c73ebce,param_2,param_3);
      piVar5 = *(int **)(*(int *)(unaff_r4 + 4) + 0x100);
      if (piVar5 != (int *)0x0) break;
      FUN_0c35e5e0(3,0x2c6aaf8d);
      param_2 = 0x6d;
      param_3 = 0;
      unaff_r4 = 0;
    }
    iVar1 = (**(code **)(*piVar5 + 0x28))(piVar5);
    if (iVar1 != 0) break;
    FUN_0c35e5e0(3,0x2c6aaf8d,0x2c73ec50,0x70);
    param_2 = 0x70;
    param_3 = 0;
    unaff_r4 = 0;
  }
  iVar2 = FUN_0c35c476();
  if (iVar2 == 0) {
    if (0xfffffff4 < unaff_r5) {
      *unaff_r6 = *unaff_r6 + 1;
    }
LAB_0c36e29a:
    if (unaff_r5 == 0xfffffff9) {
      uVar3 = FUN_0c35c2f8();
      uVar4 = func_0x0c434888();
      FUN_0c0781a8(unaff_r7 + 4,uVar3,uVar4);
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


