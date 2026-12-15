// FUN_0c66b600 @ 0xc66b600  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c66b13c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c66b600(void)

{
  byte bVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  code *pcVar10;
  undefined4 *puVar11;
  int iVar12;
  
  if (((piRam2010702c == (int *)0x0) || (*piRam2010702c == 0)) || (piRam2010702c[0xd] == 0)) {
    return;
  }
  (**(code **)(piRam2010702c[0xd] + 0x60))();
  iVar6 = func_0x0c596428();
  piVar2 = piRam2010702c;
  if (iVar6 == 0) {
    if (piRam2010702c == (int *)0x0) {
      return;
    }
    if (*piRam2010702c == 0) {
      return;
    }
    if (piRam2010702c[0xd] == 0) {
      return;
    }
    if (piRam2010702c[0xc] != 0) {
      func_0x0c596ec8();
      piRam2010702c[0xc] = 0;
    }
  }
  else {
    iVar6 = piRam2010702c[7];
    piRam2010702c[7] = iVar6 + -1;
    if (0 < iVar6 + -1) {
      iVar6 = *(int *)(*piVar2 + 0x1c);
      if (-1 < *(int *)(iVar6 + 0x34)) {
        uVar7 = func_0x0c597210();
        uVar8 = func_0x0c596af0(0x2cc8e008);
        func_0x0c595c20(uVar7,uVar8);
        func_0x0c596b38(uVar8);
        FUN_0c88ec4c(iVar6);
      }
      return;
    }
    func_0x0c595ea0(piVar2[0xc]);
    piVar2 = piRam2010702c;
    iVar6 = *piRam2010702c;
    *(undefined1 *)((int)piRam2010702c + 0xd) = 0xd;
    if (iVar6 == 0) {
      return;
    }
    if (piVar2[0xd] == 0) {
      return;
    }
    if (piVar2[0xc] != 0) {
      func_0x0c596ec8();
      piRam2010702c[0xc] = 0;
    }
  }
  FUN_0c65e884(0);
  FUN_0c8a9ea4(0x2cc57734);
  (**(code **)(piRam2010702c[0xd] + 0x18))();
  (**(code **)(piRam2010702c[0xd] + 0x30))();
  if ((piRam2010702c[1] == 0) || (*(char *)((int)piRam2010702c + 0xd) != '\0')) {
    func_0x0c5972e8(*(undefined4 *)*piRam2010702c);
    piVar2 = piRam2010702c;
    *(undefined4 *)(*piRam2010702c + 4) = 0;
    *(undefined4 *)(*piVar2 + 0x10) = 0;
    *(undefined4 *)(*piVar2 + 0x14) = 0;
    if (piVar2[0xd] != 0) {
      uVar9 = (uint)*(byte *)((int)piVar2 + 0xd);
      FUN_0ca4ef40(6,0,0x2cc5aac4,0x2cc57734,0x2cdcc400,uVar9);
      switch(*(undefined1 *)((int)piRam2010702c + 0xd)) {
      case 6:
      case 10:
        FUN_0ca41974(0x2cc5aaf4);
        break;
      case 8:
      case 0xc:
        FUN_0ca41974(0x2cc5ab1c);
        break;
      case 9:
        FUN_0ca41974(0x2cc5ab08);
        break;
      case 0xb:
      default:
        FUN_0ca41974(0x2cc5a458);
        break;
      case 0xd:
        FUN_0ca41974(0x2cc5888c);
      }
      piRam2010702c[8] = 2;
      iVar6 = FUN_0c66a938();
      if (iVar6 == 0) {
        FUN_0ca4ef40(3,0,0x2cc5ab30,0x2cc57734,0x2cdcc400,uVar9);
      }
      else {
        iVar6 = piRam2010702c[0xd];
        if (iVar6 != 0) {
          pcVar10 = *(code **)(iVar6 + 0x3c);
          uVar7 = FUN_0c66a8a8();
          (*pcVar10)(iVar6,0,0,uVar7);
          (**(code **)(piRam2010702c[0xd] + 0x20))(piRam2010702c[0xd],6);
          uVar7 = 8;
          goto LAB_0c66b0c8;
        }
      }
    }
  }
  else {
    func_0x0c5972e8(*(undefined4 *)*piRam2010702c);
    piVar2 = piRam2010702c;
    *(undefined4 *)(*piRam2010702c + 4) = 0;
    *(undefined4 *)(*piVar2 + 0x10) = 0;
    *(undefined4 *)(*piVar2 + 0x14) = 0;
    iVar6 = piVar2[0xd];
    if ((iVar6 != 0) && (*piVar2 != 0)) {
      (**(code **)(iVar6 + 0x28))(iVar6,1);
      puVar11 = (undefined4 *)*piRam2010702c;
      piRam2010702c[8] = 1;
      uVar7 = func_0x0c5965a8(*puVar11);
      piVar2 = piRam2010702c;
      puVar11[6] = uVar7;
      uVar7 = func_0x0c597170(*(undefined4 *)*piVar2);
      func_0x0c596180(uVar7,1);
      func_0x0c595b38(uVar7,2,0);
      uVar8 = FUN_0c909348(0x20119fa4);
      func_0x0c595d58(uVar7,uVar8,0);
      bVar1 = *(byte *)(piRam2010702c + 2);
      if (bVar1 < 0x1a) {
        func_0x0c5963e8(*(undefined4 *)(*piRam2010702c + 0x18),0x2cc5a4b8);
        uVar8 = 0x2cc5a4e4;
      }
      else {
        uVar8 = *(undefined4 *)(*piRam2010702c + 0x18);
        if (bVar1 < 0x33) {
          func_0x0c5963e8(uVar8,0x2cc5a4fc);
          uVar8 = 0x2cc5a524;
        }
        else if (bVar1 < 0x51) {
          func_0x0c5963e8(uVar8,0x2cc5a53c);
          uVar8 = 0x2cc5a568;
        }
        else {
          func_0x0c5963e8(uVar8,0x2cc5a580);
          uVar8 = 0x2cc5a5ac;
        }
      }
      uVar8 = FUN_0ca41974(uVar8);
      func_0x0c5973b8(uVar7,uVar8,bVar1);
      func_0x0c597290(*(undefined4 *)(*piRam2010702c + 0x18),2,0);
      iVar6 = func_0x0c597298(uVar7);
      if (iVar6 == 0) {
        func_0x0c596c78(2,0x2cc1b834,0x4b,0x2cdcc40c,0x2cbda5e4);
      }
      else {
        iVar6 = func_0x0c596478();
        func_0x0c5973a8(uVar7,iVar6 + -1);
      }
      func_0x0c5974f0(uVar7);
      uVar8 = func_0x0c5971a8(uVar7);
      uVar3 = func_0x0c596100(uVar7,0,0x5a);
      uVar4 = func_0x0c596100(uVar7,0,0x5b);
      uVar5 = func_0x0c5975d8(uVar8);
      iVar6 = func_0x0c596920(uVar8,uVar5,uVar3,uVar4,8);
      func_0x0c5964c0(uVar7,0x144);
      if (iVar6 < 0x145) {
        uVar8 = 0;
      }
      else {
        uVar8 = 3;
      }
      func_0x0c596ca0(uVar7,uVar8);
      func_0x0c597290(uVar7,2,0,0x124);
      uVar7 = FUN_0c8753e0(*(undefined4 *)*piRam2010702c);
      func_0x0c596248(uVar7,0x148,0x58);
      FUN_0c87552c(uVar7,0xffffff);
      func_0x0c596f60(uVar7,0x1e,0);
      uVar8 = FUN_0ca41974(uRam2cdcba04);
      FUN_0c8755f8(uVar7,0x2cbe8de4,uVar8);
      uVar8 = FUN_0c909348(0x20119f74);
      func_0x0c595d58(uVar7,uVar8,0);
      FUN_0c875540(uVar7,0xffffff);
      func_0x0c595e50(uVar7,_FUN_0c66b120,7,0);
      func_0x0c597290(uVar7,5,0,0xfffffffc);
      iVar6 = piRam2010702c[0xd];
      if (iVar6 != 0) {
        iVar12 = piRam2010702c[2];
        pcVar10 = *(code **)(iVar6 + 0x3c);
        uVar7 = FUN_0c66a8a8();
        (*pcVar10)(iVar6,1,iVar12,uVar7);
        (**(code **)(piRam2010702c[0xd] + 0x20))(piRam2010702c[0xd],6);
        uVar7 = 7;
LAB_0c66b0c8:
                    /* WARNING: Could not recover jumptable at 0x0c66b0d6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(piRam2010702c[0xd] + 0x1c))(piRam2010702c[0xd],uVar7);
        return;
      }
    }
  }
  return;
}


