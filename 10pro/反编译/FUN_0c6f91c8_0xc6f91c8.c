// FUN_0c6f91c8 @ 0xc6f91c8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c6fea62) */
/* WARNING: Removing unreachable block (ram,0x0c6fea9a) */
/* WARNING: Removing unreachable block (ram,0x0c6fea68) */
/* WARNING: Removing unreachable block (ram,0x0c6fea8e) */
/* WARNING: Removing unreachable block (ram,0x0c6fea9e) */
/* WARNING: Removing unreachable block (ram,0x0c6fea92) */
/* WARNING: Removing unreachable block (ram,0x0c6fea74) */

undefined4 FUN_0c6f91c8(int param_1,int param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  char *pcVar9;
  byte *pbVar10;
  int iVar11;
  undefined8 uVar12;
  uint uStack_28;
  uint uStack_24;
  
  piVar2 = (int *)(*(int *)(param_1 + 0x10) + param_2 * 0x10);
  *(undefined2 *)(piVar2 + 3) = 0;
  pcVar5 = (char *)0x2ccd353a;
  uStack_24 = 0;
  uStack_28 = 0x10;
  do {
    cVar1 = *pcVar5;
    pcVar9 = pcVar5;
    uVar12 = FUN_0c6fcdac(cVar1,pcVar5 + 1);
    pcVar5 = (char *)((ulonglong)uVar12 >> 0x20);
  } while ((int)uVar12 != 0);
  pcVar9 = pcVar9 + (cVar1 == '-');
  uVar8 = 0x10;
  iVar7 = (int)*pcVar9;
  if (iVar7 != 0) {
    func_0x0c4c85b0(pcVar9);
    iVar11 = 0;
    iVar7 = (*pcRam200e1658)();
    pbVar10 = (byte *)(pcVar9 + -1);
    while( true ) {
      do {
        pbVar10 = pbVar10 + 1;
        if (*pbVar10 == 0) {
          if (iVar11 == 0) {
            (*pcRam200e165c)(iVar7,0);
            piVar2[1] = 0;
            return 0xffffffff;
          }
          iVar3 = FUN_0c6fcb60(0x10);
          if (iVar3 == 0) {
            uStack_28 = 1;
            while ((int)((ulonglong)uVar8 * 0x10 >> 0x20) == 0) {
              uVar8 = uVar8 * 0x10;
              uStack_28 = uStack_28 + 1;
            }
            uStack_24 = uVar8;
            if (*piVar2 < (int)((iVar11 + -1 + uStack_28) / uStack_28)) {
              iVar3 = FUN_0c6fcd2c(piVar2);
            }
            else {
              iVar3 = piVar2[2];
            }
            iVar11 = FUN_0c6fd22c(iVar3,iVar7,iVar11,0x10,&uStack_28);
            if (*(int *)(iVar3 + (iVar11 + 0x3fffffff) * 4) == 0) {
              iVar11 = iVar11 + -1;
            }
          }
          else {
            uVar8 = iVar3 * iVar11 + 0x1f;
            if (*piVar2 < (int)(uVar8 >> 5)) {
              iVar4 = FUN_0c6fcd2c(piVar2,uVar8 >> 5);
            }
            else {
              iVar4 = piVar2[2];
            }
            iVar11 = FUN_0c6fccc6(iVar4,iVar7,iVar11,iVar3);
          }
          (*pcRam200e165c)(iVar7,0);
          if (cVar1 == '-') {
            iVar11 = -iVar11;
          }
          piVar2[1] = iVar11;
          return 0;
        }
        uVar6 = (uint)*pbVar10;
        uVar12 = FUN_0c6fcdac(uVar6);
        iVar3 = (int)((ulonglong)uVar12 >> 0x20);
      } while ((int)uVar12 != 0);
      if (9 < uVar6 - 0x30) break;
      uVar6 = iVar3 - 0x30;
LAB_0c6feaea:
      if (0xf < uVar6) goto LAB_0c6feaee;
      *(char *)(iVar7 + iVar11) = (char)uVar6;
      iVar11 = iVar11 + 1;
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
    (*pcRam200e165c)(iVar7,0);
    iVar7 = 0;
  }
  piVar2[1] = iVar7;
  return 0xffffffff;
}


