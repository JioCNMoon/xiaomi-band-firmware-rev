// bes_nand_bwrite @ 0xc6ca595  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 bes_nand_bwrite(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  undefined4 unaff_r4;
  int *piVar6;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  
  uVar1 = func_0x0ca4ef40(6,0,_DAT_0c6ca61c,_DAT_0c6ca618,_DAT_0c6ca614);
  piVar6 = *(int **)(param_1 + 0x44);
  if (piVar6 != (int *)0x0) {
    uVar1 = 0;
    if (((*piVar6 != 0) &&
        (uVar1 = (**(code **)(*piVar6 + 0x3c))(), *(char *)((int)piVar6 + 0x31) == '\0')) &&
       (uVar1 = 0, piVar6[2] != 0)) {
      iVar2 = func_0x0c6cf5b0();
      uVar1 = 0;
      if (iVar2 != 0) {
        iVar2 = func_0x0c596478(piVar6[2]);
        if ((iVar2 != 0) && (iVar3 = func_0x0c596660(iVar2 << 1), iVar3 != 0)) {
          if (piVar6[2] == 0) {
            uVar1 = 0;
          }
          else {
            uVar1 = func_0x0c6ca50c(piVar6[2],iVar3,iVar2);
          }
          (**(code **)(*piVar6 + 0x28))(*piVar6,iVar3,uVar1);
          func_0x0c596b38(iVar3);
        }
        iVar2 = piVar6[2];
        iVar3 = func_0x0c596490(*(undefined4 *)(iVar2 + 0x8b4),1);
        if (iVar3 == 0) {
          func_0x0c596cf0(*(undefined4 *)(iVar2 + 0x8b4),1);
        }
        uVar4 = *(uint *)(iVar2 + 0x8c0);
        if (0xffff < uVar4) {
          if (*(char *)(iVar2 + 0x8bc) == '\x02') {
            *(undefined1 *)(iVar2 + 0x8bc) = 1;
            uVar1 = _DAT_0c6cf5a4;
            func_0x0c6d0318(iVar2,*(undefined4 *)(iVar2 + 0x8b8),*(undefined4 *)(iVar2 + 0x8b4),
                            0x100,0);
            *(undefined4 *)(iVar2 + 0x8b8) = 0;
            func_0x0ca4ef40(6,0,_DAT_0c6cf5ac,_DAT_0c6cf5a8,uVar1);
            uVar4 = *(uint *)(iVar2 + 0x8c0);
          }
          func_0x0c6ce008(iVar2,uVar4 & 0xfffeffff);
          func_0x0c6cd330(iVar2);
          *(undefined1 *)(iVar2 + 0x8bc) = 0;
          func_0x0c5974a8();
          iVar2 = func_0x0c597228();
          if (iVar2 != 0) {
            func_0x0c595b40(iVar2,3);
          }
        }
        iVar2 = _DAT_0c6cf5a0;
        uVar1 = 0;
        if (*(char *)*_DAT_0c390de8 != '\0') {
          pcVar5 = (char *)*_DAT_0c390de8 + 0x10;
          for (piVar6 = (int *)func_0x0c597308(pcVar5); piVar6 != (int *)0x0;
              piVar6 = (int *)func_0x0c597628(pcVar5,piVar6,iVar3,piVar6,unaff_r4,unaff_r5,unaff_r6,
                                              unaff_r7)) {
            iVar3 = *piVar6;
            if ((iVar2 == iVar3) && (iVar3 = piVar6[1], iVar3 == 0)) {
              uVar1 = 1;
              *(undefined1 *)(piVar6 + 2) = 1;
            }
          }
        }
        return uVar1;
      }
    }
  }
  return uVar1;
}


