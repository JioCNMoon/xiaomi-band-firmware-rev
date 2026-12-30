// FUN_0c630ac0 @ 0xc630ac0  (thumb)

undefined4 FUN_0c630ac0(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int *piVar8;
  int *piVar9;
  uint uStack_24;
  
  FUN_0c12b54c(0x2cc08560,1,param_3,param_1);
  piVar3 = (int *)FUN_0c12bd08(1);
  uVar1 = (undefined2)unaff_r4;
  *(undefined2 *)(unaff_r4 + 0x30) = uVar1;
  uVar2 = SUB42(piVar3,0);
  *(undefined2 *)(piVar3 + 7) = uVar2;
  *(undefined2 *)(unaff_r6 + 0x1c) = uVar2;
  *(undefined2 *)(unaff_r7 + 0x30) = uVar1;
  *(undefined2 *)(piVar3 + 0xd) = uVar2;
  *(undefined2 *)((int)piVar3 + 0x36) = uVar2;
  *(undefined2 *)(unaff_r7 + 0x36) = uVar2;
  *(undefined2 *)(unaff_r6 + 0x38) = uVar2;
  *(undefined2 *)(unaff_r5 + 0x3c) = uVar1;
  *(undefined2 *)(param_3 + 0x24) = uVar1;
  *(undefined2 *)(piVar3 + 10) = uVar1;
  *(undefined2 *)(unaff_r4 + 0x2a) = uVar2;
  piVar9 = piVar3 + 10;
  FUN_0c129b1c(piVar9);
  if ((char)piVar3[0x19] == '\0') {
    piVar8 = piVar3 + 5;
    do {
      uVar4 = FUN_0c126350(piVar8);
      if ((uint)piVar3[0x17] < uVar4) {
        while ((0 < *piVar3 && (iVar5 = FUN_0c126350(piVar8), iVar5 != 0))) {
          iVar5 = FUN_0c1266d4(piVar8,&uStack_24);
          if (uStack_24 != 0) {
            uVar4 = 0;
            do {
              iVar6 = FUN_0c112640(*piVar3,iVar5 + uVar4,uStack_24 - uVar4);
              uVar4 = uVar4 + iVar6;
              if (iVar6 < 0) {
                piVar7 = (int *)FUN_0c1245bc();
                if (0 < *piVar7) goto LAB_0c630bb6;
                goto LAB_0c630b70;
              }
            } while (uVar4 < uStack_24);
          }
          FUN_0c126730(piVar8,uStack_24);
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
    while (iVar5 = FUN_0c126350(piVar8), iVar5 != 0) {
      iVar5 = FUN_0c1266d4(piVar8,&uStack_24);
      if (uStack_24 != 0) {
        uVar4 = 0;
        do {
          iVar6 = FUN_0c112640(*piVar3,iVar5 + uVar4,uStack_24 - uVar4);
          uVar4 = uVar4 + iVar6;
          if (iVar6 < 0) {
            FUN_0c1245bc();
            goto LAB_0c630bb6;
          }
        } while (uVar4 < uStack_24);
      }
      FUN_0c126730(piVar8,uStack_24);
      if (*piVar3 < 1) break;
    }
  }
LAB_0c630bb6:
  FUN_0c144f08(piVar9);
  return 0;
}


