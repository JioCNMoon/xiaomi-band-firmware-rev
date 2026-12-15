// FUN_0c9fba80 @ 0xc9fba80  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c9fb9b2) */
/* WARNING: Removing unreachable block (ram,0x0c9fb9bc) */

uint FUN_0c9fba80(int param_1,uint param_2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  code *pcVar7;
  char *pcVar8;
  undefined1 *puVar9;
  int *piVar10;
  undefined4 *puVar11;
  uint uStack_2c;
  undefined4 *puVar12;
  
  uVar3 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar3 = getCurrentExceptionNumber();
    uVar3 = uVar3 & 0x1f;
  }
  if ((((uVar3 != 0) || (iVar2 = FUN_0ca6711c(), iVar2 != 0)) || (iRam200b9284 != iRam200b8060)) ||
     (iVar2 = FUN_0ca67154(), *(int *)(iVar2 + 0x90) != 0)) {
    FUN_0c9fbc84(param_1,param_2);
    return param_2;
  }
  FUN_0c9fbcf0(0);
  uStack_2c = 0xfffffffb;
  puVar11 = (undefined4 *)0x200ee520;
  do {
    puVar12 = puVar11 + 1;
    piVar10 = (int *)*puVar11;
    if (piVar10 == (int *)0x0) {
      return uStack_2c;
    }
    pcVar7 = (code *)((undefined4 *)*piVar10)[3];
    if (pcVar7 == (code *)0x0) {
      pcVar7 = *(code **)*piVar10;
      if (pcVar7 != (code *)0x0) {
        if ((int)((uint)*(byte *)(piVar10 + 1) << 0x1e) < 0) {
          if (param_2 != 0) {
            puVar9 = (undefined1 *)(param_1 + -1);
            do {
              puVar9 = puVar9 + 1;
              (*pcVar7)(piVar10,*puVar9);
            } while (puVar9 != (undefined1 *)(param_1 + param_2 + -1));
          }
        }
        else if (param_2 != 0) {
          pcVar6 = (char *)(param_1 + param_2 + -1);
          pcVar8 = (char *)(param_1 + -1);
          do {
            while (pcVar8 = pcVar8 + 1, *pcVar8 != '\n') {
              (*pcVar7)(piVar10);
              if (pcVar8 == pcVar6) goto LAB_0c9fb9e8;
            }
            (*pcVar7)(piVar10,0xd);
            (*pcVar7)(piVar10,*pcVar8);
          } while (pcVar8 != pcVar6);
        }
LAB_0c9fb9e8:
        if ((int)uStack_2c < (int)param_2) {
          uStack_2c = param_2;
        }
      }
    }
    else {
      uVar3 = *(byte *)(piVar10 + 1) & 2;
      if ((*(byte *)(piVar10 + 1) & 2) == 0) {
        uVar5 = uVar3;
        if (param_2 == 0) goto LAB_0c9fb9e8;
        do {
          uVar4 = uVar3 + 1;
          if (*(char *)(param_1 + uVar3) == '\n') {
            if ((uVar3 <= uVar5) ||
               (iVar2 = (*pcVar7)(piVar10,param_1 + uVar5,uVar3 - uVar5), 0 < iVar2)) {
              (*pcVar7)(piVar10,0x2ccf4404,2);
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
        iVar2 = (*pcVar7)(piVar10,param_1 + uVar5,param_2 - uVar5);
        if (iVar2 < 1) goto LAB_0c9fb9a2;
        uVar5 = uVar5 + iVar2;
      }
      if ((int)uStack_2c < (int)uVar5) {
        uStack_2c = uVar5;
      }
    }
LAB_0c9fb9a2:
    puVar11 = puVar12;
    if (puVar12 == (undefined4 *)0x200ee528) {
      return uStack_2c;
    }
  } while( true );
}


