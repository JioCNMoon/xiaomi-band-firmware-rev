// FUN_0c5fcf50 @ 0xc5fcf50  (thumb)

void FUN_0c5fcf50(void)

{
  undefined8 uVar1;
  int iVar2;
  int iVar3;
  int extraout_r1;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  uint uStack_124;
  undefined8 uStack_120;
  longlong lStack_118;
  undefined1 auStack_10c [24];
  int iStack_f4;
  int iStack_e0;
  int iStack_dc;
  int iStack_d8;
  int iStack_d4;
  uint uStack_d0;
  int iStack_cc;
  int iStack_bc;
  undefined8 uStack_b8;
  int iStack_b0;
  int iStack_ac;
  int iStack_a8;
  int iStack_a4;
  int iStack_a0;
  int iStack_9c;
  undefined1 auStack_94 [24];
  int iStack_7c;
  undefined1 auStack_68 [12];
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  
  uStack_124 = 1;
  iVar3 = FUN_0c9141f0(0x2cc45540,0x2cc45cac);
  if ((iVar3 == 4) && (iVar3 = FUN_0c914678(0x2cc45540,0x2cc45cac,&uStack_124,4), iVar3 != 4)) {
    uStack_124 = 1;
  }
  else if (1 < uStack_124) goto FUN_0c5fcd78;
  iVar3 = FUN_0ca284b8(0x2cc45cbc,0x401);
  if (-1 < iVar3) {
    piVar5 = (int *)((int)&uStack_b8 + 4);
    func_0x0c596e18(piVar5,0,0x8c);
    iVar6 = FUN_0ca28e80(iVar3,piVar5,0x8c);
    FUN_0ca2661c(iVar3);
    if (iVar6 == 0x8c) {
      uStack_120 = FUN_0ca4fa14(0);
      FUN_0ca52f8c(&uStack_120,auStack_10c);
      iVar3 = (iStack_f4 + 6) * -0x6db6db6d;
      iVar6 = (iStack_f4 + 6) % 7;
      if (0 < iVar6) {
        iVar7 = -iVar6;
        do {
          if (((*piVar5 != 0) || (piVar5[1] != 0)) || (piVar5[2] != 0)) {
            lStack_118 = (longlong)iVar7 * 0x15180 + uStack_120;
            FUN_0ca52f8c(&lStack_118,&iStack_e0);
            iVar2 = iStack_d4;
            iVar3 = uStack_d0 * 100;
            uStack_d0 = uStack_d0 & 0xffffff00;
            iStack_d4 = 0;
            iVar2 = (iStack_cc + 0x76c) * 10000 + iVar3 + 100 + iVar2;
            iStack_dc = piVar5[1];
            iStack_d8 = piVar5[2];
            iStack_e0 = *piVar5;
            FUN_0c5fc97c(iVar2,&iStack_e0);
            FUN_0ca4ef40(6,0,0x2cc45d1c,0x2cc454b0,0x2cdc4c04,iVar6 + iVar7,iVar2);
            iVar3 = extraout_r1;
          }
          iVar7 = iVar7 + 1;
          piVar5 = piVar5 + 5;
        } while (iVar7 != 0);
      }
      FUN_0ca46c70(0x2cc45cbc,iVar3);
    }
    else {
      FUN_0ca4ef40(3,0,0x2cc45ce8,0x2cc454b0,0x2cdc4c04,iVar6,0x8c);
      FUN_0ca46c70(0x2cc45cbc);
    }
  }
  uStack_b8._4_4_ = 2;
  iVar3 = FUN_0c914580(0x2cc45540,0x2cc45cac,(int)&uStack_b8 + 4,4);
  if (iVar3 != 4) {
    FUN_0ca4ef40(3,0,0x2cc45d54,0x2cc454b0,0x2cdc4c18);
  }
FUN_0c5fcd78:
  FUN_0c5fca40();
  uStack_b8 = FUN_0ca4fa14(0);
  FUN_0ca52f8c(&uStack_b8,auStack_94);
  iVar6 = (iStack_7c + 6) % 7;
  func_0x0c596e18(0x20105260,0,0x8c);
  iVar3 = 0;
  uVar4 = iVar6 * -0x15180;
  piVar5 = (int *)0x20105260;
  uVar1 = uStack_b8;
  do {
    uStack_b8._4_4_ = (int)((ulonglong)uVar1 >> 0x20);
    uStack_b8._0_4_ = (uint)uVar1;
    if (iVar3 <= iVar6) {
      uStack_b8 = uVar1;
      if (iVar6 == iVar3) {
        FUN_0c5fcc00();
        uVar1 = uStack_b8;
      }
      else {
        iStack_b0 = (uint)uStack_b8 + uVar4;
        iStack_ac = uStack_b8._4_4_ + ((int)uVar4 >> 0x1f) + (uint)CARRY4((uint)uStack_b8,uVar4);
        FUN_0ca52f8c(&iStack_b0,auStack_68);
        iVar7 = (iStack_54 + 0x76c) * 10000 + iStack_58 * 100 + 100 + iStack_5c;
        *piVar5 = 0;
        piVar5[1] = 0;
        piVar5[3] = 0;
        piVar5[4] = 0;
        piVar5[2] = 0;
        FUN_0ca46938(auStack_68,0x40,0x2cc45be4,iVar7);
        iStack_bc = FUN_0ca284b8(auStack_68,0x401);
        uVar1 = uStack_b8;
        if (-1 < iStack_bc) {
          iStack_b0 = 0;
          iStack_ac = 0;
          iStack_a8 = 0;
          iStack_a4 = 0;
          iStack_a0 = 0;
          iStack_9c = 0;
          iVar2 = FUN_0ca28e80(iStack_bc,&iStack_b0,0x18);
          FUN_0ca2661c(iStack_bc);
          uVar1 = uStack_b8;
          if ((iVar2 == 0x18) && (iStack_b0 == iVar7)) {
            *piVar5 = iStack_ac;
            piVar5[1] = iStack_a8;
            piVar5[2] = iStack_a4;
            piVar5[3] = iStack_a0;
            piVar5[4] = iStack_9c;
          }
        }
      }
    }
    iVar3 = iVar3 + 1;
    piVar5 = piVar5 + 5;
    uVar4 = uVar4 + 0x15180;
  } while (iVar3 != 7);
  return;
}


