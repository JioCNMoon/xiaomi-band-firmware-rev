// FUN_0c990694 @ 0xc990694  (thumb)

void FUN_0c990694(int param_1,int *param_2,uint param_3)

{
  undefined2 uVar1;
  byte bVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int unaff_r4;
  int iVar7;
  int *piVar8;
  
  if ((param_2 == (int *)0x0) || (*(ushort *)(param_1 + 100) <= param_3)) {
    FUN_0c130d20(4,0x2ccaafc8,0x2ccaaf70,0x2cdba084,param_3,(uint)*(ushort *)(param_1 + 100),
                 *(undefined4 *)(unaff_r4 + 0x1c));
    return;
  }
  bVar2 = *(byte *)(param_1 + 0x90);
  if ((bVar2 & 1) != 0) {
    FUN_0c130d20(4,0x2ccaafa0,0x2ccaaf70,0x2cdba084);
    return;
  }
  iVar7 = param_3 * 0x2c;
  iVar5 = *(int *)(param_1 + 0x68);
  if (*(int *)(iVar5 + iVar7) != 0) {
    aod_alarm_cb();
    *(uint *)(*(int *)(param_1 + 0x68) + iVar7) = bVar2 & 1;
    iVar5 = *(int *)(param_1 + 0x68);
  }
  piVar8 = (int *)(iVar5 + iVar7);
  iVar5 = param_2[1];
  iVar4 = param_2[2];
  iVar6 = param_2[3];
  *piVar8 = *param_2;
  piVar8[1] = iVar5;
  piVar8[2] = iVar4;
  piVar8[3] = iVar6;
  iVar5 = param_2[5];
  iVar4 = param_2[6];
  iVar6 = param_2[7];
  piVar8[4] = param_2[4];
  piVar8[5] = iVar5;
  piVar8[6] = iVar4;
  piVar8[7] = iVar6;
  iVar5 = param_2[9];
  iVar4 = param_2[10];
  piVar8[8] = param_2[8];
  piVar8[9] = iVar5;
  piVar8[10] = iVar4;
  if (*param_2 != 0) {
    iVar5 = *(int *)(param_1 + 0x68);
    uVar3 = FUN_0c1306b4();
    *(undefined4 *)(iVar5 + iVar7) = uVar3;
  }
  iVar5 = *(int *)(param_1 + 0x68);
  if ((int)((uint)*(byte *)(param_2 + 10) << 0x1f) < 0) {
    uVar1 = *(undefined2 *)(iVar5 + 10);
  }
  else {
    uVar1 = *(undefined2 *)(iVar5 + 8);
  }
  if (*(code **)(iVar5 + 0x20) == (code *)0x0) {
    FUN_0c9901f4(param_1,iVar5,uVar1);
    return;
  }
  iVar5 = (**(code **)(iVar5 + 0x20))(uVar1,*(undefined4 *)(iVar5 + 0x24));
  if (iVar5 != 0) {
    func_0x0ca00230(param_1,iVar5);
  }
  return;
}


