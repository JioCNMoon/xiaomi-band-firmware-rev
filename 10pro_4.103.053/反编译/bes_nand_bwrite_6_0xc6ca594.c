// bes_nand_bwrite_6 @ 0xc6ca594  (thumb)

int bes_nand_bwrite_6(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined *puVar6;
  char *pcVar7;
  undefined4 unaff_r4;
  int *piVar8;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  
  iVar2 = FUN_0ca4ef40(6,0,0x2cc6d328,0x2cc6cf4c,0x2cdd1ef4);
  piVar8 = *(int **)(param_1 + 0x44);
  if ((((piVar8 != (int *)0x0) && (iVar2 = *piVar8, iVar2 != 0)) &&
      (iVar2 = (**(code **)(iVar2 + 0x3c))(), *(char *)((int)piVar8 + 0x31) == '\0')) &&
     ((iVar2 = piVar8[2], iVar2 != 0 && (iVar2 = FUN_0c6cf5b0(), iVar2 != 0)))) {
    iVar2 = func_0x0c596478(piVar8[2]);
    if ((iVar2 != 0) && (iVar4 = func_0x0c596660(iVar2 << 1), iVar4 != 0)) {
      if (piVar8[2] == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = FUN_0c6ca50c(piVar8[2],iVar4,iVar2);
      }
      (**(code **)(*piVar8 + 0x28))(*piVar8,iVar4,uVar3);
      func_0x0c596b38(iVar4);
    }
    iVar2 = piVar8[2];
    iVar4 = func_0x0c596490(*(undefined4 *)(iVar2 + 0x8b4),1);
    if (iVar4 == 0) {
      func_0x0c596cf0(*(undefined4 *)(iVar2 + 0x8b4),1);
    }
    uVar5 = *(uint *)(iVar2 + 0x8c0);
    if (0xffff < uVar5) {
      if (*(char *)(iVar2 + 0x8bc) == '\x02') {
        *(undefined1 *)(iVar2 + 0x8bc) = 1;
        FUN_0c6d0318(iVar2,*(undefined4 *)(iVar2 + 0x8b8),*(undefined4 *)(iVar2 + 0x8b4),0x100,0);
        *(undefined4 *)(iVar2 + 0x8b8) = 0;
        FUN_0ca4ef40(6,0,0x2cc6da74,0x2cc6cf4c,0x2cdd220c);
        uVar5 = *(uint *)(iVar2 + 0x8c0);
      }
      FUN_0c6ce008(iVar2,uVar5 & 0xfffeffff);
      FUN_0c6cd330(iVar2);
      *(undefined1 *)(iVar2 + 0x8bc) = 0;
      func_0x0c5974a8();
      iVar2 = func_0x0c597228();
      if (iVar2 != 0) {
        func_0x0c595b40(iVar2,3);
      }
    }
    iVar2 = 0;
    if (*pcRam20101308 != '\0') {
      pcVar7 = pcRam20101308 + 0x10;
      for (puVar1 = (undefined4 *)func_0x0c597308(pcVar7); puVar1 != (undefined4 *)0x0;
          puVar1 = (undefined4 *)
                   func_0x0c597628(pcVar7,puVar1,puVar6,puVar1,unaff_r4,unaff_r5,unaff_r6,unaff_r7))
      {
        puVar6 = (undefined *)*puVar1;
        if ((puVar6 == &UNK_0c6cd515) &&
           (puVar6 = (undefined *)puVar1[1], puVar6 == (undefined *)0x0)) {
          iVar2 = 1;
          *(undefined1 *)(puVar1 + 2) = 1;
        }
      }
    }
    return iVar2;
  }
  return iVar2;
}


