// FUN_0ca1d694 @ 0xca1d694  (thumb)

undefined4 FUN_0ca1d694(undefined4 param_1,char *param_2,undefined1 *param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined1 uVar7;
  int *piVar8;
  uint uVar9;
  code *UNRECOVERED_JUMPTABLE;
  int iVar10;
  int *piVar11;
  int iVar12;
  char cVar13;
  
  func_0x0cbbb510(param_3,0,0x68);
  if ((param_2 != (char *)0x0) && (*param_2 != '\0')) {
    iVar2 = func_0x0cbbb1f8(param_2);
    iVar10 = 0;
    do {
      iVar12 = *(int *)(iVar10 * 0x20 + 0x2ce26a70);
      iVar4 = iVar10 * 0x20;
      iVar3 = FUN_0ca42f3c(iVar12,param_2,0);
      if (iVar3 == 0) {
        if (*(uint *)(iVar4 + 0x2ce26a7c) != 0) {
          if (*(char *)(iVar4 + 0x2ce26a78) == '\x02') {
            uVar9 = 0x4000;
          }
          else {
            uVar9 = 0x8000;
          }
          *(uint *)(param_3 + 8) = *(uint *)(iVar4 + 0x2ce26a7c) | uVar9;
          return 0;
        }
        if ((*(int *)(iVar4 + 0x2ce26a74) == 0) ||
           (UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(iVar4 + 0x2ce26a74) + 0x24),
           UNRECOVERED_JUMPTABLE == (code *)0x0)) {
          cVar13 = '\x01';
          FUN_0ca3dfe4(0x2ccf910c,0x56b);
          if ((cVar13 == '\0') &&
             (bVar1 = *(byte *)(iVar10 + 0x14), uVar9 = func_0x0cbbb1f8(iVar12), bVar1 == uVar9)) {
            uVar7 = 8;
          }
          else {
            uVar7 = 4;
          }
          *param_3 = uVar7;
          *(short *)(iVar10 + 10) = *(short *)(iVar10 + 0xc) + (short)param_2;
          return 0;
        }
        goto LAB_0ca1d74a;
      }
      iVar4 = FUN_0ca4eea8(iVar12,param_2,iVar2);
      if (iVar4 == 0) {
        if (*(char *)(iVar12 + iVar2) == '/') goto LAB_0ca1d6b0;
        break;
      }
      iVar10 = iVar10 + 1;
    } while (iVar10 != 0x15);
    piVar8 = piRam2012e160;
    if (piRam2012e160 != (int *)0x0) {
      while (piVar11 = piVar8 + -6, piVar8 != (int *)0x18) {
        iVar10 = FUN_0ca42f3c(*piVar11,param_2,0);
        if (iVar10 == 0) {
          uVar9 = piVar8[-3];
          if (uVar9 != 0) {
            *(uint *)(param_3 + 8) = uVar9;
            if ((char)piVar8[-4] == '\x02') {
              uVar6 = 0x4000;
            }
            else {
              uVar6 = 0x8000;
            }
            *(uint *)(param_3 + 8) = uVar9 | uVar6;
            iVar2 = piVar8[-1];
            *(int *)(param_3 + 0x20) = piVar8[-2];
            *(int *)(param_3 + 0x24) = iVar2;
            return 0;
          }
          if (piVar8[-5] == 0) {
            return 0xfffffffe;
          }
          UNRECOVERED_JUMPTABLE = *(code **)(piVar8[-5] + 0x24);
          if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
            return 0xfffffffe;
          }
LAB_0ca1d74a:
                    /* WARNING: Could not recover jumptable at 0x0ca1d756. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar5 = (*UNRECOVERED_JUMPTABLE)(param_2,param_3);
          return uVar5;
        }
        iVar10 = FUN_0ca4eea8(*piVar11,param_2,iVar2);
        if ((iVar10 == 0) && (*(char *)(*piVar11 + iVar2) == '/')) goto LAB_0ca1d6b0;
        piVar8 = (int *)*piVar8;
        if (piVar8 == (int *)0x0) {
          return 0xfffffffe;
        }
      }
    }
    return 0xfffffffe;
  }
LAB_0ca1d6b0:
  *(undefined4 *)(param_3 + 8) = 0x416d;
  return 0;
}


