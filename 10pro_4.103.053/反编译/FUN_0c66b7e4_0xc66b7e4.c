// FUN_0c66b7e4 @ 0xc66b7e4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c66b7e4(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int *piVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint extraout_r1;
  uint uVar7;
  int *unaff_r4;
  int iVar8;
  undefined4 uVar9;
  int unaff_r5;
  undefined4 uVar10;
  code *pcVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 *unaff_r7;
  undefined4 uVar14;
  undefined4 *puVar15;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  
  uVar7 = *(int *)(unaff_r5 + 4) - 1;
  if (uVar7 < 100) {
    if (*(int *)(param_4 + 0x30) != 0) {
      func_0x0c596ec8();
      param_3 = 0;
      *(undefined4 *)(*unaff_r4 + 0x30) = 0;
      uVar7 = extraout_r1;
    }
    uVar9 = *unaff_r7;
    uVar10 = unaff_r7[1];
    uVar12 = unaff_r7[2];
    uVar14 = unaff_r7[3];
    uVar13 = unaff_r7[4];
    unaff_r7[5] = unaff_r7[5];
    unaff_r7[4] = unaff_r10;
    unaff_r7[3] = unaff_r9;
    unaff_r7[2] = unaff_r8;
    unaff_r7[1] = uVar13;
    *unaff_r7 = uVar14;
    unaff_r7[-1] = uVar12;
    unaff_r7[-2] = uVar10;
    FUN_0c65e884(0,uVar7,param_3,uVar9);
    FUN_0c8a9ea4(0x2cc57734);
    (**(code **)(piRam2010702c[0xd] + 0x18))();
    (**(code **)(piRam2010702c[0xd] + 0x30))();
    if ((piRam2010702c[1] == 0) || (*(char *)((int)piRam2010702c + 0xd) != '\0')) {
      func_0x0c5972e8(*(undefined4 *)*piRam2010702c);
      piVar1 = piRam2010702c;
      *(undefined4 *)(*piRam2010702c + 4) = 0;
      *(undefined4 *)(*piVar1 + 0x10) = 0;
      *(undefined4 *)(*piVar1 + 0x14) = 0;
      if (piVar1[0xd] != 0) {
        bVar2 = *(byte *)((int)piVar1 + 0xd);
        unaff_r7[-6] = 0x2cdcc400;
        unaff_r7[-5] = (uint)bVar2;
        FUN_0ca4ef40(6,0,0x2cc5aac4,0x2cc57734);
        switch(*(undefined1 *)((int)piRam2010702c + 0xd)) {
        case 6:
        case 10:
          FUN_0ca41974(0x2cc5aaf4);
          break;
        default:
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
          FUN_0ca41974(0x2cc5aae0);
          break;
        case 0xd:
          FUN_0ca41974(0x2cc5888c);
        }
        piRam2010702c[8] = 2;
        iVar6 = FUN_0c66a938();
        if (iVar6 == 0) {
          unaff_r7[-6] = 0x2cdcc400;
          FUN_0ca4ef40(3,0,0x2cc5ab30,0x2cc57734);
        }
        else {
          iVar6 = piRam2010702c[0xd];
          if (iVar6 != 0) {
            pcVar11 = *(code **)(iVar6 + 0x3c);
            uVar9 = FUN_0c66a8a8();
            (*pcVar11)(iVar6,0,0,uVar9);
            (**(code **)(piRam2010702c[0xd] + 0x20))(piRam2010702c[0xd],6);
            uVar9 = 8;
            goto LAB_0c66b0c8;
          }
        }
      }
    }
    else {
      func_0x0c5972e8(*(undefined4 *)*piRam2010702c);
      piVar1 = piRam2010702c;
      *(undefined4 *)(*piRam2010702c + 4) = 0;
      *(undefined4 *)(*piVar1 + 0x10) = 0;
      *(undefined4 *)(*piVar1 + 0x14) = 0;
      iVar6 = piVar1[0xd];
      if ((iVar6 != 0) && (*piVar1 != 0)) {
        (**(code **)(iVar6 + 0x28))(iVar6,1);
        puVar15 = (undefined4 *)*piRam2010702c;
        piRam2010702c[8] = 1;
        uVar9 = func_0x0c5965a8(*puVar15);
        piVar1 = piRam2010702c;
        puVar15[6] = uVar9;
        uVar9 = func_0x0c597170(*(undefined4 *)*piVar1);
        func_0x0c596180(uVar9,1);
        func_0x0c595b38(uVar9,2,0);
        uVar10 = FUN_0c909348(0x20119fa4);
        func_0x0c595d58(uVar9,uVar10,0);
        bVar2 = *(byte *)(piRam2010702c + 2);
        if (bVar2 < 0x1a) {
          func_0x0c5963e8(*(undefined4 *)(*piRam2010702c + 0x18),0x2cc5a4b8);
          uVar10 = 0x2cc5a4e4;
        }
        else {
          uVar10 = *(undefined4 *)(*piRam2010702c + 0x18);
          if (bVar2 < 0x33) {
            func_0x0c5963e8(uVar10,0x2cc5a4fc);
            uVar10 = 0x2cc5a524;
          }
          else if (bVar2 < 0x51) {
            func_0x0c5963e8(uVar10,0x2cc5a53c);
            uVar10 = 0x2cc5a568;
          }
          else {
            func_0x0c5963e8(uVar10,0x2cc5a580);
            uVar10 = 0x2cc5a5ac;
          }
        }
        uVar10 = FUN_0ca41974(uVar10);
        func_0x0c5973b8(uVar9,uVar10,bVar2);
        func_0x0c597290(*(undefined4 *)(*piRam2010702c + 0x18),2,0);
        iVar6 = func_0x0c597298(uVar9);
        if (iVar6 == 0) {
          unaff_r7[-6] = 0x2cbda5e4;
          func_0x0c596c78(2,0x2cc1b834,0x4b,0x2cdcc40c);
        }
        else {
          iVar6 = func_0x0c596478();
          func_0x0c5973a8(uVar9,iVar6 + -1);
        }
        func_0x0c5974f0(uVar9);
        uVar10 = func_0x0c5971a8(uVar9);
        uVar12 = func_0x0c596100(uVar9,0,0x5a);
        unaff_r7[-3] = uVar12;
        uVar14 = func_0x0c596100(uVar9,0,0x5b);
        unaff_r7[-3] = uVar14;
        uVar13 = func_0x0c5975d8(uVar10);
        unaff_r7[-6] = 8;
        iVar6 = func_0x0c596920(uVar10,uVar13,uVar12,uVar14);
        func_0x0c5964c0(uVar9,0x144);
        if (iVar6 < 0x145) {
          uVar10 = 0;
        }
        else {
          uVar10 = 3;
        }
        func_0x0c596ca0(uVar9,uVar10);
        func_0x0c597290(uVar9,2,0,0x124);
        uVar9 = FUN_0c8753e0(*(undefined4 *)*piRam2010702c);
        func_0x0c596248(uVar9,0x148,0x58);
        *(undefined2 *)(unaff_r7 + -3) = 0xffff;
        *(undefined1 *)((int)unaff_r7 + -10) = 0xff;
        FUN_0c87552c(uVar9,unaff_r7[-3]);
        func_0x0c596f60(uVar9,0x1e,0);
        uVar10 = FUN_0ca41974(uRam2cdcba04);
        FUN_0c8755f8(uVar9,0x2cbe8de4,uVar10);
        uVar10 = FUN_0c909348(0x20119f74);
        func_0x0c595d58(uVar9,uVar10,0);
        *(undefined2 *)(unaff_r7 + -4) = 0xffff;
        *(undefined1 *)((int)unaff_r7 + -0xe) = 0xff;
        FUN_0c875540(uVar9,unaff_r7[-4]);
        func_0x0c595e50(uVar9,_FUN_0c66b120,7,0);
        func_0x0c597290(uVar9,5,0,0xfffffffc);
        iVar6 = piRam2010702c[0xd];
        if (iVar6 != 0) {
          iVar8 = piRam2010702c[2];
          pcVar11 = *(code **)(iVar6 + 0x3c);
          uVar9 = FUN_0c66a8a8();
          (*pcVar11)(iVar6,1,iVar8,uVar9);
          (**(code **)(piRam2010702c[0xd] + 0x20))(piRam2010702c[0xd],6);
          uVar9 = 7;
LAB_0c66b0c8:
                    /* WARNING: Could not recover jumptable at 0x0c66b0d6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(piRam2010702c[0xd] + 0x1c))(piRam2010702c[0xd],uVar9);
          return;
        }
      }
    }
    return;
  }
  iVar8 = *(int *)(param_3 + 0x10);
  iVar6 = FUN_0ca41974(0x2cc5ab94);
  if ((iVar8 == 0) || (iVar6 == 0)) {
    return;
  }
  uVar9 = unaff_r7[1];
  uVar10 = unaff_r7[2];
  uVar12 = unaff_r7[3];
  uVar14 = unaff_r7[4];
  unaff_r7[5] = unaff_r7[5];
  unaff_r7[4] = unaff_r9;
  unaff_r7[3] = unaff_r8;
  unaff_r7[2] = uVar14;
  unaff_r7[1] = uVar12;
  *unaff_r7 = uVar10;
  unaff_r7[-1] = uVar9;
  piVar1 = unaff_r7 + -4;
  func_0x0c595c20();
  iVar3 = func_0x0c596100(iVar8,0,0x5a);
  *piVar1 = iVar3;
  iVar4 = func_0x0c596100(iVar8,0,0x5b);
  *piVar1 = iVar4;
  iVar5 = func_0x0c596100(iVar8,0,0x5c);
  *piVar1 = iVar5;
  uVar9 = func_0x0c596100(iVar8,0,1);
  unaff_r7[-7] = uVar9;
  unaff_r7[-8] = iVar5;
  unaff_r7[-3] = 0;
  unaff_r7[-6] = 0;
  *piVar1 = 0;
  func_0x0c596f78(piVar1,iVar6,iVar3,iVar4);
  iVar6 = *(int *)(iVar3 + 0xc) + iVar5;
  if (0 < iVar6) {
    iVar6 = (iVar5 + unaff_r7[-3]) / iVar6;
    if (2 < iVar6) {
      uVar9 = 0xffffffea;
      goto LAB_0c66b22a;
    }
    if (iVar6 == 2) {
      uVar9 = 0xffffffd7;
      goto LAB_0c66b22a;
    }
  }
  uVar9 = 0xffffffc5;
LAB_0c66b22a:
  func_0x0c597290(iVar8,5,0,uVar9);
  return;
}


