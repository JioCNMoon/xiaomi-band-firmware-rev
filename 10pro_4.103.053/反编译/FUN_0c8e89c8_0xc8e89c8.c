// FUN_0c8e89c8 @ 0xc8e89c8  (thumb)

undefined4 FUN_0c8e89c8(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  char *pcVar9;
  int *piVar10;
  
  uVar1 = FUN_0c19dd60(param_1,1,0);
  iVar2 = FUN_0c19df0c(param_1,2);
  if (iVar2 == 0) {
    FUN_0ca4ef40(3,0,0x2ccd0818,0x2cbbcc08,0x2ce01e40);
  }
  else {
    piVar3 = (int *)FUN_0c19df0c(param_1,3);
    if ((piVar3 == (int *)0x0) || (*piVar3 == 0)) {
      FUN_0ca4ef40(3,0,0x2ccd0838,0x2cbbcc08,0x2ce01e40);
    }
    else {
      FUN_0c8e6958(param_1);
      FUN_0c8e6968(param_1,piVar3[1],piVar3[2]);
      if (piVar3[3] != 0) {
        FUN_0c8dd840(param_1);
      }
      FUN_0c1a0f2c(param_1,0x2cbbdb38,0xc8e6981,1);
      FUN_0c19d3c4(param_1,0xfffffffe);
      FUN_0c8eac8c(param_1);
      FUN_0c19e274(param_1,1);
      FUN_0c19e898(param_1,0x2ccd0854);
      iVar4 = FUN_0ca4e878(uVar1);
      if (iVar4 == 0) {
        FUN_0ca4ef40(3,0,0x2cc48924,0x2cbbcc08,0x2ce01e40);
      }
      else {
        iVar5 = func_0x0c5975d8();
        if (iVar5 != 0) {
          pcVar9 = (char *)(iVar5 + 1 + iVar4);
          do {
            pcVar9 = pcVar9 + -1;
            if (*pcVar9 == '/') {
              *(undefined1 *)(iVar5 + iVar4 + 1) = 0;
              break;
            }
            iVar5 = iVar5 + -1;
          } while (iVar5 != 0);
        }
        FUN_0ca4ef40(6,0,0x2ccd086c,0x2cbbcc08,0x2ce01e40,iVar4);
        FUN_0c19e154(param_1,iVar4);
        FUN_0c19e898(param_1,0x2ccd0888);
        if (piVar3[6] != 0) {
          FUN_0c19e154(param_1);
          FUN_0c19e898(param_1,0x2ccd0894);
        }
        FUN_0c1b7d04(param_1);
        FUN_0c19e2d8(param_1,0x2cce25c4);
        FUN_0c19e420(param_1,0xffffffff,0x2cc09a88);
        uVar6 = FUN_0c19dd60(param_1,0xffffffff,0);
        iVar5 = func_0x0c5975d8();
        iVar7 = func_0x0c5975d8(uVar1);
        uVar8 = FUN_0ca57fd4(iVar7 + iVar5 + 2);
        func_0x0c596378(uVar8,uVar6);
        FUN_0ca4ee80(uVar8,0x2cbf3948);
        FUN_0ca4ee80(uVar8,iVar4);
        FUN_0ca4ee80(uVar8,0x2ccd08a0);
        FUN_0c19d3c4(param_1,0xfffffffe);
        FUN_0c19e154(param_1,uVar8);
        FUN_0c19ea14(param_1,0xfffffffe,0x2cc09a88);
        FUN_0c19d3c4(param_1,0xfffffffe);
        FUN_0ca57f88(iVar4);
        FUN_0ca57f88(uVar8);
        FUN_0c19d350(param_1,0xc8e882d);
        FUN_0c8de180(param_1,iVar2);
        FUN_0c19e2d8(param_1,0x2cc814dc);
        iVar2 = FUN_0c19d6c0(param_1,0xffffffff);
        if (iVar2 == 5) {
          piVar10 = (int *)0x2ce01e20;
          iVar2 = 0x2cc40378;
          do {
            while( true ) {
              FUN_0c19e420(param_1,0xffffffff,iVar2);
              iVar4 = FUN_0c19d6c0(param_1,0xffffffff);
              if (iVar4 == 6) break;
              FUN_0c19d3c4(param_1,0xfffffffe);
              piVar10 = piVar10 + 1;
              iVar2 = *piVar10;
              if (iVar2 == 0) goto LAB_0c8e8c52;
            }
            FUN_0c19e1e8(param_1,0xc8e8865,1);
            FUN_0c19ea14(param_1,0xfffffffe,iVar2);
            piVar10 = piVar10 + 1;
            iVar2 = *piVar10;
          } while (iVar2 != 0);
LAB_0c8e8c52:
          piVar10 = (int *)0x2ce01e14;
          iVar2 = 0x2cbbe11c;
          do {
            FUN_0c19e0bc(param_1);
            FUN_0c19ea14(param_1,0xfffffffe,iVar2);
            piVar10 = piVar10 + 1;
            iVar2 = *piVar10;
          } while (iVar2 != 0);
        }
        FUN_0c19d3c4(param_1,0xfffffffe);
        FUN_0c19e2d8(param_1,0x2cd15acc);
        iVar2 = FUN_0c19d6c0(param_1,0xffffffff);
        if (iVar2 == 5) {
          piVar10 = (int *)0x2ce01dfc;
          iVar2 = 0x2cbbe660;
          do {
            FUN_0c19e0bc(param_1);
            FUN_0c19ea14(param_1,0xfffffffe,iVar2);
            piVar10 = piVar10 + 1;
            iVar2 = *piVar10;
          } while (iVar2 != 0);
        }
        FUN_0c19d3c4(param_1,0xfffffffe);
        FUN_0c19e1e8(param_1,0xc8e88d9,0);
        uVar6 = FUN_0c19d3ac(param_1);
        if (piVar3[4] == 0) {
          iVar2 = FUN_0c1a0990(param_1,uVar1,0);
        }
        else {
          iVar2 = FUN_0c1a0b6c(param_1,piVar3[4],piVar3[5],uVar1,0);
        }
        if (iVar2 == 0) {
          iVar2 = FUN_0c19ef3c(param_1,0,0,uVar6,0,0);
          FUN_0c19d430(param_1,uVar6,0xffffffff);
          FUN_0c19d3c4(param_1,0xfffffffe);
          if (iVar2 != 0) {
            uVar1 = FUN_0c19dd60(param_1,0xffffffff,0);
            FUN_0ca4ef40(6,0,0x2ccd08bc,0x2cbbcc08,0x2ce01de4,0x2ccd08d0,uVar1);
            FUN_0c19d3c4(param_1,0xfffffffe);
          }
          FUN_0c19e274(param_1,1);
          return 1;
        }
        FUN_0c19e1b0(param_1,0x2ccd08a8,uVar1);
        FUN_0c19d430(param_1,1);
        FUN_0c8e88d8(param_1);
      }
    }
  }
  return 0;
}


