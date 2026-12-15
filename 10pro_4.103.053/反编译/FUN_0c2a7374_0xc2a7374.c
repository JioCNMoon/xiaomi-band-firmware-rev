// FUN_0c2a7374 @ 0xc2a7374  (thumb)

int FUN_0c2a7374(undefined4 *param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  int *piVar8;
  uint uVar9;
  bool bVar10;
  undefined8 uVar11;
  char acStack_12d [265];
  
  if (param_1 != (undefined4 *)0x0) {
    uVar11 = FUN_0ca4fa14(0);
    iVar3 = (int)((ulonglong)uVar11 >> 0x20);
    uVar1 = (uint)uVar11;
    uVar2 = func_0x0c5975d8(param_2);
    uVar9 = uVar2 - 1;
    if (uVar9 < 0x100) {
      pcVar7 = acStack_12d + 1;
      func_0x0c595e30(pcVar7,param_2,uVar2);
      if (*(char *)(param_2 + uVar9) != '.') {
        uVar9 = uVar2;
      }
      pcVar7[uVar9] = '\0';
      piVar8 = (int *)*param_1;
      if (piVar8 != (int *)0x0) {
        if (param_3 == 0) {
          do {
            while( true ) {
              iVar6 = *piVar8;
              piVar8 = (int *)piVar8[2];
              iVar5 = *(int *)(iVar6 + 0x1c);
              bVar10 = uVar1 < *(uint *)(iVar6 + 0x18);
              if ((int)((iVar3 - iVar5) - (uint)bVar10) < 0 ==
                  (SBORROW4(iVar3,iVar5) != SBORROW4(iVar3 - iVar5,(uint)bVar10))) break;
              iVar5 = FUN_0c2be414(pcVar7,*(undefined4 *)(iVar6 + 0xc));
              if (iVar5 != 0) {
                return iVar6;
              }
              if (piVar8 == (int *)0x0) {
                return 0;
              }
            }
            FUN_0c2ad9f0(param_1,iVar6,0);
            (*pcRam200d3014)(*(undefined4 *)(iVar6 + 0xc));
            (*pcRam200d3014)(iVar6);
          } while (piVar8 != (int *)0x0);
        }
        else {
          do {
            while( true ) {
              iVar6 = *piVar8;
              piVar8 = (int *)piVar8[2];
              iVar5 = *(int *)(iVar6 + 0x1c);
              bVar10 = uVar1 < *(uint *)(iVar6 + 0x18);
              if ((int)((iVar3 - iVar5) - (uint)bVar10) < 0 ==
                  (SBORROW4(iVar3,iVar5) != SBORROW4(iVar3 - iVar5,(uint)bVar10))) break;
              uVar4 = *(undefined4 *)(iVar6 + 0xc);
              if (*(char *)(iVar6 + 0x10) != '\0') {
                uVar2 = func_0x0c5975d8(uVar4);
                if (uVar2 < uVar9) {
                  uVar4 = *(undefined4 *)(iVar6 + 0xc);
                  if (acStack_12d[uVar9 - uVar2] != '.') goto LAB_0c2a73ee;
                  iVar5 = FUN_0c2be474(pcVar7 + (uVar9 - uVar2),uVar4,uVar2);
                  if (iVar5 != 0) {
                    return iVar6;
                  }
                }
                uVar4 = *(undefined4 *)(iVar6 + 0xc);
              }
LAB_0c2a73ee:
              iVar5 = FUN_0c2be414(pcVar7,uVar4);
              if (iVar5 != 0) {
                return iVar6;
              }
              if (piVar8 == (int *)0x0) {
                return 0;
              }
            }
            FUN_0c2ad9f0(param_1,iVar6,0);
            (*pcRam200d3014)(*(undefined4 *)(iVar6 + 0xc));
            (*pcRam200d3014)(iVar6);
          } while (piVar8 != (int *)0x0);
        }
      }
    }
  }
  return 0;
}


