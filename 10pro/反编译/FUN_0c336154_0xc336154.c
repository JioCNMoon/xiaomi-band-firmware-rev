// FUN_0c336154 @ 0xc336154  (thumb)

void FUN_0c336154(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint *unaff_r5;
  short *psVar4;
  int unaff_r10;
  undefined4 uStack_100;
  undefined2 uStack_fc;
  undefined4 auStack_f8 [2];
  undefined1 uStack_f0;
  undefined1 uStack_ef;
  short sStack_ee;
  short sStack_ec;
  undefined2 uStack_e8;
  uint uStack_e6;
  int iStack_e0;
  undefined4 uStack_dc;
  uint uStack_d8;
  int iStack_d4;
  int iStack_d0;
  short asStack_2c [4];
  
  sRam20106cc6 = sRam20106cc6 + 1;
  func_0x0c4c8980(auStack_f8,0,0x20);
  if (param_1 == 0) {
    FUN_0c124180(0x2cb63d1c,0x359,0);
LAB_0c33636a:
    FUN_0c124180(0x2cb63d1c,0x35f,unaff_r10);
code_r0x0c336376:
    uStack_ef = 0x88;
    uStack_e6 = uStack_e6 & 0xffff0000;
  }
  else {
    unaff_r10 = *(int *)(param_1 + 0x1c);
    if (unaff_r10 == 0) goto LAB_0c33636a;
    if (cRam20106ccc == '\x14') {
      func_0x0c4c8980(&uStack_d8,0,0xae);
      func_0x0c4c8980(0x20106ac0,0,0x200);
      iVar2 = 2;
      while( true ) {
        uStack_100 = CONCAT22(uStack_100._2_2_,0x200);
        iVar3 = FUN_0c3358bc(uRam201068a4,&uStack_100,2);
        if (iVar3 == 0) break;
        FUN_0c130d20(3,0x2cb63d88);
        FUN_0c135d0c(1000);
        if (iVar2 == 1) goto LAB_0c3362dc;
        iVar2 = 1;
      }
      FUN_0c135d0c(200);
      iVar2 = FUN_0c335950(uRam201068a4,&uStack_d8,0xa4);
      if (iVar2 == 0) {
        FUN_0c135d0c(10);
      }
LAB_0c3362dc:
      iVar2 = 0;
      psVar4 = (short *)((int)&uStack_dc + 2);
      do {
        psVar4 = psVar4 + 1;
        iVar3 = FUN_0c12a8bc(iVar2 + 0x20106ac0,0x200 - iVar2,0x2cc2d5f8,(int)*psVar4);
        iVar2 = iVar2 + iVar3;
      } while (psVar4 != asStack_2c);
      FUN_0c12a8bc(iVar2 + 0x20106ac0,0x200 - iVar2,0x2cb417c4,0x2cb32300);
      FUN_0c130d20(1,0x2cb417c4,0x20106ac0);
      uStack_100 = CONCAT22(uStack_100._2_2_,3);
      iVar2 = FUN_0c3358bc(uRam201068a4,&uStack_100,2);
      if (iVar2 != 0) {
        FUN_0c130d20(3,0x2cb63d88);
      }
      (**(code **)(unaff_r10 + 0x18))(unaff_r10,1);
      return;
    }
    uStack_100 = 0;
    uStack_fc = 0;
    FUN_0c335f94(&uStack_100);
    if ((char)uStack_fc == '\0') {
      unaff_r5 = &uStack_d8;
      goto LAB_0c3361a0;
    }
    uStack_f0 = 0;
    *(char *)(param_1 + 0x51) = (char)uStack_fc;
    sStack_ee = 0x14f;
    *(undefined4 *)(param_1 + 0x54) = uStack_100;
    sStack_ec = uStack_100._2_2_;
    if (0x1de < uStack_100._2_2_) {
      sStack_ec = 0x1df;
    }
    if ((short)uStack_100 < 0x150) {
      sStack_ee = (short)uStack_100;
    }
    *(undefined2 *)(param_1 + 0x58) = 1;
    *(undefined1 *)(param_1 + 0x52) = 1;
    *(undefined1 *)(param_1 + 2) = 1;
    auStack_f8[0] = 1;
    uStack_e8 = 1;
    unaff_r5 = &uStack_d8;
    uStack_e6 = 0x100ff;
    *(undefined1 *)(param_1 + 0x50) = *(undefined1 *)(param_1 + 1);
    FUN_0c142194(unaff_r5);
    iVar2 = iStack_d4 +
            ((((iStack_d4 << 5 | uStack_d8 >> 0x1b) - iStack_d4) -
             (uint)(uStack_d8 * 0x20 < uStack_d8)) * 0x200 | uStack_d8 * 0x1f >> 0x17) +
            (uint)CARRY4(uStack_d8 * 0x3e00,uStack_d8);
    uVar1 = iStack_d0 / 1000;
    iStack_e0 = uStack_d8 * 1000000 + uVar1;
    uStack_dc = iStack_d4 +
                (((iVar2 * 0x40 | uStack_d8 * 0x3e01 >> 0x1a) - iVar2) -
                (uint)(uStack_d8 * 0xf8040 < uStack_d8 * 0x3e01)) +
                (uint)CARRY4(uStack_d8 * 999999,uStack_d8) +
                ((int)uVar1 >> 0x1f) + (uint)CARRY4(uStack_d8 * 1000000,uVar1);
    switch(*(undefined1 *)(param_1 + 0x51)) {
    case 1:
      uStack_ef = 0x19;
      break;
    case 2:
      uStack_ef = 0x1a;
      break;
    case 3:
      uStack_ef = 0x88;
      uStack_e6 = CONCAT22(uStack_e6._2_2_,6);
      break;
    case 4:
      uStack_ef = 0x1c;
      break;
    case 5:
      uStack_ef = 0x88;
      uStack_e6 = CONCAT22(uStack_e6._2_2_,1);
      break;
    case 6:
      uStack_ef = 0x88;
      uStack_e6 = CONCAT22(uStack_e6._2_2_,2);
      break;
    case 7:
      goto code_r0x0c336376;
    default:
      uStack_ef = 0xc;
    }
  }
  FUN_0c0e20d0(*(undefined4 *)(param_1 + 0x60),auStack_f8);
LAB_0c3361a0:
  (**(code **)(unaff_r10 + 0x18))(unaff_r10,1);
  uStack_d8 = CONCAT22(uStack_d8._2_2_,3);
  iVar2 = FUN_0c3358bc(uRam201068a4,unaff_r5,2);
  if (iVar2 != 0) {
    FUN_0c130d20(3,0x2cb63d88);
  }
  return;
}


