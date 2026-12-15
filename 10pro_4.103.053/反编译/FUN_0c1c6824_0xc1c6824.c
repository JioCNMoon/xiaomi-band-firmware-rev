// FUN_0c1c6824 @ 0xc1c6824  (thumb)

undefined4 FUN_0c1c6824(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int extraout_r1;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined1 *puVar9;
  int unaff_r6;
  
  uVar2 = FUN_0ca47eb0(2);
  FUN_0ca47ba0(uVar2,0x2cbc18fc,param_1);
  uVar2 = FUN_0ca47eb0(2);
  FUN_0ca47704(0x2cbc1934,1,8,uVar2);
  uVar2 = FUN_0ca47eb0(2);
  FUN_0ca47704(0x2cbc1940,1,0x20,uVar2);
  uVar2 = FUN_0ca47eb0(2);
  FUN_0ca47704(0x2cbc1964,1,0x24,uVar2);
  uVar2 = FUN_0ca47eb0(2);
  FUN_0ca47704(0x2cbc198c,1,0x43,uVar2);
  uVar2 = FUN_0ca47eb0(2);
  FUN_0ca47704(0x2cbc19d0,1,0x75,uVar2);
  uVar2 = FUN_0ca47eb0(2);
  FUN_0ca47704(0x2cbc1a48,1,0x6e,uVar2);
  uVar2 = FUN_0ca47eb0(2);
  FUN_0ca47704(0x2cbc1ab8,1,0x5b,uVar2);
  uVar2 = FUN_0ca47eb0(2);
  iVar6 = 0x37;
  FUN_0ca47704(0x2cbc1b14,1);
  FUN_0ca48078(1);
  iVar1 = -iVar6;
  iVar6 = iVar6 - (extraout_r1 + unaff_r6);
  puVar9 = &stack0x00000018 + iVar1;
  FUN_0ca4584c(puVar9);
  if ((&stack0x00000054)[iVar1] == '\0') {
    do {
      iVar3 = *(int *)(&stack0xfffffff8 + iVar1);
      uVar8 = *(uint *)(&stack0x00000008 + iVar1);
      uVar4 = *(uint *)(&stack0x0000000c + iVar1);
      iVar7 = (*(int *)(&stack0x00000010 + iVar1) + uVar8) - uVar4;
      if (iVar3 < 1) {
LAB_0c1c6956:
        FUN_0ca453e0(&stack0x00000034 + iVar1,puVar9);
      }
      else {
        iVar5 = uVar4 - uVar8 * (uVar4 / uVar8);
        if (uVar8 < (uint)(iVar5 + iVar7)) {
          iVar7 = uVar8 - iVar5;
        }
        iVar3 = FUN_0ca28e80(iVar3,iVar5 + *(int *)(&stack0x00000004 + iVar1),iVar7,
                             *(int *)(&stack0x00000004 + iVar1),uVar2,iVar6);
        if (iVar3 < 0) break;
        iVar7 = *(int *)(&stack0x0000000c + iVar1);
        *(int *)(&stack0x0000000c + iVar1) = iVar7 + iVar3;
        if (((iVar7 + iVar3 ==
              *(int *)(&stack0x00000008 + iVar1) + *(int *)(&stack0x00000010 + iVar1)) ||
            (*(int *)(&stack0xfffffff8 + iVar1) < 1)) || (iVar3 == 0)) goto LAB_0c1c6956;
      }
    } while ((&stack0x00000054)[iVar1] == '\0');
  }
  FUN_0ca458a8(puVar9);
  return 0;
}


