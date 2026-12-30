// FUN_0c6f92d4 @ 0xc6f92d4  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c6fea62) */
/* WARNING: Removing unreachable block (ram,0x0c6fea9a) */
/* WARNING: Removing unreachable block (ram,0x0c6fea68) */
/* WARNING: Removing unreachable block (ram,0x0c6fea8e) */
/* WARNING: Removing unreachable block (ram,0x0c6fea9e) */
/* WARNING: Removing unreachable block (ram,0x0c6fea92) */
/* WARNING: Removing unreachable block (ram,0x0c6fea74) */

undefined4 FUN_0c6f92d4(int param_1,int param_2,undefined4 param_3,uint param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  char *pcVar9;
  byte *pbVar10;
  int iVar11;
  undefined8 uVar12;
  uint uStack_28;
  uint uStack_24;
  uint uStack_18;
  
  uStack_18 = param_4;
  FUN_0c6f909a(param_2);
  piVar8 = (int *)(param_2 + 0x20);
  FUN_0c6f909a(param_2 + 0x10);
  FUN_0c6f909a(piVar8);
  FUN_0c6f908e(param_2,param_1 + 0x40);
  FUN_0c6f908e(param_2 + 0x10,param_1 + 0x50);
  pcVar4 = (char *)0x2ccd00b0;
  uStack_24 = uStack_18;
  uStack_28 = 0x10;
  do {
    cVar1 = *pcVar4;
    pcVar9 = pcVar4;
    uVar12 = FUN_0c6fcdac(cVar1,pcVar4 + 1);
    pcVar4 = (char *)((ulonglong)uVar12 >> 0x20);
  } while ((int)uVar12 != 0);
  pcVar9 = pcVar9 + (cVar1 == '-');
  uVar7 = 0x10;
  iVar6 = (int)*pcVar9;
  if (iVar6 != 0) {
    func_0x0c4c85b0(pcVar9);
    iVar11 = 0;
    iVar6 = (*pcRam200e1658)();
    pbVar10 = (byte *)(pcVar9 + -1);
    while( true ) {
      do {
        pbVar10 = pbVar10 + 1;
        if (*pbVar10 == 0) {
          if (iVar11 == 0) {
            (*pcRam200e165c)(iVar6,0);
            *(undefined4 *)(param_2 + 0x24) = 0;
            return 0xffffffff;
          }
          iVar2 = FUN_0c6fcb60(0x10);
          if (iVar2 == 0) {
            uStack_28 = 1;
            while ((int)((ulonglong)uVar7 * 0x10 >> 0x20) == 0) {
              uVar7 = uVar7 * 0x10;
              uStack_28 = uStack_28 + 1;
            }
            uStack_24 = uVar7;
            if (*piVar8 < (int)((iVar11 + -1 + uStack_28) / uStack_28)) {
              iVar2 = FUN_0c6fcd2c(piVar8);
            }
            else {
              iVar2 = *(int *)(param_2 + 0x28);
            }
            iVar11 = FUN_0c6fd22c(iVar2,iVar6,iVar11,0x10,&uStack_28);
            if (*(int *)(iVar2 + (iVar11 + 0x3fffffff) * 4) == 0) {
              iVar11 = iVar11 + -1;
            }
          }
          else {
            uVar7 = iVar2 * iVar11 + 0x1f;
            if (*piVar8 < (int)(uVar7 >> 5)) {
              uVar3 = FUN_0c6fcd2c(piVar8,uVar7 >> 5);
            }
            else {
              uVar3 = *(undefined4 *)(param_2 + 0x28);
            }
            iVar11 = FUN_0c6fccc6(uVar3,iVar6,iVar11,iVar2);
          }
          (*pcRam200e165c)(iVar6,0);
          if (cVar1 == '-') {
            iVar11 = -iVar11;
          }
          *(int *)(param_2 + 0x24) = iVar11;
          return 0;
        }
        uVar5 = (uint)*pbVar10;
        uVar12 = FUN_0c6fcdac(uVar5);
        iVar2 = (int)((ulonglong)uVar12 >> 0x20);
      } while ((int)uVar12 != 0);
      if (9 < uVar5 - 0x30) break;
      uVar5 = iVar2 - 0x30;
LAB_0c6feaea:
      if (0xf < uVar5) goto LAB_0c6feaee;
      *(char *)(iVar6 + iVar11) = (char)uVar5;
      iVar11 = iVar11 + 1;
    }
    if (uVar5 - 0x61 < 0x1a) {
      uVar5 = iVar2 - 0x57;
      goto LAB_0c6feaea;
    }
    if (uVar5 - 0x41 < 0x1a) {
      uVar5 = iVar2 - 0x37;
      goto LAB_0c6feaea;
    }
LAB_0c6feaee:
    (*pcRam200e165c)(iVar6,0);
    iVar6 = 0;
  }
  *(int *)(param_2 + 0x24) = iVar6;
  return 0xffffffff;
}


