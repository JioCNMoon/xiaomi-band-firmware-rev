// FUN_0c425210 @ 0xc425210  (thumb)

undefined4 FUN_0c425210(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  
  do {
    uVar2 = *(undefined4 *)((param_2 + -1) * 4 + 0x2cd1a818);
    *(int *)(unaff_r10 * 0x30 + 0x2010eafc) = unaff_r9 + unaff_r4;
    uVar2 = FUN_0c125c38(uVar2);
    FUN_0c12a8bc(unaff_r10 * 0x30 + 0x2010ead0,0x1e,0x2cb417c4,uVar2);
    uVar2 = FUN_0c125c38(0x2cb931f0);
    FUN_0c12a8bc(unaff_r10 * 0x30 + 0x2010eaee,0xe,uVar2,2);
    unaff_r10 = unaff_r10 + 1;
    FUN_0c130d20(6,0x2cb93270,0x2cb9406c,0x2cd1d8ac);
    if (unaff_r10 == 2) {
      return 0x2010ead0;
    }
    do {
      unaff_r4 = unaff_r8;
      iVar1 = FUN_0c42c958();
      if (iVar1 == 0) {
        iVar1 = 0x1c - unaff_r9;
      }
      else {
        iVar1 = 0x1d - unaff_r9;
      }
      if (iVar1 < unaff_r4) {
        if (unaff_r10 != 0) {
          return 0x2010ead0;
        }
        return 0;
      }
      FUN_0c424994((undefined4 *)(unaff_r7 + 0x28));
      unaff_r8 = unaff_r4 + 1;
      FUN_0c42c958();
      FUN_0c424994(unaff_r7 + 0x38);
      iVar1 = dnd_rule_refresh_alarm
                        (*(undefined4 *)(unaff_r7 + 0x28),*(undefined4 *)(unaff_r7 + 0x2c),
                         *(undefined4 *)(unaff_r7 + 0x30),*(undefined4 *)(unaff_r7 + 0x34));
      *(int *)(unaff_r7 + 0x1c) = iVar1;
    } while (iVar1 == 0);
    FUN_0c130d20(6,0x2cb93248,0x2cb9406c,0x2cd1d8ac);
    param_2 = *(int *)(unaff_r7 + 0x1c);
  } while( true );
}


