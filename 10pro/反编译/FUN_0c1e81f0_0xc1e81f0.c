// FUN_0c1e81f0 @ 0xc1e81f0  (thumb)

undefined8
FUN_0c1e81f0(int *param_1,undefined4 param_2,byte *param_3,undefined1 param_4,byte param_5,
            undefined2 param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_r1;
  int *piVar3;
  undefined4 uVar4;
  undefined4 extraout_r1_00;
  int iVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  ulonglong uVar8;
  
  uVar6 = FUN_0c1e167c(param_1,param_2,param_7,param_8,0xc);
  iVar2 = (int)((ulonglong)uVar6 >> 0x20);
  iVar5 = (int)uVar6;
  if (iVar2 == 6) {
    return uVar6;
  }
  *param_1 = *param_1 + 1;
  *(undefined4 *)(iVar5 + 0x24) = param_2;
  *(undefined2 *)(iVar5 + 0x2a) = param_6;
  *(byte *)(iVar5 + 0x29) = param_5;
  *(int **)(iVar5 + 0x20) = param_1;
  *(undefined1 *)(iVar5 + 0x28) = param_4;
  *(byte *)(iVar5 + 5) = *(byte *)(iVar5 + 5) & 0xef | (param_5 - 2 < 4) << 4;
  if (param_3 == (byte *)0x0) {
    param_3 = (byte *)0x2cb31d9c;
    iVar1 = 0;
LAB_0c1e82ea:
    uVar7 = FUN_0c1b48dc(param_1[4],param_3,iVar1);
    if ((int)uVar7 != 0) goto LAB_0c1e8278;
  }
  else {
    iVar1 = func_0x0c4c85b0(param_3);
    if ((iVar1 == 0) || (9 < *param_3 - 0x30)) goto LAB_0c1e82ea;
  }
  uVar7 = FUN_0c1d4b50(param_1,param_3,iVar1);
  if ((int)((ulonglong)uVar7 >> 0x20) == 6) {
    FUN_0c1c86a8(param_1,6,iVar5,iVar2,0x32);
    uVar8 = FUN_0c1d4e28(param_1,0,1);
    uVar4 = (undefined4)(uVar8 >> 0x20);
    piVar3 = (int *)uVar8;
    FUN_0c1c86a8(param_1,uVar4,iVar5,iVar2,0x38);
    if (uVar8 < 0xfffffff500000000) {
      return uVar6;
    }
    iVar5 = *piVar3;
    *piVar3 = iVar5 + -1;
    if (0 < iVar5 + -1) {
      return uVar6;
    }
    FUN_0c1b81e0(param_1[4],extraout_r1_00,piVar3,uVar4);
    return uVar6;
  }
  uVar7 = FUN_0c1b5f30(param_1[4],(int)uVar7);
LAB_0c1e8278:
  iVar1 = (int)uVar7;
  FUN_0c1c86a8(param_1,(int)((ulonglong)uVar7 >> 0x20),iVar5,iVar2,0x32);
  uVar8 = FUN_0c1d4e28(param_1,iVar1,1);
  uVar4 = (undefined4)(uVar8 >> 0x20);
  piVar3 = (int *)uVar8;
  FUN_0c1c86a8(param_1,uVar4,iVar5,iVar2,0x38);
  if ((0xfffffff4ffffffff < uVar8) && (iVar5 = *piVar3, *piVar3 = iVar5 + -1, iVar5 + -1 < 1)) {
    FUN_0c1b81e0(param_1[4],extraout_r1,piVar3,uVar4);
  }
  if ((0xd3 < iVar1) &&
     (piVar3 = *(int **)(*(int *)(param_1[4] + 0x38) + iVar1 * 4), iVar5 = *piVar3 + -1,
     *piVar3 = iVar5, iVar5 < 1)) {
    FUN_0c1b3ab0();
  }
  return uVar6;
}


