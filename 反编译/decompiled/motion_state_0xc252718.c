/* motion_state @ 0xc252718 */

longlong motion_state(void)

{
  char cVar1;
  longlong lVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int unaff_r6;
  undefined4 *puVar6;
  int *piVar7;
  int unaff_r9;
  uint uVar8;
  longlong lVar9;
  
  lVar2 = CONCAT44(unaff_r5,unaff_r4);
  while (unaff_r6 = *(int *)(unaff_r6 + 4), lVar9 = lVar2, unaff_r6 != 0) {
    while (lVar9 = func_0x0c25262c(unaff_r6), lVar9 < 0) {
      unaff_r6 = *(int *)(unaff_r6 + 4);
      lVar2 = lVar9;
      if (unaff_r6 == 0) goto code_r0x0c25263e;
    }
    if (-1 < lVar2) {
      lVar2 = lVar2 + lVar9 + 0x34;
    }
  }
code_r0x0c25263e:
  *(longlong *)(unaff_r9 + 0x40) = lVar9;
  if (*(int *)(unaff_r9 + 0x58) != 0) {
    lVar9 = (**(code **)(*(int *)(unaff_r9 + 0x58) + 8))();
  }
  if ((-1 < lVar9) && ((*(uint *)(unaff_r9 + 0xc) & 2) == 0)) {
    puVar6 = *(undefined4 **)(unaff_r9 + 0x28);
    if (puVar6 != (undefined4 *)0x0) {
      uVar8 = 0;
      do {
        iVar4 = func_0x0c4c8604(*puVar6);
        puVar6 = (undefined4 *)puVar6[1];
        uVar8 = uVar8 + iVar4 + 2;
      } while (puVar6 != (undefined4 *)0x0);
      lVar9 = lVar9 + (ulonglong)uVar8;
    }
    uVar3 = uRam0c252768;
    piVar7 = *(int **)(unaff_r9 + 0x2c);
    if (piVar7 != (int *)0x0) {
      uVar8 = 0;
code_r0x0c252696:
      do {
        iVar4 = func_0x0c261274(*piVar7,uVar3,0xc);
        if (iVar4 == 0) {
          iVar4 = *piVar7;
        }
        else {
          iVar4 = *piVar7;
          if (*(char *)(iVar4 + 0xc) == ':') {
            pcVar5 = (char *)(iVar4 + 0xd);
            cVar1 = *(char *)(iVar4 + 0xd);
            while (cVar1 == ' ') {
              pcVar5 = pcVar5 + 1;
              cVar1 = *pcVar5;
            }
            piVar7 = (int *)piVar7[1];
            if (piVar7 == (int *)0x0) break;
            goto code_r0x0c252696;
          }
        }
        iVar4 = func_0x0c4c8604(iVar4);
        piVar7 = (int *)piVar7[1];
        uVar8 = uVar8 + 2 + iVar4;
      } while (piVar7 != (int *)0x0);
      lVar9 = lVar9 + (ulonglong)uVar8;
    }
    lVar9 = lVar9 + 2;
  }
  return lVar9;
}

