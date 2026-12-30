// FUN_0c6f9216 @ 0xc6f9216  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c6fea62) */
/* WARNING: Removing unreachable block (ram,0x0c6fea9a) */
/* WARNING: Removing unreachable block (ram,0x0c6fea68) */
/* WARNING: Removing unreachable block (ram,0x0c6fea8e) */
/* WARNING: Removing unreachable block (ram,0x0c6fea9e) */
/* WARNING: Removing unreachable block (ram,0x0c6fea92) */
/* WARNING: Removing unreachable block (ram,0x0c6fea74) */

undefined4 FUN_0c6f9216(int param_1,int param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  char *pcVar10;
  byte *pbVar11;
  int iVar12;
  undefined8 uVar13;
  uint uStack_28;
  uint uStack_24;
  
  iVar9 = param_4 * param_2 + *(int *)(param_1 + 0x14);
  uVar7 = 0;
  *(undefined2 *)(iVar9 + 0x20) = 0;
  FUN_0c6f9060(iVar9,0x2ccd353a,0x10);
  pcVar5 = (char *)0x2ccd353a;
  piVar2 = (int *)(iVar9 + 0x10);
  uStack_28 = 0x10;
  uStack_24 = uVar7;
  do {
    cVar1 = *pcVar5;
    pcVar10 = pcVar5;
    uVar13 = FUN_0c6fcdac(cVar1,pcVar5 + 1);
    pcVar5 = (char *)((ulonglong)uVar13 >> 0x20);
  } while ((int)uVar13 != 0);
  pcVar10 = pcVar10 + (cVar1 == '-');
  uVar7 = 0x10;
  iVar8 = (int)*pcVar10;
  if (iVar8 != 0) {
    func_0x0c4c85b0(pcVar10);
    iVar12 = 0;
    iVar8 = (*pcRam200e1658)();
    pbVar11 = (byte *)(pcVar10 + -1);
    while( true ) {
      do {
        pbVar11 = pbVar11 + 1;
        if (*pbVar11 == 0) {
          if (iVar12 == 0) {
            (*pcRam200e165c)(iVar8,0);
            *(undefined4 *)(iVar9 + 0x14) = 0;
            return 0xffffffff;
          }
          iVar3 = FUN_0c6fcb60(0x10);
          if (iVar3 == 0) {
            uStack_28 = 1;
            while ((int)((ulonglong)uVar7 * 0x10 >> 0x20) == 0) {
              uVar7 = uVar7 * 0x10;
              uStack_28 = uStack_28 + 1;
            }
            uStack_24 = uVar7;
            if (*piVar2 < (int)((iVar12 + -1 + uStack_28) / uStack_28)) {
              iVar3 = FUN_0c6fcd2c(piVar2);
            }
            else {
              iVar3 = *(int *)(iVar9 + 0x18);
            }
            iVar12 = FUN_0c6fd22c(iVar3,iVar8,iVar12,0x10,&uStack_28);
            if (*(int *)(iVar3 + (iVar12 + 0x3fffffff) * 4) == 0) {
              iVar12 = iVar12 + -1;
            }
          }
          else {
            uVar7 = iVar3 * iVar12 + 0x1f;
            if (*piVar2 < (int)(uVar7 >> 5)) {
              uVar4 = FUN_0c6fcd2c(piVar2,uVar7 >> 5);
            }
            else {
              uVar4 = *(undefined4 *)(iVar9 + 0x18);
            }
            iVar12 = FUN_0c6fccc6(uVar4,iVar8,iVar12,iVar3);
          }
          (*pcRam200e165c)(iVar8,0);
          if (cVar1 == '-') {
            iVar12 = -iVar12;
          }
          *(int *)(iVar9 + 0x14) = iVar12;
          return 0;
        }
        uVar6 = (uint)*pbVar11;
        uVar13 = FUN_0c6fcdac(uVar6);
        iVar3 = (int)((ulonglong)uVar13 >> 0x20);
      } while ((int)uVar13 != 0);
      if (9 < uVar6 - 0x30) break;
      uVar6 = iVar3 - 0x30;
LAB_0c6feaea:
      if (0xf < uVar6) goto LAB_0c6feaee;
      *(char *)(iVar8 + iVar12) = (char)uVar6;
      iVar12 = iVar12 + 1;
    }
    if (uVar6 - 0x61 < 0x1a) {
      uVar6 = iVar3 - 0x57;
      goto LAB_0c6feaea;
    }
    if (uVar6 - 0x41 < 0x1a) {
      uVar6 = iVar3 - 0x37;
      goto LAB_0c6feaea;
    }
LAB_0c6feaee:
    (*pcRam200e165c)(iVar8,0);
    iVar8 = 0;
  }
  *(int *)(iVar9 + 0x14) = iVar8;
  return 0xffffffff;
}


