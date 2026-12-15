// FUN_0c39fe48 @ 0xc39fe48  (thumb)

void FUN_0c39fe48(int param_1,char *param_2,undefined4 *param_3)

{
  char cVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  byte *pbVar9;
  bool bVar10;
  
  if (param_3 == (undefined4 *)0x0) {
    return;
  }
  piVar6 = (int *)*param_3;
  if (piVar6 != (int *)0x0) {
    if (((uint)param_2 & 3) == 0) {
      cVar1 = *param_2;
      if (cVar1 == '\t') {
        FUN_0ca4ef74(uRam2cda45e8,0x2cc0aa7c);
        return;
      }
      if (cVar1 == '\x12') {
        pbVar9 = *(byte **)(param_2 + 8);
        pbVar2 = pbVar9;
        if (((((uint)pbVar9 & 3) == 0) && (pbVar2 = (byte *)(uint)*pbVar9, pbVar2 == (byte *)0x9))
           && (pbVar2 = *(byte **)(pbVar9 + 8), ((uint)pbVar2 & 3) == 0)) {
          pbVar2 = (byte *)(uint)*pbVar2;
        }
        if (((uint)pbVar2 & 2) == 0) {
          iVar3 = FUN_0c39fbb8(pbVar9);
        }
        else {
          iVar3 = 4;
        }
        if (0 < *piVar6) {
          iVar8 = 0;
          iVar5 = 0;
          do {
            FUN_0c39fe48(param_1,pbVar9,piVar6[2] + iVar5);
            iVar8 = iVar8 + 1;
            iVar5 = iVar5 + iVar3;
          } while (iVar8 < *piVar6);
        }
      }
      else if ((cVar1 == '\x06') && (piVar7 = *(int **)(param_2 + 8), *piVar7 != 0)) {
        iVar3 = 0;
        do {
          iVar5 = iVar3;
          iVar3 = iVar5 + 1;
        } while (piVar7[iVar3 * 4] != 0);
        pbVar2 = (byte *)piVar7[1];
        iVar3 = 0;
        do {
          uVar4 = (uint)pbVar2 & 3;
          if (uVar4 == 0) {
            uVar4 = (uint)*pbVar2;
            if (uVar4 == 9) {
              pbVar2 = *(byte **)(pbVar2 + 8);
              uVar4 = (uint)pbVar2 & 3;
              if (uVar4 != 0) goto LAB_0c39fe9a;
              uVar4 = (uint)*pbVar2;
              if (uVar4 == 9) {
                uVar4 = (uint)*(byte **)(pbVar2 + 8) & 3;
                if (uVar4 != 0) goto LAB_0c39fe9a;
                uVar4 = (uint)**(byte **)(pbVar2 + 8);
              }
            }
            uVar4 = uVar4 & 3;
          }
LAB_0c39fe9a:
          if (uVar4 == 2) {
            FUN_0c39fe48(param_1,pbVar2,piVar7[2] + (int)piVar6);
          }
          bVar10 = iVar3 == iVar5;
          iVar3 = iVar3 + 1;
          if (bVar10) {
            return;
          }
          pbVar2 = (byte *)piVar7[5];
          piVar7 = piVar7 + 4;
        } while( true );
      }
    }
    else if (param_2 == (char *)0x3a) {
                    /* WARNING: Could not recover jumptable at 0x0c3a025e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(param_1 + 0x84))(param_1,*(code **)(param_1 + 0x84),*piVar6,piVar6[1]);
      return;
    }
  }
  return;
}


