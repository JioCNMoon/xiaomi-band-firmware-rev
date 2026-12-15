// FUN_0c8f5d34 @ 0xc8f5d34  (thumb)

void FUN_0c8f5d34(undefined4 *param_1)

{
  char cVar1;
  undefined4 **ppuVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 **ppuVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined8 uVar12;
  undefined4 **ppuStack_54;
  undefined4 uStack_50;
  undefined4 *apuStack_4c [12];
  undefined4 *puStack_1c;
  
  apuStack_4c[9] = (undefined4 *)0x2ce03a20;
  apuStack_4c[10] = (undefined4 *)0x2ccd3274;
  apuStack_4c[0xb] = (undefined4 *)*param_1;
  puVar11 = param_1 + 1;
  puStack_1c = puVar11;
  FUN_0ca4ef40(6,0,0x2ccd39e8,0x2ccd3170);
  if (param_1[0x3c] != 5 || param_1[0x3d] != 0) {
    FUN_0c8edbd8();
    param_1[0x3c] = 5;
    param_1[0x3d] = 0;
  }
  if (param_1[0x3e] != 5 || param_1[0x3f] != 0) {
    FUN_0c8edbd8();
    param_1[0x3e] = 5;
    param_1[0x3f] = 0;
  }
  apuStack_4c[0xb] = (undefined4 *)*param_1;
  apuStack_4c[9] = (undefined4 *)0x2ce03e48;
  apuStack_4c[10] = (undefined4 *)0x2ccd3274;
  puStack_1c = puVar11;
  FUN_0ca4ef40(6,0,0x2ccd4008,0x2ccd3170);
  *(undefined1 *)((int)param_1 + 0x85) = 0;
  if (*(char *)(param_1 + 0x22) == '\x01') {
    if (*(char *)(param_1 + 0x44) == '\0') {
      FUN_0c8f573c(param_1);
    }
    else {
      apuStack_4c[0xb] = (undefined4 *)*param_1;
      apuStack_4c[9] = (undefined4 *)0x2ce03e24;
      apuStack_4c[10] = (undefined4 *)0x2ccd3274;
      puStack_1c = puVar11;
      FUN_0ca4ef40(6,0,0x2ccd3e50,0x2ccd3170);
    }
  }
  iVar3 = FUN_0c8f42ac(param_1);
  if (iVar3 != 0) {
    apuStack_4c[0xb] = (undefined4 *)*param_1;
    apuStack_4c[9] = (undefined4 *)0x2ce03e48;
    apuStack_4c[10] = (undefined4 *)0x2ccd3274;
    puStack_1c = puVar11;
    FUN_0ca4ef40(6,0,0x2ccd4038,0x2ccd3170);
    *(undefined1 *)((int)param_1 + 0x85) = 1;
    if (*(char *)(param_1 + 0x41) == '\0') {
      uVar4 = FUN_0ca4fa14();
      param_1[0x40] = uVar4;
      FUN_0c8f53fc(param_1);
      if (*(char *)(param_1 + 0x41) != '\0') goto LAB_0c8f5df4;
LAB_0c8f5e12:
      uRam20118992 = 1;
      FUN_0c27ea2c(0x20118948);
      cVar1 = *(char *)(param_1 + 0x22);
    }
    else {
      FUN_0c8f53fc(param_1);
      if (*(char *)(param_1 + 0x41) == '\0') goto LAB_0c8f5e12;
LAB_0c8f5df4:
      uRam20118991 = 1;
      FUN_0c27ea2c(0x20118948);
      cVar1 = *(char *)(param_1 + 0x22);
    }
    if (cVar1 == '\x01') {
      *(undefined1 *)(param_1 + 0x44) = 1;
      return;
    }
  }
  if (param_1[0x3c] != 5 || param_1[0x3d] != 0) {
    FUN_0c8edbd8();
    param_1[0x3c] = 5;
    param_1[0x3d] = 0;
  }
  ppuStack_54 = apuStack_4c;
  puStack_1c = (undefined4 *)0xc8f55c1;
  ppuVar2 = ppuStack_54;
  puVar11 = param_1 + 0x23;
  apuStack_4c[0xb] = param_1;
  do {
    puVar10 = puVar11;
    ppuVar9 = ppuVar2;
    puVar5 = (undefined4 *)puVar10[1];
    puVar7 = (undefined4 *)puVar10[2];
    puVar8 = (undefined4 *)puVar10[3];
    puVar11 = puVar10 + 4;
    *ppuVar9 = (undefined4 *)*puVar10;
    ppuVar9[1] = puVar5;
    ppuVar9[2] = puVar7;
    ppuVar9[3] = puVar8;
    ppuVar2 = ppuVar9 + 4;
  } while (puVar11 != param_1 + 0x2b);
  puVar7 = (undefined4 *)puVar10[6];
  puVar5 = (undefined4 *)puVar10[5];
  ppuVar9[4] = (undefined4 *)*puVar11;
  ppuVar9[5] = puVar5;
  ppuVar9[6] = puVar7;
  uStack_50 = 1;
  switch(*(undefined1 *)(param_1 + 0x22)) {
  case 2:
    uStack_50 = 0x101;
    break;
  case 3:
    uStack_50 = (uint)CONCAT12(*(undefined1 *)((int)param_1 + 0x89),0x201);
    break;
  case 4:
    uStack_50 = 0x301;
    break;
  case 5:
    uStack_50 = 0x401;
    uVar12 = FUN_0c8ed800(&ppuStack_54);
    uVar6 = (uint)((ulonglong)uVar12 >> 0x20);
    if (uVar6 == 0 && (5 < (uint)uVar12) <= uVar6) goto LAB_0c8f3e34;
    goto code_r0x0c8f3e16;
  }
  uVar12 = FUN_0c8ed800(&ppuStack_54);
  uVar6 = (uint)((ulonglong)uVar12 >> 0x20);
  if (uVar6 == 0 && (5 < (uint)uVar12) <= uVar6) {
LAB_0c8f3e34:
    FUN_0ca4ef40(3,0,0x2ccd3538,0x2ccd3170,0x2ce03d80,0x2ccd3274,*param_1,param_1 + 1);
    return;
  }
code_r0x0c8f3e16:
  *(undefined8 *)(param_1 + 0x3c) = uVar12;
  return;
}


