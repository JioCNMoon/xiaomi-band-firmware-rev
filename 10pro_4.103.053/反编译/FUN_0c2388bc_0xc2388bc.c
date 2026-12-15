// FUN_0c2388bc @ 0xc2388bc  (thumb)

undefined8
FUN_0c2388bc(int param_1,undefined4 param_2,int *param_3,uint param_4,int param_5,int param_6,
            undefined4 param_7)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  undefined8 uVar9;
  
  iVar6 = 0;
  param_3[9] = 0;
  param_3[10] = 0;
  param_3[8] = param_5;
  if (*(int *)(param_5 + 0x3c) != 0) {
    iVar7 = *(int *)(param_5 + 0x3c) << 2;
    iVar1 = (*(code *)**(undefined4 **)(param_1 + 0x10))(*(undefined4 **)(param_1 + 0x10) + 4,iVar7)
    ;
    if ((iVar1 == 0) || (iVar1 = func_0x0c596e18(iVar1,0,iVar7), iVar1 == 0)) {
      FUN_0c22c470(param_1);
      uVar3 = extraout_r1;
LAB_0c238950:
      if ((0xfffffff4 < param_4) && (iVar6 = *param_3, *param_3 = iVar6 + -1, iVar6 + -1 < 1)) {
        FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar3,param_3,param_4);
      }
      param_3 = (int *)0x0;
      param_4 = 6;
    }
    else {
      param_3[9] = iVar1;
      if (0 < *(int *)(param_5 + 0x3c)) {
        piVar8 = (int *)(iVar1 + -4);
        do {
          uVar5 = (uint)*(byte *)(*(int *)(param_5 + 0x24) + iVar6 * 8);
          uVar4 = (uint)*(ushort *)(*(int *)(param_5 + 0x24) + iVar6 * 8 + 2);
          if ((int)(uVar5 << 0x1f) < 0) {
            uVar9 = FUN_0c23879c(param_1,param_7,uVar4,(uVar5 << 0x1e) >> 0x1f);
            uVar3 = (undefined4)((ulonglong)uVar9 >> 0x20);
            piVar2 = (int *)uVar9;
            if (piVar2 == (int *)0x0) goto LAB_0c238950;
          }
          else {
            piVar2 = *(int **)(param_6 + uVar4 * 4);
            *piVar2 = *piVar2 + 1;
          }
          piVar8 = piVar8 + 1;
          *piVar8 = (int)piVar2;
          iVar6 = iVar6 + 1;
        } while (iVar6 < *(int *)(param_5 + 0x3c));
      }
    }
  }
  return CONCAT44(param_4,param_3);
}


