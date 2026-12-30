// FUN_0c249ce4 @ 0xc249ce4  (thumb)

int FUN_0c249ce4(undefined4 *param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  char *pcVar9;
  bool bVar10;
  undefined8 uVar11;
  char acStack_12d [265];
  
  if (param_1 != (undefined4 *)0x0) {
    uVar11 = FUN_0c131664(0);
    iVar3 = (int)((ulonglong)uVar11 >> 0x20);
    uVar1 = (uint)uVar11;
    uVar2 = func_0x0c4c85b0(param_2);
    uVar6 = uVar2 - 1;
    if (uVar6 < 0x100) {
      pcVar9 = acStack_12d + 1;
      func_0x0c4c8db0(pcVar9,param_2,uVar2);
      piVar8 = (int *)*param_1;
      if (*(char *)(param_2 + uVar6) != '.') {
        uVar6 = uVar2;
      }
      pcVar9[uVar6] = '\0';
      if (piVar8 != (int *)0x0) {
        if (param_3 == 0) {
          do {
            while( true ) {
              iVar7 = *piVar8;
              piVar8 = (int *)piVar8[2];
              iVar5 = *(int *)(iVar7 + 0x1c);
              bVar10 = uVar1 < *(uint *)(iVar7 + 0x18);
              if ((int)((iVar3 - iVar5) - (uint)bVar10) < 0 ==
                  (SBORROW4(iVar3,iVar5) != SBORROW4(iVar3 - iVar5,(uint)bVar10))) break;
              iVar5 = FUN_0c2611c0(pcVar9,*(undefined4 *)(iVar7 + 0xc));
              if (iVar5 != 0) {
                return iVar7;
              }
              if (piVar8 == (int *)0x0) {
                return 0;
              }
            }
            FUN_0c250450(param_1,iVar7,0);
            (*pcRam200c9aec)(*(undefined4 *)(iVar7 + 0xc));
            (*pcRam200c9aec)(iVar7);
          } while (piVar8 != (int *)0x0);
        }
        else {
          do {
            while( true ) {
              iVar7 = *piVar8;
              piVar8 = (int *)piVar8[2];
              iVar5 = *(int *)(iVar7 + 0x1c);
              bVar10 = uVar1 < *(uint *)(iVar7 + 0x18);
              if ((int)((iVar3 - iVar5) - (uint)bVar10) < 0 ==
                  (SBORROW4(iVar3,iVar5) != SBORROW4(iVar3 - iVar5,(uint)bVar10))) break;
              uVar4 = *(undefined4 *)(iVar7 + 0xc);
              if (((*(char *)(iVar7 + 0x10) != '\0') &&
                  (uVar2 = func_0x0c4c85b0(uVar4), uVar2 < uVar6)) &&
                 (acStack_12d[uVar6 - uVar2] == '.')) {
                iVar5 = FUN_0c261220(pcVar9 + (uVar6 - uVar2),uVar4,uVar2);
                if (iVar5 != 0) {
                  return iVar7;
                }
                uVar4 = *(undefined4 *)(iVar7 + 0xc);
              }
              iVar5 = FUN_0c2611c0(pcVar9,uVar4);
              if (iVar5 != 0) {
                return iVar7;
              }
              if (piVar8 == (int *)0x0) {
                return 0;
              }
            }
            FUN_0c250450(param_1,iVar7,0);
            (*pcRam200c9aec)(*(undefined4 *)(iVar7 + 0xc));
            (*pcRam200c9aec)(iVar7);
          } while (piVar8 != (int *)0x0);
        }
      }
    }
  }
  return 0;
}


