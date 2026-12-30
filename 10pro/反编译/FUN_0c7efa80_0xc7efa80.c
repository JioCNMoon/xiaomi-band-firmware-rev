// FUN_0c7efa80 @ 0xc7efa80  (thumb)

undefined4 * FUN_0c7efa80(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int unaff_r4;
  uint uVar5;
  undefined4 *unaff_r5;
  int *unaff_r6;
  int *unaff_r7;
  undefined4 unaff_r8;
  undefined4 in_lr;
  undefined8 uVar6;
  
  while( true ) {
    puVar1 = param_1;
    *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
    *(undefined4 *)((int)register0x00000054 + -8) = unaff_r8;
    *(int **)((int)register0x00000054 + -0xc) = unaff_r7;
    *(int **)((int)register0x00000054 + -0x10) = unaff_r6;
    *(undefined4 **)((int)register0x00000054 + -0x14) = unaff_r5;
    unaff_r7 = (int *)((int)register0x00000054 + -0x18);
    *unaff_r7 = unaff_r4;
    *puVar1 = 0x2cda6e24;
    puVar1[2] = 0x2cda6e70;
    FUN_0c85a878();
    if (puVar1[0x1d] != 0) {
      aod_alarm_cb();
    }
    unaff_r6 = (int *)puVar1[0x20];
    if (unaff_r6 == (int *)0x0) goto LAB_0c7efafa;
    uVar3 = (uint)*(ushort *)((int)unaff_r6 + 6);
    if (uVar3 == 0) break;
    uVar5 = 0;
    iVar2 = *unaff_r6;
    while( true ) {
      while (((int)(uint)*(ushort *)(iVar2 + uVar5 * 8) >> 0xc != 5 ||
             (piVar4 = *(int **)(iVar2 + uVar5 * 8 + 4), piVar4 == (int *)0x0))) {
        uVar5 = uVar5 + 1;
        if (uVar3 <= (uVar5 & 0xffff)) goto LAB_0c7efaee;
      }
      if (*piVar4 == 0) break;
      iVar2 = *piVar4 + -1;
      *piVar4 = iVar2;
      if (iVar2 < 1) {
        aod_alarm_cb(piVar4);
      }
      uVar3 = (uint)*(ushort *)((int)unaff_r6 + 6);
      uVar5 = uVar5 + 1;
      iVar2 = *unaff_r6;
      if (uVar3 <= (uVar5 & 0xffff)) goto LAB_0c7efaee;
    }
    *(undefined4 *)((int)register0x00000054 + -0x20) = 0x2cb343d8;
    *(undefined4 *)((int)register0x00000054 + -0x1c) = 0x2cc967c4;
    *(undefined4 *)((int)register0x00000054 + -0x24) = 0x2cc98148;
    uVar3 = 0x60;
    *(undefined4 *)((int)register0x00000054 + -0x28) = 0x2cc98174;
    FUN_0c85475c(3,0x2cc960e0,0x2cc967bc);
    in_lr = 0xc7efbdf;
    uVar6 = FUN_0c124180(0x2cc981b4,0x60,0);
    unaff_r4 = iRam2cc981d4;
    *(int *)((int)uVar6 + 0x7c) = iRam2cc981d4;
    uVar3 = ~uVar3;
    *(short *)((int)((ulonglong)uVar6 >> 0x20) + 10) = (short)uVar3;
    *(short *)((int)unaff_r6 + 10) = (short)unaff_r4;
    *(int *)((int)register0x00000054 + 0x60) = unaff_r4;
    *(uint *)(unaff_r4 + 0xc) = uVar3;
    *(short *)(unaff_r6 + 3) = (short)unaff_r4;
    unaff_r8 = 0;
    param_1 = (undefined4 *)(uVar3 - 8);
    unaff_r5 = puVar1;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x28);
  }
  iVar2 = *unaff_r6;
LAB_0c7efaee:
  aod_alarm_cb(iVar2);
  FUN_0c688864(unaff_r6,0xc);
LAB_0c7efafa:
  piVar4 = (int *)puVar1[0x1a];
  if ((piVar4 != (int *)0x0) && (iVar2 = piVar4[1], piVar4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)(*piVar4 + 8))(piVar4);
    FUN_0c15ca60(piVar4);
  }
  piVar4 = (int *)puVar1[0x18];
  if ((piVar4 != (int *)0x0) && (iVar2 = piVar4[1], piVar4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)(*piVar4 + 8))(piVar4);
    FUN_0c15ca60(piVar4);
  }
  piVar4 = (int *)puVar1[0x16];
  if ((piVar4 != (int *)0x0) && (iVar2 = piVar4[1], piVar4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)(*piVar4 + 8))(piVar4);
    FUN_0c15ca60(piVar4);
  }
  if ((int)((uint)*(byte *)(puVar1 + 0x12) << 0x1f) < 0) {
    FUN_0c688864(puVar1[0x14],puVar1[0x12] & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(puVar1 + 0xf) << 0x1f) < 0) {
    FUN_0c688864(puVar1[0x11],puVar1[0xf] & 0xfffffffe);
    Aug(puVar1);
    return puVar1;
  }
  Aug(puVar1);
  return puVar1;
}


