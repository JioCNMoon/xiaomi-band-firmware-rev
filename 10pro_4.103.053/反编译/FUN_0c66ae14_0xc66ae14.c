// FUN_0c66ae14 @ 0xc66ae14  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c66ae14(int param_1)

{
  byte bVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  code *pcVar10;
  undefined4 *puVar11;
  int iVar12;
  
  FUN_0c65e884(0);
  FUN_0c8a9ea4(0x2cc57734);
  (**(code **)(piRam2010702c[0xd] + 0x18))();
  (**(code **)(piRam2010702c[0xd] + 0x30))();
  if ((piRam2010702c[1] != 0) && (*(char *)((int)piRam2010702c + 0xd) == '\0')) {
    func_0x0c5972e8(*(undefined4 *)*piRam2010702c);
    piVar2 = piRam2010702c;
    *(undefined4 *)(*piRam2010702c + 4) = 0;
    *(undefined4 *)(*piVar2 + 0x10) = 0;
    *(undefined4 *)(*piVar2 + 0x14) = 0;
    iVar7 = piVar2[0xd];
    if (iVar7 == 0) {
      return;
    }
    if (*piVar2 == 0) {
      return;
    }
    (**(code **)(iVar7 + 0x28))(iVar7,1);
    puVar11 = (undefined4 *)*piRam2010702c;
    piRam2010702c[8] = 1;
    uVar8 = func_0x0c5965a8(*puVar11);
    piVar2 = piRam2010702c;
    puVar11[6] = uVar8;
    uVar8 = func_0x0c597170(*(undefined4 *)*piVar2);
    func_0x0c596180(uVar8,1);
    func_0x0c595b38(uVar8,2,0);
    uVar3 = FUN_0c909348(0x20119fa4);
    func_0x0c595d58(uVar8,uVar3,0);
    bVar1 = *(byte *)(piRam2010702c + 2);
    if (bVar1 < 0x1a) {
      func_0x0c5963e8(*(undefined4 *)(*piRam2010702c + 0x18),0x2cc5a4b8);
      uVar3 = 0x2cc5a4e4;
    }
    else {
      uVar3 = *(undefined4 *)(*piRam2010702c + 0x18);
      if (bVar1 < 0x33) {
        func_0x0c5963e8(uVar3,0x2cc5a4fc);
        uVar3 = 0x2cc5a524;
      }
      else if (bVar1 < 0x51) {
        func_0x0c5963e8(uVar3,0x2cc5a53c);
        uVar3 = 0x2cc5a568;
      }
      else {
        func_0x0c5963e8(uVar3,0x2cc5a580);
        uVar3 = 0x2cc5a5ac;
      }
    }
    uVar3 = FUN_0ca41974(uVar3);
    func_0x0c5973b8(uVar8,uVar3,bVar1);
    func_0x0c597290(*(undefined4 *)(*piRam2010702c + 0x18),2,0);
    iVar7 = func_0x0c597298(uVar8);
    if (iVar7 == 0) {
      func_0x0c596c78(2,0x2cc1b834,0x4b,0x2cdcc40c,0x2cbda5e4);
    }
    else {
      iVar7 = func_0x0c596478();
      func_0x0c5973a8(uVar8,iVar7 + -1);
    }
    func_0x0c5974f0(uVar8);
    uVar3 = func_0x0c5971a8(uVar8);
    uVar4 = func_0x0c596100(uVar8,0,0x5a);
    uVar5 = func_0x0c596100(uVar8,0,0x5b);
    uVar6 = func_0x0c5975d8(uVar3);
    iVar7 = func_0x0c596920(uVar3,uVar6,uVar4,uVar5,8);
    func_0x0c5964c0(uVar8,0x144);
    if (iVar7 < 0x145) {
      uVar3 = 0;
    }
    else {
      uVar3 = 3;
    }
    func_0x0c596ca0(uVar8,uVar3);
    func_0x0c597290(uVar8,2,0,0x124);
    uVar8 = FUN_0c8753e0(*(undefined4 *)*piRam2010702c);
    func_0x0c596248(uVar8,0x148,0x58);
    FUN_0c87552c(uVar8,0xffffff);
    func_0x0c596f60(uVar8,0x1e,0);
    uVar3 = FUN_0ca41974(uRam2cdcba04);
    FUN_0c8755f8(uVar8,0x2cbe8de4,uVar3);
    uVar3 = FUN_0c909348(0x20119f74);
    func_0x0c595d58(uVar8,uVar3,0);
    FUN_0c875540(uVar8,0xffffff);
    func_0x0c595e50(uVar8,_FUN_0c66b120,7,0);
    func_0x0c597290(uVar8,5,0,0xfffffffc);
    iVar7 = piRam2010702c[0xd];
    if (iVar7 == 0) {
      return;
    }
    iVar12 = piRam2010702c[2];
    pcVar10 = *(code **)(iVar7 + 0x3c);
    uVar8 = FUN_0c66a8a8();
    (*pcVar10)(iVar7,1,iVar12,uVar8);
    (**(code **)(piRam2010702c[0xd] + 0x20))(piRam2010702c[0xd],6);
    uVar8 = 7;
    goto LAB_0c66b0c8;
  }
  func_0x0c5972e8(*(undefined4 *)*piRam2010702c);
  piVar2 = piRam2010702c;
  *(undefined4 *)(*piRam2010702c + 4) = 0;
  *(undefined4 *)(*piVar2 + 0x10) = 0;
  *(undefined4 *)(*piVar2 + 0x14) = 0;
  if (piVar2[0xd] == 0) {
    return;
  }
  uVar9 = (uint)*(byte *)((int)piVar2 + 0xd);
  FUN_0ca4ef40(6,0,0x2cc5aac4,0x2cc57734,0x2cdcc400,uVar9);
  switch(*(undefined1 *)((int)piRam2010702c + 0xd)) {
  case 6:
  case 10:
    FUN_0ca41974(0x2cc5aaf4);
    break;
  default:
LAB_0c66b0e2:
    FUN_0ca41974(0x2cc5a458);
    break;
  case 8:
  case 0xc:
    FUN_0ca41974(0x2cc5ab1c);
    break;
  case 9:
    FUN_0ca41974(0x2cc5ab08);
    break;
  case 0xb:
    if (param_1 != 0) goto LAB_0c66b0e2;
    FUN_0ca41974(0x2cc5aae0);
    break;
  case 0xd:
    FUN_0ca41974(0x2cc5888c);
  }
  piRam2010702c[8] = 2;
  iVar7 = FUN_0c66a938();
  if (iVar7 == 0) {
    FUN_0ca4ef40(3,0,0x2cc5ab30,0x2cc57734,0x2cdcc400,uVar9);
  }
  else {
    iVar7 = piRam2010702c[0xd];
    if (iVar7 != 0) {
      pcVar10 = *(code **)(iVar7 + 0x3c);
      uVar8 = FUN_0c66a8a8();
      (*pcVar10)(iVar7,0,0,uVar8);
      (**(code **)(piRam2010702c[0xd] + 0x20))(piRam2010702c[0xd],6);
      uVar8 = 8;
LAB_0c66b0c8:
                    /* WARNING: Could not recover jumptable at 0x0c66b0d6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(piRam2010702c[0xd] + 0x1c))(piRam2010702c[0xd],uVar8);
      return;
    }
  }
  return;
}


