/* LE_Read_RF_Path_Compensation @ 0xc3a1554 */

void LE_Read_RF_Path_Compensation
               (int param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  undefined4 *unaff_r4;
  
  piVar4 = *(int **)(param_1 + 0x74);
  *(undefined1 *)(unaff_r4 + 0x26) = param_4;
  if ((piVar4 != (int *)0x0) && (iVar5 = (**(code **)(*piVar4 + 8))(), iVar5 != 0)) {
    func_0x0c2297f4(*unaff_r4,unaff_r4 + 0x48,*(undefined2 *)(iRam0c3a1598 + 4));
    uVar3 = uRam0c3a15a4;
    uVar2 = uRam0c3a15a0;
    uVar1 = uRam0c3a159c;
    *(undefined1 *)(unaff_r4 + 0x26) = 1;
    func_0x0c130d74(6,uVar3,uVar2,uVar1);
    return;
  }
  return;
}

