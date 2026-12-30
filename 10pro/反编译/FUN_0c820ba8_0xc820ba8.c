// FUN_0c820ba8 @ 0xc820ba8  (thumb)

void FUN_0c820ba8(int param_1,undefined4 param_2,undefined4 param_3)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int iStack_38;
  ushort uStack_34;
  ushort uStack_32;
  undefined2 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  int iStack_24;
  
  switch(param_3) {
  case 0:
    iVar6 = *(int *)(param_1 + 4) + 0x1c;
    uVar2 = func_0x0c4c85b0(param_2);
    if (uVar2 < 0xb) goto code_r0x0c820bd8;
    goto code_r0x0c820cd2;
  case 1:
    iVar6 = *(int *)(param_1 + 4);
    if (iVar6 == 0) goto LAB_0c820d06;
    break;
  case 2:
    iVar6 = *(int *)(param_1 + 4) + 0x38;
    break;
  case 3:
    iVar6 = *(int *)(param_1 + 4) + 0x54;
    break;
  case 4:
    iVar6 = *(int *)(param_1 + 4) + 0x70;
    break;
  default:
LAB_0c820d06:
    FUN_0c85475c(3,0x2cc9dd28,0x2cc9dd1c,0xa4,param_3,param_2);
    return;
  }
  uVar2 = func_0x0c4c85b0(param_2);
  if (uVar2 < 0xb) {
code_r0x0c820bd8:
    uStack_2c = CONCAT31(uStack_2c._1_3_,(char)(uVar2 << 1));
    iVar3 = (int)&uStack_2c + 1;
    if (uVar2 != 0) goto code_r0x0c820cec;
  }
  else {
code_r0x0c820cd2:
    uVar5 = uVar2 + 0x10 & 0xfffffff0;
    iVar3 = FUN_0c689664(uVar5);
    uStack_2c = uVar5 | 1;
    uStack_28 = uVar2;
    iStack_24 = iVar3;
code_r0x0c820cec:
    iVar3 = func_0x0c4c8db0(iVar3,param_2,uVar2);
  }
  *(undefined1 *)(iVar3 + uVar2) = 0;
  iVar3 = FUN_0c841150(iVar6,&uStack_2c);
  if ((int)(uStack_2c << 0x1f) < 0) {
    FUN_0c688864(iStack_24,uStack_2c & 0xfffffffe);
  }
  if (iVar3 != 0) {
    FUN_0c840a1c(iVar3,param_1 + 8);
    return;
  }
  uVar1 = *(ushort *)(param_1 + 0xe);
  uStack_30 = *(undefined2 *)(param_1 + 0x10);
  uStack_32 = 0;
  iStack_38 = report_screen_on_count_power_event((uint)uVar1 << 3);
  uStack_34 = uVar1;
  FUN_0c840d10(&iStack_38,*(undefined4 *)(param_1 + 8),(uint)uVar1);
  uVar2 = func_0x0c4c85b0(param_2);
  if (uVar2 < 0xb) {
    uStack_2c = CONCAT31(uStack_2c._1_3_,(char)(uVar2 << 1));
    iVar3 = (int)&uStack_2c + 1;
    if (uVar2 == 0) goto code_r0x0c820c5a;
  }
  else {
    uVar5 = uVar2 + 0x10 & 0xfffffff0;
    iVar3 = FUN_0c689664(uVar5);
    uStack_2c = uVar5 | 1;
    uStack_28 = uVar2;
    iStack_24 = iVar3;
  }
  iVar3 = func_0x0c4c8db0(iVar3,param_2,uVar2);
code_r0x0c820c5a:
  *(undefined1 *)(iVar3 + uVar2) = 0;
  FUN_0c8412e0(iVar6,&uStack_2c,&iStack_38);
  if ((int)(uStack_2c << 0x1f) < 0) {
    FUN_0c688864(iStack_24,uStack_2c & 0xfffffffe);
  }
  uVar2 = (uint)uStack_32;
  iVar6 = iStack_38;
  if (uVar2 != 0) {
    uVar5 = 0;
    do {
      while (((int)(uint)*(ushort *)(iVar6 + uVar5 * 8) >> 0xc == 5 &&
             (piVar4 = *(int **)(iVar6 + uVar5 * 8 + 4), piVar4 != (int *)0x0))) {
        if (*piVar4 == 0) {
          FUN_0c85475c(3,0x2cc960e0,0x2cc967bc,0x60,0x2cc98174,0x2cc98148,0x2cb343d8,0x2cc967c4);
          FUN_0c124180(0x2cc981b4,0x60,0);
          iVar6 = iStack_38;
          goto code_r0x0c820cb4;
        }
        iVar6 = *piVar4 + -1;
        *piVar4 = iVar6;
        if (iVar6 < 1) {
          aod_alarm_cb(piVar4);
        }
        uVar2 = (uint)uStack_32;
        uVar5 = uVar5 + 1;
        iVar6 = iStack_38;
        if (uVar2 <= (uVar5 & 0xffff)) goto code_r0x0c820cb4;
      }
      uVar5 = uVar5 + 1;
    } while ((uVar5 & 0xffff) < uVar2);
  }
code_r0x0c820cb4:
  aod_alarm_cb(iVar6);
  return;
}


