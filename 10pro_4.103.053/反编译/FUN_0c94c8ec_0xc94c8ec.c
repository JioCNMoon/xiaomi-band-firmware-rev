// FUN_0c94c8ec @ 0xc94c8ec  (thumb)

undefined4 * FUN_0c94c8ec(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  code *pcVar5;
  undefined8 uVar6;
  
  pcVar5 = *(code **)(*(int *)(param_1 + 0x3c) + 0x2c);
  if (pcVar5 == (code *)0x0) {
    puVar4 = (undefined4 *)FUN_0ca4ef40(3,0,0x2cce7780,0x2ce0d0a8);
    return puVar4;
  }
  iVar1 = (*pcVar5)();
  if (iVar1 < 0) {
    FUN_0ca4ef40(3,0,0x2cce77b0,0x2ce0d0a8);
  }
  pcVar5 = *(code **)(*(int *)(param_1 + 0x3c) + 0x50);
  if ((pcVar5 != (code *)0x0) && (iVar1 = (*pcVar5)(*(int *)(param_1 + 0x3c),0), iVar1 < 0)) {
    FUN_0ca4ef40(3,0,0x2cce7134,0x2ce0d0a8);
  }
  if (*(char *)(param_1 + 0x138) != '\0') {
    FUN_0ca265b8(param_1 + 0x118);
    *(undefined1 *)(param_1 + 0x138) = 0;
  }
  *(undefined4 *)(param_1 + 0x158) = 0;
  *(undefined4 *)(param_1 + 0x15c) = 0;
  if ((undefined4 *)(param_1 + 0x13c) != (undefined4 *)0x0) {
    *(undefined4 *)(param_1 + 0x144) = 0;
    *(undefined4 *)(param_1 + 0x148) = 0;
    return (undefined4 *)(param_1 + 0x13c);
  }
  uVar6 = FUN_0ca3dfe4(0x2ccfc91c,0xc0,0);
  puVar2 = (undefined4 *)((ulonglong)uVar6 >> 0x20);
  puVar4 = (undefined4 *)uVar6;
  if (puVar4 == (undefined4 *)0x0) {
    piVar3 = (int *)FUN_0ca3dfe4(0x2ccfc91c,0xd0,0);
    puVar4 = (undefined4 *)*piVar3;
    if (puVar4 != (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x1;
    }
    return puVar4;
  }
  if (*(char *)(puVar4 + 4) != '\0') {
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4[2] = 0;
    puVar4[3] = 0;
    puVar4[4] = 0;
    return puVar4;
  }
  puVar2 = (undefined4 *)FUN_0ca57f88(*puVar4,puVar2 + 3,*puVar2);
  *puVar4 = 0;
  puVar4[1] = 0;
  puVar4[2] = 0;
  puVar4[3] = 0;
  puVar4[4] = 0;
  return puVar2;
}


