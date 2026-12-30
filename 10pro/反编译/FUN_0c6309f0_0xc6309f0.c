// FUN_0c6309f0 @ 0xc6309f0  (thumb)

undefined4 FUN_0c6309f0(int param_1)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int unaff_r5;
  int unaff_r6;
  int *piVar8;
  int *piVar9;
  undefined2 uStack0000002e;
  uint uStack_2c;
  int iStack_28;
  
  uVar2 = FUN_0c12bc8c(2);
  FUN_0c12b9ac(uVar2,0x2cc08624,param_1);
  uVar2 = FUN_0c12bc8c(2);
  FUN_0c12b54c(0x2cc08380,1,8,uVar2);
  uVar2 = FUN_0c12bc8c(2);
  FUN_0c12b54c(0x2cc083b0,1,0x24,uVar2);
  uVar2 = FUN_0c12bc8c(2);
  FUN_0c12b54c(0x2cc0863c,1,0x42,uVar2);
  uVar2 = FUN_0c12bc8c(2);
  FUN_0c12b54c(0x2cc08680,1,0x3d,uVar2);
  uVar2 = FUN_0c12bc8c(2);
  FUN_0c12b54c(0x2cc086c0,1,0x34,uVar2);
  uVar2 = FUN_0c12bc8c(2);
  FUN_0c12b54c(0x2cc086f8,1,0x34,uVar2);
  uVar2 = FUN_0c12bc8c(2);
  FUN_0c12b54c(0x2cc08730,1,0x78,uVar2);
  uVar2 = FUN_0c12bc8c(2);
  FUN_0c12b54c(0x2cc087ac,1,0x7b,uVar2);
  uVar2 = FUN_0c12bc8c(2);
  FUN_0c12b54c(0x2cc08494,1,0x6e,uVar2);
  uVar2 = FUN_0c12bc8c(2);
  FUN_0c12b54c(0x2cc08504,1,0x5b,uVar2);
  uVar2 = FUN_0c12bc8c(2);
  iVar7 = 0x37;
  FUN_0c12b54c(0x2cc08560,1,0x37,uVar2);
  piVar3 = (int *)FUN_0c12bd08(1);
  uVar1 = (undefined2)param_1;
  *(undefined2 *)(param_1 + 0x30) = uVar1;
  uStack0000002e = SUB42(piVar3,0);
  *(undefined2 *)(piVar3 + 7) = uStack0000002e;
  *(undefined2 *)(unaff_r6 + 0x1c) = uStack0000002e;
  *(undefined2 *)(piVar3 + 0xd) = uStack0000002e;
  *(undefined2 *)((int)piVar3 + 0x36) = uStack0000002e;
  *(undefined2 *)(unaff_r6 + 0x38) = uStack0000002e;
  *(undefined2 *)(unaff_r5 + 0x3c) = uVar1;
  *(undefined2 *)(iVar7 + 0x24) = uVar1;
  *(undefined2 *)(piVar3 + 10) = uVar1;
  *(undefined2 *)(param_1 + 0x2a) = uStack0000002e;
  piVar9 = piVar3 + 10;
  iStack_28 = param_1;
  FUN_0c129b1c(piVar9);
  if ((char)piVar3[0x19] == '\0') {
    piVar8 = piVar3 + 5;
    do {
      uVar4 = FUN_0c126350(piVar8);
      if ((uint)piVar3[0x17] < uVar4) {
        while ((0 < *piVar3 && (iVar7 = FUN_0c126350(piVar8), iVar7 != 0))) {
          iVar7 = FUN_0c1266d4(piVar8,&uStack_2c);
          if (uStack_2c != 0) {
            uVar4 = 0;
            do {
              iVar5 = FUN_0c112640(*piVar3,iVar7 + uVar4,uStack_2c - uVar4);
              uVar4 = uVar4 + iVar5;
              if (iVar5 < 0) {
                piVar6 = (int *)FUN_0c1245bc();
                if (0 < *piVar6) goto LAB_0c630bb6;
                goto LAB_0c630b70;
              }
            } while (uVar4 < uStack_2c);
          }
          FUN_0c126730(piVar8,uStack_2c);
        }
      }
      else {
        KZp(piVar3 + 0x11,piVar9);
      }
LAB_0c630b70:
    } while ((char)piVar3[0x19] == '\0');
  }
  if (0 < *piVar3) {
    piVar8 = piVar3 + 5;
    while (iVar7 = FUN_0c126350(piVar8), iVar7 != 0) {
      iVar7 = FUN_0c1266d4(piVar8,&uStack_2c);
      if (uStack_2c != 0) {
        uVar4 = 0;
        do {
          iVar5 = FUN_0c112640(*piVar3,iVar7 + uVar4,uStack_2c - uVar4);
          uVar4 = uVar4 + iVar5;
          if (iVar5 < 0) {
            FUN_0c1245bc();
            goto LAB_0c630bb6;
          }
        } while (uVar4 < uStack_2c);
      }
      FUN_0c126730(piVar8,uStack_2c);
      if (*piVar3 < 1) break;
    }
  }
LAB_0c630bb6:
  FUN_0c144f08(piVar9);
  return 0;
}


