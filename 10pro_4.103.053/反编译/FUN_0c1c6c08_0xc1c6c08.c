// FUN_0c1c6c08 @ 0xc1c6c08  (thumb)

undefined4 FUN_0c1c6c08(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int unaff_r5;
  int iVar11;
  int iVar12;
  undefined1 *puVar13;
  uint uVar14;
  
  uVar3 = FUN_0ca47eb0(2);
  FUN_0ca47ba0(uVar3,0x2cbc1be0,param_1);
  uVar3 = FUN_0ca47eb0(2);
  FUN_0ca47704(0x2cbc1934,1,8,uVar3);
  uVar3 = FUN_0ca47eb0(2);
  FUN_0ca47704(0x2cbc1964,1,0x24,uVar3);
  uVar3 = FUN_0ca47eb0(2);
  FUN_0ca47704(0x2cbc1bf8,1,0x42,uVar3);
  uVar3 = FUN_0ca47eb0(2);
  FUN_0ca47704(0x2cbc1c3c,1,0x3d,uVar3);
  uVar3 = FUN_0ca47eb0(2);
  FUN_0ca47704(0x2cbc1c7c,1,0x34,uVar3);
  uVar3 = FUN_0ca47eb0(2);
  FUN_0ca47704(0x2cbc1cb4,1,0x34,uVar3);
  uVar3 = FUN_0ca47eb0(2);
  FUN_0ca47704(0x2cbc1cec,1,0x3a,uVar3);
  uVar3 = FUN_0ca47eb0(2);
  FUN_0ca47704(0x2cbc1d28,1,0x38,uVar3);
  uVar3 = FUN_0ca47eb0(2);
  FUN_0ca47704(0x2cbc1d64,1,0x78,uVar3);
  uVar3 = FUN_0ca47eb0(2);
  FUN_0ca47704(0x2cbc1de0,1,0x7b,uVar3);
  uVar3 = FUN_0ca47eb0(2);
  FUN_0ca47704(0x2cbc1a48,1,0x6e,uVar3);
  uVar3 = FUN_0ca47eb0(2);
  FUN_0ca47704(0x2cbc1ab8,1,0x5b,uVar3);
  uVar3 = FUN_0ca47eb0(2);
  iVar8 = 0x37;
  FUN_0ca47704(0x2cbc1b14,1);
  FUN_0ca48078(1);
  iVar2 = -iVar8;
  piVar4 = (int *)(&stack0xfffffff8 + iVar2);
  iVar8 = iVar8 - (unaff_r5 + 8);
  puVar13 = &stack0x00000028 + iVar2;
  FUN_0ca4584c(puVar13);
  if ((&stack0x00000068)[iVar2] == '\0') {
    uVar7 = *(uint *)(&stack0x0000001c + iVar2);
    uVar9 = *(uint *)(&stack0x00000020 + iVar2);
    uVar10 = *(uint *)(&stack0x00000060 + iVar2);
    do {
      if (uVar7 - uVar9 <= uVar10) goto LAB_0c1c6dd4;
      while (iVar5 = *piVar4, 0 < iVar5) {
        while (uVar9 != uVar7) {
          uVar10 = *(uint *)(&stack0x00000018 + iVar2);
          uVar14 = uVar7 - uVar9;
          iVar11 = uVar9 - uVar10 * (uVar9 / uVar10);
          iVar12 = *(int *)(&stack0x00000014 + iVar2);
          if ((uVar10 < uVar14 + iVar11) && (uVar14 = uVar10 - iVar11, uVar14 == 0)) {
            *(uint *)(&stack0x00000020 + iVar2) = uVar9;
          }
          else {
            uVar7 = 0;
            do {
              iVar5 = FUN_0ca2a76c(iVar5,iVar11 + uVar7 + iVar12,uVar14 - uVar7);
              uVar7 = uVar7 + iVar5;
              if (iVar5 < 0) {
                piVar6 = (int *)FUN_0ca40254();
                if (0 < *piVar6) goto LAB_0c1c6e32;
                goto LAB_0c1c6dc0;
              }
              iVar5 = *piVar4;
            } while (uVar7 < uVar14);
            uVar9 = uVar14 + *(int *)(&stack0x00000020 + iVar2);
            *(uint *)(&stack0x00000020 + iVar2) = uVar9;
            if (iVar5 < 1) break;
            uVar7 = *(uint *)(&stack0x0000001c + iVar2);
          }
        }
LAB_0c1c6dc0:
        cVar1 = (&stack0x00000068)[iVar2];
        while( true ) {
          if (cVar1 != '\0') goto LAB_0c1c6de4;
          uVar7 = *(uint *)(&stack0x0000001c + iVar2);
          uVar9 = *(uint *)(&stack0x00000020 + iVar2);
          uVar10 = *(uint *)(&stack0x00000060 + iVar2);
          if (uVar10 < uVar7 - uVar9) break;
LAB_0c1c6dd4:
          FUN_0ca453e0(&stack0x00000044 + iVar2,puVar13,uVar9,uVar9,uVar3,iVar8);
          cVar1 = (&stack0x00000068)[iVar2];
        }
      }
    } while( true );
  }
LAB_0c1c6de4:
  iVar8 = *piVar4;
  if (0 < iVar8) {
    uVar7 = *(uint *)(&stack0x0000001c + iVar2);
    uVar9 = *(uint *)(&stack0x00000020 + iVar2);
    while (uVar7 != uVar9) {
      uVar10 = *(uint *)(&stack0x00000018 + iVar2);
      uVar14 = uVar7 - uVar9;
      iVar5 = uVar9 - uVar10 * (uVar9 / uVar10);
      iVar11 = *(int *)(&stack0x00000014 + iVar2);
      if ((uVar10 < uVar14 + iVar5) && (uVar14 = uVar10 - iVar5, uVar14 == 0)) {
        *(uint *)(&stack0x00000020 + iVar2) = uVar9;
      }
      else {
        uVar7 = 0;
        do {
          iVar8 = FUN_0ca2a76c(iVar8,iVar5 + uVar7 + iVar11,uVar14 - uVar7);
          uVar7 = uVar7 + iVar8;
          if (iVar8 < 0) {
            FUN_0ca40254();
            goto LAB_0c1c6e32;
          }
          iVar8 = *piVar4;
        } while (uVar7 < uVar14);
        uVar9 = *(int *)(&stack0x00000020 + iVar2) + uVar14;
        *(uint *)(&stack0x00000020 + iVar2) = uVar9;
        if (iVar8 < 1) break;
        uVar7 = *(uint *)(&stack0x0000001c + iVar2);
      }
    }
  }
LAB_0c1c6e32:
  FUN_0ca458a8(puVar13);
  return 0;
}


