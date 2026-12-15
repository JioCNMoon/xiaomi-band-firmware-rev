// FUN_0c66b80e @ 0xc66b80e  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c66b13c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c66b80e(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  undefined4 extraout_r1;
  undefined4 uVar4;
  undefined4 uVar5;
  int *unaff_r4;
  undefined4 uVar6;
  code *pcVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 *unaff_r7;
  undefined4 *puVar10;
  int iVar11;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  
  if (*(int *)(param_4 + 0x30) != 0) {
    func_0x0c596ec8();
    param_3 = 0;
    *(undefined4 *)(*unaff_r4 + 0x30) = 0;
    param_2 = extraout_r1;
  }
  uVar4 = *unaff_r7;
  uVar5 = unaff_r7[1];
  uVar6 = unaff_r7[2];
  uVar8 = unaff_r7[3];
  uVar9 = unaff_r7[4];
  unaff_r7[5] = unaff_r7[5];
  unaff_r7[4] = unaff_r10;
  unaff_r7[3] = unaff_r9;
  unaff_r7[2] = unaff_r8;
  unaff_r7[1] = uVar9;
  *unaff_r7 = uVar8;
  unaff_r7[-1] = uVar6;
  unaff_r7[-2] = uVar5;
  FUN_0c65e884(0,param_2,param_3,uVar4);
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
      bVar1 = *(byte *)((int)piVar2 + 0xd);
      unaff_r7[-6] = 0x2cdcc400;
      unaff_r7[-5] = (uint)bVar1;
      FUN_0ca4ef40(6,0,0x2cc5aac4,0x2cc57734);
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
      iVar3 = FUN_0c66a938();
      if (iVar3 == 0) {
        unaff_r7[-6] = 0x2cdcc400;
        FUN_0ca4ef40(3,0,0x2cc5ab30,0x2cc57734);
      }
      else {
        iVar3 = piRam2010702c[0xd];
        if (iVar3 != 0) {
          pcVar7 = *(code **)(iVar3 + 0x3c);
          uVar4 = FUN_0c66a8a8();
          (*pcVar7)(iVar3,0,0,uVar4);
          (**(code **)(piRam2010702c[0xd] + 0x20))(piRam2010702c[0xd],6);
          uVar4 = 8;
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
    iVar3 = piVar2[0xd];
    if ((iVar3 != 0) && (*piVar2 != 0)) {
      (**(code **)(iVar3 + 0x28))(iVar3,1);
      puVar10 = (undefined4 *)*piRam2010702c;
      piRam2010702c[8] = 1;
      uVar4 = func_0x0c5965a8(*puVar10);
      piVar2 = piRam2010702c;
      puVar10[6] = uVar4;
      uVar4 = func_0x0c597170(*(undefined4 *)*piVar2);
      func_0x0c596180(uVar4,1);
      func_0x0c595b38(uVar4,2,0);
      uVar5 = FUN_0c909348(0x20119fa4);
      func_0x0c595d58(uVar4,uVar5,0);
      bVar1 = *(byte *)(piRam2010702c + 2);
      if (bVar1 < 0x1a) {
        func_0x0c5963e8(*(undefined4 *)(*piRam2010702c + 0x18),0x2cc5a4b8);
        uVar5 = 0x2cc5a4e4;
      }
      else {
        uVar5 = *(undefined4 *)(*piRam2010702c + 0x18);
        if (bVar1 < 0x33) {
          func_0x0c5963e8(uVar5,0x2cc5a4fc);
          uVar5 = 0x2cc5a524;
        }
        else if (bVar1 < 0x51) {
          func_0x0c5963e8(uVar5,0x2cc5a53c);
          uVar5 = 0x2cc5a568;
        }
        else {
          func_0x0c5963e8(uVar5,0x2cc5a580);
          uVar5 = 0x2cc5a5ac;
        }
      }
      uVar5 = FUN_0ca41974(uVar5);
      func_0x0c5973b8(uVar4,uVar5,bVar1);
      func_0x0c597290(*(undefined4 *)(*piRam2010702c + 0x18),2,0);
      iVar3 = func_0x0c597298(uVar4);
      if (iVar3 == 0) {
        unaff_r7[-6] = 0x2cbda5e4;
        func_0x0c596c78(2,0x2cc1b834,0x4b,0x2cdcc40c);
      }
      else {
        iVar3 = func_0x0c596478();
        func_0x0c5973a8(uVar4,iVar3 + -1);
      }
      func_0x0c5974f0(uVar4);
      uVar5 = func_0x0c5971a8(uVar4);
      uVar6 = func_0x0c596100(uVar4,0,0x5a);
      unaff_r7[-3] = uVar6;
      uVar8 = func_0x0c596100(uVar4,0,0x5b);
      unaff_r7[-3] = uVar8;
      uVar9 = func_0x0c5975d8(uVar5);
      unaff_r7[-6] = 8;
      iVar3 = func_0x0c596920(uVar5,uVar9,uVar6,uVar8);
      func_0x0c5964c0(uVar4,0x144);
      if (iVar3 < 0x145) {
        uVar5 = 0;
      }
      else {
        uVar5 = 3;
      }
      func_0x0c596ca0(uVar4,uVar5);
      func_0x0c597290(uVar4,2,0,0x124);
      uVar4 = FUN_0c8753e0(*(undefined4 *)*piRam2010702c);
      func_0x0c596248(uVar4,0x148,0x58);
      *(undefined2 *)(unaff_r7 + -3) = 0xffff;
      *(undefined1 *)((int)unaff_r7 + -10) = 0xff;
      FUN_0c87552c(uVar4,unaff_r7[-3]);
      func_0x0c596f60(uVar4,0x1e,0);
      uVar5 = FUN_0ca41974(uRam2cdcba04);
      FUN_0c8755f8(uVar4,0x2cbe8de4,uVar5);
      uVar5 = FUN_0c909348(0x20119f74);
      func_0x0c595d58(uVar4,uVar5,0);
      *(undefined2 *)(unaff_r7 + -4) = 0xffff;
      *(undefined1 *)((int)unaff_r7 + -0xe) = 0xff;
      FUN_0c875540(uVar4,unaff_r7[-4]);
      func_0x0c595e50(uVar4,_FUN_0c66b120,7,0);
      func_0x0c597290(uVar4,5,0,0xfffffffc);
      iVar3 = piRam2010702c[0xd];
      if (iVar3 != 0) {
        iVar11 = piRam2010702c[2];
        pcVar7 = *(code **)(iVar3 + 0x3c);
        uVar4 = FUN_0c66a8a8();
        (*pcVar7)(iVar3,1,iVar11,uVar4);
        (**(code **)(piRam2010702c[0xd] + 0x20))(piRam2010702c[0xd],6);
        uVar4 = 7;
LAB_0c66b0c8:
                    /* WARNING: Could not recover jumptable at 0x0c66b0d6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(piRam2010702c[0xd] + 0x1c))(piRam2010702c[0xd],uVar4);
        return;
      }
    }
  }
  return;
}


