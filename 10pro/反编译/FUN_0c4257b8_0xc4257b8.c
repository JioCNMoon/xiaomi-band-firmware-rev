// FUN_0c4257b8 @ 0xc4257b8  (thumb)

undefined4 FUN_0c4257b8(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  
  do {
    FUN_0c12a8bc(param_1,param_2,param_3);
    unaff_r6 = unaff_r6 + 1;
    FUN_0c130d20(6,0x2cb9334c,0x2cb9406c,0x2cd1d868);
    if (unaff_r6 == 2) {
      return 0x2010ea70;
    }
    do {
      unaff_r4 = unaff_r4 + 1;
      if (unaff_r8 < unaff_r4) {
        if (unaff_r6 != 0) {
          return 0x2010ea70;
        }
        FUN_0c130d20(6,0x2cb93390,0x2cb9406c,0x2cd1d868);
        return 0;
      }
      iVar1 = dnd_rule_manager_manual_set_dnd_on();
    } while (iVar1 == 0);
    FUN_0c130d20(6,0x2cb93324,0x2cb9406c,0x2cd1d868);
    uVar2 = *(undefined4 *)((iVar1 + -1) * 4 + 0x2cd1a7c4);
    *(int *)(unaff_r7 + 0x1c) = unaff_r6 * 0x30;
    *(int *)(unaff_r6 * 0x30 + 0x2010ea9c) = *(int *)(unaff_r7 + 0x18) + unaff_r4;
    uVar2 = FUN_0c125c38(uVar2);
    FUN_0c12a8bc(unaff_r6 * 0x30 + 0x2010ea70,0x1e,0x2cb417c4,uVar2);
    param_3 = FUN_0c125c38(0x2cb931f0);
    param_2 = 0xe;
    param_1 = *(int *)(unaff_r7 + 0x1c) + 0x2010ea8e;
  } while( true );
}


