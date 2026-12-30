// FUN_0c9906c8 @ 0xc9906c8  (thumb)

void FUN_0c9906c8(int param_1,int *param_2)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int unaff_r4;
  int unaff_r5;
  undefined4 unaff_r8;
  int *piVar6;
  
  iVar4 = *(int *)(param_1 + 0x68);
  if (*(int *)(iVar4 + unaff_r4) != 0) {
    aod_alarm_cb();
    *(undefined4 *)(*(int *)(unaff_r5 + 0x68) + unaff_r4) = unaff_r8;
    iVar4 = *(int *)(unaff_r5 + 0x68);
  }
  piVar6 = (int *)(iVar4 + unaff_r4);
  iVar4 = param_2[1];
  iVar3 = param_2[2];
  iVar5 = param_2[3];
  *piVar6 = *param_2;
  piVar6[1] = iVar4;
  piVar6[2] = iVar3;
  piVar6[3] = iVar5;
  iVar4 = param_2[5];
  iVar3 = param_2[6];
  iVar5 = param_2[7];
  piVar6[4] = param_2[4];
  piVar6[5] = iVar4;
  piVar6[6] = iVar3;
  piVar6[7] = iVar5;
  iVar4 = param_2[9];
  iVar3 = param_2[10];
  piVar6[8] = param_2[8];
  piVar6[9] = iVar4;
  piVar6[10] = iVar3;
  if (*param_2 != 0) {
    iVar4 = *(int *)(unaff_r5 + 0x68);
    uVar2 = FUN_0c1306b4();
    *(undefined4 *)(iVar4 + unaff_r4) = uVar2;
  }
  iVar4 = *(int *)(unaff_r5 + 0x68);
  if ((int)((uint)*(byte *)(param_2 + 10) << 0x1f) < 0) {
    uVar1 = *(undefined2 *)(iVar4 + 10);
  }
  else {
    uVar1 = *(undefined2 *)(iVar4 + 8);
  }
  if (*(code **)(iVar4 + 0x20) == (code *)0x0) {
    FUN_0c9901f4();
    return;
  }
  iVar4 = (**(code **)(iVar4 + 0x20))(uVar1,*(undefined4 *)(iVar4 + 0x24));
  if (iVar4 != 0) {
    func_0x0ca00230();
  }
  return;
}


