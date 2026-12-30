// FUN_0c1443f8 @ 0xc1443f8  (thumb)

undefined4 * FUN_0c1443f8(undefined4 *param_1)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  iVar6 = param_1[10];
  puVar2 = param_1;
  if (iVar6 == -1) {
LAB_0c14440a:
    if (*(short *)((int)param_1 + 0x12) < 1) {
      return puVar2;
    }
    puVar3 = (undefined4 *)0x200b24d4;
    puVar5 = (undefined4 *)*param_1;
    if (puVar5 == (undefined4 *)0x0) goto LAB_0c1444a6;
    puVar3 = (undefined4 *)*puVar5;
    if (puVar3 != (undefined4 *)0x0) {
      *param_1 = puVar3;
      puVar3[1] = 0;
      goto LAB_0c144428;
    }
  }
  else {
    uStack_28 = param_1[0xb];
    uStack_24 = param_1[0xc];
    uStack_20 = param_1[0xd];
    param_1[10] = 0xffffffff;
    uStack_1c = param_1[0xe];
    param_1[0xb] = 0;
    puVar5 = &uStack_18;
    param_1[0xc] = 0;
    param_1[0xd] = 0;
    param_1[0xe] = 0;
    puVar3 = param_1 + 0x10;
    puVar2 = (undefined4 *)FUN_0c1481f8(iVar6,&uStack_28,4);
    if (-1 < (int)puVar2) goto LAB_0c14440a;
    FUN_0c124180(0x2cb2bb9c,0x109,0);
LAB_0c1444a6:
    FUN_0c124180(0x2cb2bb9c,0x11f,puVar5);
  }
  *param_1 = puVar3;
  param_1[1] = puVar3;
LAB_0c144428:
  *puVar5 = 0;
  puVar5[1] = 0;
  if (puVar5[0x15] != 0) {
    J03n(puVar5 + 0x12);
  }
  *(short *)((int)param_1 + 0x12) = *(short *)((int)param_1 + 0x12) + -1;
  puVar5[0x1b] = 0;
  puVar2 = (undefined4 *)systembrightnessrecovery(puVar5);
  if (puVar2 != (undefined4 *)0x0) {
    uVar4 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar4 = getCurrentExceptionNumber();
      uVar4 = uVar4 & 0x1f;
    }
    if ((uVar4 == 0) && (bRam200b2460 < 7)) {
      puVar2 = (undefined4 *)0x2;
      software_interrupt(0);
    }
  }
  return puVar2;
}


