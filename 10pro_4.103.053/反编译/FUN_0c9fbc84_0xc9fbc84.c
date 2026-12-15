// FUN_0c9fbc84 @ 0xc9fbc84  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c9fb96c) */
/* WARNING: Removing unreachable block (ram,0x0c9fba3a) */

uint FUN_0c9fbc84(int param_1,uint param_2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  byte bVar7;
  code *pcVar9;
  char *pcVar10;
  undefined1 *puVar11;
  int *piVar12;
  undefined4 *puVar13;
  uint uStack_2c;
  undefined4 uVar8;
  undefined4 *puVar14;
  
  bVar7 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar8 = getBasePriority();
    bVar7 = (byte)uVar8;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  if (iRam2012de60 == 0) {
    FUN_0ca41fbc(0x2012de60,0x2012de75,0x200);
  }
  if (param_2 <= (uint)((iRam2012de64 + iRam2012de6c) - iRam2012de68)) {
    uVar3 = FUN_0ca42170(0x2012de60,param_1,param_2);
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority((uint)bVar7);
    }
    return uVar3;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar7);
  }
  FUN_0c9fbbfc(1);
  uStack_2c = 0xfffffffb;
  puVar13 = (undefined4 *)0x200ee520;
  do {
    puVar14 = puVar13 + 1;
    piVar12 = (int *)*puVar13;
    if (piVar12 == (int *)0x0) {
      return uStack_2c;
    }
    pcVar9 = *(code **)(*piVar12 + 0x10);
    if (pcVar9 == (code *)0x0) {
      pcVar9 = *(code **)(*piVar12 + 4);
      if (pcVar9 != (code *)0x0) {
        if ((int)((uint)*(byte *)(piVar12 + 1) << 0x1e) < 0) {
          if (param_2 != 0) {
            puVar11 = (undefined1 *)(param_1 + -1);
            do {
              puVar11 = puVar11 + 1;
              (*pcVar9)(piVar12,*puVar11);
            } while (puVar11 != (undefined1 *)(param_1 + param_2 + -1));
          }
        }
        else if (param_2 != 0) {
          pcVar6 = (char *)(param_1 + param_2 + -1);
          pcVar10 = (char *)(param_1 + -1);
          do {
            while (pcVar10 = pcVar10 + 1, *pcVar10 != '\n') {
              (*pcVar9)(piVar12);
              if (pcVar10 == pcVar6) goto LAB_0c9fb9e8;
            }
            (*pcVar9)(piVar12,0xd);
            (*pcVar9)(piVar12,*pcVar10);
          } while (pcVar10 != pcVar6);
        }
LAB_0c9fb9e8:
        if ((int)uStack_2c < (int)param_2) {
          uStack_2c = param_2;
        }
      }
    }
    else {
      uVar3 = *(byte *)(piVar12 + 1) & 2;
      if ((*(byte *)(piVar12 + 1) & 2) == 0) {
        uVar5 = uVar3;
        if (param_2 == 0) goto LAB_0c9fb9e8;
        do {
          uVar4 = uVar3 + 1;
          if (*(char *)(param_1 + uVar3) == '\n') {
            if ((uVar3 <= uVar5) ||
               (iVar2 = (*pcVar9)(piVar12,param_1 + uVar5,uVar3 - uVar5), 0 < iVar2)) {
              (*pcVar9)(piVar12,0x2ccf4404,2);
              uVar5 = uVar4;
            }
          }
          uVar3 = uVar4;
        } while (param_2 != uVar4);
      }
      else {
        uVar5 = 0;
      }
      if (uVar5 < param_2) {
        iVar2 = (*pcVar9)(piVar12,param_1 + uVar5,param_2 - uVar5);
        if (iVar2 < 1) goto LAB_0c9fb9a2;
        uVar5 = uVar5 + iVar2;
      }
      if ((int)uStack_2c < (int)uVar5) {
        uStack_2c = uVar5;
      }
    }
LAB_0c9fb9a2:
    puVar13 = puVar14;
    if (puVar14 == (undefined4 *)0x200ee528) {
      return uStack_2c;
    }
  } while( true );
}


