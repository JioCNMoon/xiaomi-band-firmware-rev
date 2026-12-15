// FUN_0c75e138 @ 0xc75e138  (thumb)

/* WARNING: Possible PIC construction at 0x0c89e746: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c89e74a) */
/* WARNING: Removing unreachable block (ram,0x0c89e74e) */
/* WARNING: Removing unreachable block (ram,0x0c89e71c) */
/* WARNING: Removing unreachable block (ram,0x0c89e722) */
/* WARNING: Removing unreachable block (ram,0x0c89e726) */

void FUN_0c75e138(undefined4 param_1,int param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iStack_88;
  undefined *puStack_84;
  undefined *puStack_78;
  undefined4 uStack_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_1c;
  
  if ((piRam2010d85c == (int *)0x0) &&
     (piRam2010d85c = (int *)func_0x0c596910(0x14), piRam2010d85c == (int *)0x0)) {
    uStack_28 = 0x2cc52434;
    uStack_30 = 0x2cddb378;
    iStack_2c = 0x2cc8a1c4;
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc);
    return;
  }
  piVar2 = piRam2010d85c;
  iVar3 = FUN_0c73a04c();
  piVar1 = piRam2010d85c;
  if (param_3 != 0) {
    param_3 = 1;
  }
  piVar2[3] = iVar3;
  *piVar1 = param_2;
  *(char *)(piVar1 + 4) = (char)param_3;
  uStack_30 = 0x2cddb378;
  iStack_2c = param_3;
  FUN_0ca4ef40(6,0,0x2cc8a1dc,0x2cc87ddc);
  if (piRam2010d85c == (int *)0x0) {
    iStack_2c = 0x2cc8a1c4;
    uStack_28 = 0x2cc52434;
    uStack_30 = 0x2cddb354;
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc);
  }
  else {
    FUN_0c8a9e68(0x2cc8a208,0,1);
    iVar3 = piRam2010d85c[3];
    if (iVar3 != 0) {
      (**(code **)(iVar3 + 0x24))(iVar3,1);
    }
    piVar1 = piRam2010d85c;
    iVar3 = FUN_0c5f7db8(param_2);
    piVar2 = piRam2010d85c;
    piVar1[1] = iVar3;
    if (piVar2[1] == 0) {
      uStack_30 = 0x2cddb354;
      iStack_2c = 0x2cc8a1c4;
      FUN_0ca4ef40(3,0,0x2cc8a220,0x2cc87ddc);
    }
    else {
      func_0x0c597290(piVar2[1],2,0,0xb3);
      iVar3 = *(int *)(piRam2010d85c[1] + 0x44);
      if (iVar3 == 0) {
        uVar5 = 0x100;
      }
      else {
        uVar5 = 0x3c00 / iVar3 & 0xffff;
      }
      func_0x0c597708(piRam2010d85c[1],uVar5);
      FUN_0c5f7dd4(piRam2010d85c[1]);
    }
    (**(code **)(piRam2010d85c[3] + 0x1c))();
    iVar3 = func_0x0c597170(param_2);
    if (iVar3 == 0) {
      uStack_30 = 0x2cddb354;
      iStack_2c = 0x2cc8a1c4;
      FUN_0ca4ef40(3,0,0x2cc8a244,0x2cc87ddc);
      iVar3 = piRam2010d85c[2];
      piVar1 = piRam2010d85c;
    }
    else {
      FUN_0c909364(iVar3,0x20119f68,0xff,0);
      func_0x0c5964c0(iVar3,0x16e);
      uVar4 = FUN_0ca41974(0x2cc8a268);
      func_0x0c595c20(iVar3,uVar4);
      uStack_1c = CONCAT13(uStack_1c._3_1_,0xaa0000);
      uStack_1c = CONCAT22(uStack_1c._2_2_,0xaaaa);
      func_0x0c5966a0(iVar3,uStack_1c,0);
      func_0x0c595b38(iVar3,2,0);
      uStack_30 = 8;
      func_0x0c596ac8(iVar3,piRam2010d85c[1],0xe,0);
      iVar3 = piRam2010d85c[2];
      piVar1 = piRam2010d85c;
    }
    piRam2010d85c = piVar1;
    if (iVar3 == 0) {
      iVar3 = func_0x0c596ed8(0xc75e31d,1000);
      piVar1[2] = iVar3;
    }
  }
  *(undefined1 *)(param_2 + 0x3c) = 1;
  if (*(int *)(param_2 + 0x44) != 0) {
    func_0x0c596ec8();
    *(undefined4 *)(param_2 + 0x44) = 0;
  }
  *(byte *)(param_2 + 0x48) = *(byte *)(param_2 + 0x48) | 1;
  func_0x0c595d30(&iStack_88);
  uStack_60 = 0x437f0000;
  uStack_5c = 0xcf000000;
  puStack_84 = &UNK_0c89d7ad;
  uStack_54 = 100;
  uStack_58 = 0;
  puStack_78 = &UNK_0c89d7cd;
  uStack_50 = 0xfffffc18;
  uStack_68 = 0x1c05e5c1;
  iStack_88 = param_2;
  func_0x0c597680(&iStack_88);
  (*(code *)0x1c02b969)(param_2);
  return;
}


