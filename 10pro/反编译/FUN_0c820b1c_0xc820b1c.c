// FUN_0c820b1c @ 0xc820b1c  (thumb)

void FUN_0c820b1c(int param_1,int param_2,undefined2 param_3,int param_4,undefined4 *param_5)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  int unaff_r6;
  uint uVar8;
  undefined8 uVar9;
  int iStack_60;
  ushort uStack_5c;
  ushort uStack_5a;
  undefined2 uStack_58;
  undefined4 uStack_54;
  uint uStack_50;
  int iStack_4c;
  int iStack_44;
  undefined4 uStack_40;
  ushort uStack_18;
  undefined2 uStack_16;
  int *piStack_14;
  
  piStack_14 = (int *)*param_5;
  uStack_18 = (ushort)((uint)(param_2 << 0x14) >> 0x14) | (ushort)(param_4 << 0xc);
  uStack_16 = param_3;
  FUN_0c840d20(param_1 + 8,&uStack_18);
  if (((int)(uint)uStack_18 >> 0xc != 5) || (piStack_14 == (int *)0x0)) {
    return;
  }
  iVar7 = *piStack_14;
  if (iVar7 != 0) {
    *piStack_14 = iVar7 + -1;
    if (0 < iVar7 + -1) {
      return;
    }
    aod_alarm_cb();
    return;
  }
  uVar5 = 0x60;
  FUN_0c85475c(3,0x2cc960e0,0x2cc967bc);
  iVar3 = iVar7;
  uVar9 = FUN_0c124180(0x2cc981b4,0x60);
  iVar4 = (int)((ulonglong)uVar9 >> 0x20);
  *(undefined4 *)((int)uVar9 + 0x7c) = 0;
  uVar5 = ~uVar5;
  *(short *)(iVar4 + 10) = (short)uVar5;
  *(undefined2 *)(unaff_r6 + 10) = 0;
  uRam0000000c = uVar5;
  *(undefined2 *)(unaff_r6 + 0xc) = 0;
  uStack_40 = 0x2cc98174;
  iStack_44 = iVar7;
  switch(iVar3) {
  case 0:
    iVar7 = *(int *)(uVar5 + 4) + 0x1c;
    uVar2 = func_0x0c4c85b0(iVar4);
    if (uVar2 < 0xb) goto code_r0x0c820bd8;
    goto code_r0x0c820cd2;
  case 1:
    iVar7 = *(int *)(uVar5 + 4);
    if (iVar7 == 0) goto LAB_0c820d06;
    break;
  case 2:
    iVar7 = *(int *)(uVar5 + 4) + 0x38;
    break;
  case 3:
    iVar7 = *(int *)(uVar5 + 4) + 0x54;
    break;
  case 4:
    iVar7 = *(int *)(uVar5 + 4) + 0x70;
    break;
  default:
LAB_0c820d06:
    FUN_0c85475c(3,0x2cc9dd28,0x2cc9dd1c,0xa4,iVar3,iVar4);
    return;
  }
  uVar2 = func_0x0c4c85b0(iVar4);
  if (uVar2 < 0xb) {
code_r0x0c820bd8:
    uStack_54 = CONCAT31(uStack_54._1_3_,(char)(uVar2 << 1));
    iVar3 = (int)&uStack_54 + 1;
    if (uVar2 != 0) goto code_r0x0c820cec;
  }
  else {
code_r0x0c820cd2:
    uVar8 = uVar2 + 0x10 & 0xfffffff0;
    iVar3 = FUN_0c689664(uVar8);
    uStack_54 = uVar8 | 1;
    uStack_50 = uVar2;
    iStack_4c = iVar3;
code_r0x0c820cec:
    iVar3 = func_0x0c4c8db0(iVar3,iVar4,uVar2);
  }
  *(undefined1 *)(iVar3 + uVar2) = 0;
  iVar3 = FUN_0c841150(iVar7,&uStack_54);
  if ((int)(uStack_54 << 0x1f) < 0) {
    FUN_0c688864(iStack_4c,uStack_54 & 0xfffffffe);
  }
  if (iVar3 != 0) {
    FUN_0c840a1c(iVar3,uVar5 + 8);
    return;
  }
  uVar1 = *(ushort *)(uVar5 + 0xe);
  uStack_58 = *(undefined2 *)(uVar5 + 0x10);
  uStack_5a = 0;
  iStack_60 = report_screen_on_count_power_event((uint)uVar1 << 3);
  uStack_5c = uVar1;
  FUN_0c840d10(&iStack_60,*(undefined4 *)(uVar5 + 8),(uint)uVar1);
  uVar5 = func_0x0c4c85b0(iVar4);
  if (uVar5 < 0xb) {
    uStack_54 = CONCAT31(uStack_54._1_3_,(char)(uVar5 << 1));
    iVar3 = (int)&uStack_54 + 1;
    if (uVar5 == 0) goto code_r0x0c820c5a;
  }
  else {
    uVar2 = uVar5 + 0x10 & 0xfffffff0;
    iVar3 = FUN_0c689664(uVar2);
    uStack_54 = uVar2 | 1;
    uStack_50 = uVar5;
    iStack_4c = iVar3;
  }
  iVar3 = func_0x0c4c8db0(iVar3,iVar4,uVar5);
code_r0x0c820c5a:
  *(undefined1 *)(iVar3 + uVar5) = 0;
  FUN_0c8412e0(iVar7,&uStack_54,&iStack_60);
  if ((int)(uStack_54 << 0x1f) < 0) {
    FUN_0c688864(iStack_4c,uStack_54 & 0xfffffffe);
  }
  uVar5 = (uint)uStack_5a;
  iVar7 = iStack_60;
  if (uVar5 != 0) {
    uVar2 = 0;
    do {
      while (((int)(uint)*(ushort *)(iVar7 + uVar2 * 8) >> 0xc != 5 ||
             (piVar6 = *(int **)(iVar7 + uVar2 * 8 + 4), piVar6 == (int *)0x0))) {
        uVar2 = uVar2 + 1;
        if (uVar5 <= (uVar2 & 0xffff)) goto code_r0x0c820cb4;
      }
      if (*piVar6 == 0) {
        FUN_0c85475c(3,0x2cc960e0,0x2cc967bc,0x60,0x2cc98174,0x2cc98148,0x2cb343d8,0x2cc967c4);
        FUN_0c124180(0x2cc981b4,0x60,0);
        iVar7 = iStack_60;
        break;
      }
      iVar7 = *piVar6 + -1;
      *piVar6 = iVar7;
      if (iVar7 < 1) {
        aod_alarm_cb(piVar6);
      }
      uVar5 = (uint)uStack_5a;
      uVar2 = uVar2 + 1;
      iVar7 = iStack_60;
    } while ((uVar2 & 0xffff) < uVar5);
  }
code_r0x0c820cb4:
  aod_alarm_cb(iVar7);
  return;
}


