// FUN_0c984f9c @ 0xc984f9c  (thumb)

void FUN_0c984f9c(undefined4 param_1,char *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  
  FUN_0c130d20(6,0x2ccaa9c8,0x2ccaa634,0x2cdb98f4,param_1);
  if (*param_2 == '\0') {
    if (0 < *(int *)(param_2 + 8)) {
      iVar9 = 0;
      do {
        iVar3 = *(int *)(param_2 + 4);
        if (iRam2013e95c < 1) {
          return;
        }
        iVar7 = 0;
        do {
          iVar1 = func_0x0ca00410(iRam2013e954 + iVar7 * 0x10,iVar3 + iVar9 * 0x10);
          iVar10 = iVar7 * 0x10;
          iVar7 = iVar7 + 1;
          if (iVar1 != 0) {
            puVar5 = (undefined4 *)(iRam2013e954 + (iRam2013e95c + 0xfffffff) * 0x10);
            puVar8 = (undefined4 *)(iRam2013e954 + iVar10);
            uVar2 = puVar5[1];
            uVar4 = puVar5[2];
            uVar6 = puVar5[3];
            *puVar8 = *puVar5;
            puVar8[1] = uVar2;
            puVar8[2] = uVar4;
            puVar8[3] = uVar6;
            iRam2013e95c = iRam2013e95c + -1;
            iVar3 = *(int *)(param_2 + 8);
            goto LAB_0c985012;
          }
        } while (iVar7 < iRam2013e95c);
        iVar3 = *(int *)(param_2 + 8);
LAB_0c985012:
        iVar9 = iVar9 + 1;
      } while (iVar9 < iVar3);
    }
  }
  else if (iRam2013e950 != 0) {
    iRam2013e950 = iRam2013e950 + -1;
    return;
  }
  return;
}


