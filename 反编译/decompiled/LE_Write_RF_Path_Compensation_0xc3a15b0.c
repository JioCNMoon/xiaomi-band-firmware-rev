/* LE_Write_RF_Path_Compensation @ 0xc3a15b0 */

void LE_Write_RF_Path_Compensation
               (int param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  undefined4 *unaff_r4;
  
  piVar4 = *(int **)(param_1 + 0x78);
  *(undefined1 *)((int)unaff_r4 + 0x99) = param_4;
  if ((piVar4 != (int *)0x0) && (iVar5 = (**(code **)(*piVar4 + 8))(), iVar5 != 0)) {
    func_0x0c2297f4(*unaff_r4,unaff_r4 + 0x48,*(undefined2 *)(iRam0c3a15f4 + 4));
    uVar3 = uRam0c3a1600;
    uVar2 = uRam0c3a15fc;
    uVar1 = uRam0c3a15f8;
    *(undefined1 *)((int)unaff_r4 + 0x99) = 1;
    func_0x0c130d74(6,uVar3,uVar2,uVar1);
    return;
  }
  return;
}

