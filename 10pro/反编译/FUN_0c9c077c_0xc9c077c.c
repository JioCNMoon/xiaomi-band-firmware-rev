// FUN_0c9c077c @ 0xc9c077c  (thumb)

undefined4 FUN_0c9c077c(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  
  if ((param_1 == 0) || (param_2 == (int *)0x0)) {
    FUN_0c130d20(3,0x2ccb1604,0x2cb8991c,0x2cdbc928);
    return 0xffffffff;
  }
  iVar1 = FUN_0c4062cc();
  if (iVar1 == 0) {
    FUN_0c130d20(3,0x2cb88760,0x2cb8991c,0x2cdbc928,0x2cb47da8);
    return 0xffffffff;
  }
  iVar2 = FUN_0c175e18();
  if (iVar2 == 0) {
    FUN_0c130d20(3,0x2cb88760,0x2cb8991c,0x2cdbc90c,0x2cbcd084);
  }
  else {
    iVar3 = FUN_0c1760c8(iVar2,0x2ccb162c);
    if (iVar3 == 0) {
      uVar7 = 0x2cb3adfc;
LAB_0c9c0812:
      FUN_0c130d20(3,0x2cb88760,0x2cb8991c,0x2cdbc90c,uVar7);
    }
    else {
      iVar4 = FUN_0c17607c();
      iVar5 = iVar4;
      FUN_0c130d20(6,0x2ccb1644,0x2cb8991c,0x2cdbc90c,iVar4);
      if (iVar4 - 1U < 0x7f) {
        *param_2 = iVar4;
        iVar5 = screen_init(iVar4 << 6);
        param_2[1] = iVar5;
        if (iVar5 != 0) {
          iVar5 = 0;
          do {
            iVar6 = FUN_0c17609c(iVar3,iVar5);
            if (iVar6 == 0) {
              uVar7 = 0x2cb98ef0;
              goto LAB_0c9c0812;
            }
            iVar6 = FUN_0c1760c8(iVar6,0x2cb2df40);
            if (iVar6 == 0) {
              FUN_0c130d20(3,0x2cb88760,0x2cb8991c,0x2cdbc90c,0x2cb2df40);
              goto LAB_0c9c0820;
            }
            if (*(int *)(iVar6 + 0x10) == 0) {
              FUN_0c130d20(3,0x2ccb16b4,0x2cb8991c,0x2cdbc90c);
              goto LAB_0c9c0820;
            }
            iVar6 = iVar5 * 0x40;
            iVar5 = iVar5 + 1;
            FUN_0c12a8bc(param_2[1] + iVar6,0x40,0x2cb417c4);
          } while (iVar4 != iVar5);
          png_set_keep_unknown_chunks(iVar2);
          uVar7 = 0;
          goto LAB_0c9c0836;
        }
        uVar7 = 0x2ccb16a0;
        goto LAB_0c9c0812;
      }
      FUN_0c130d20(3,0x2ccb1668,0x2cb8991c,0x2cdbc90c,iVar5);
    }
LAB_0c9c0820:
    png_set_keep_unknown_chunks(iVar2);
  }
  if (param_2[1] != 0) {
    aod_alarm_cb();
    param_2[1] = 0;
  }
  uVar7 = 0xffffffff;
LAB_0c9c0836:
  aod_alarm_cb(iVar1);
  return uVar7;
}


