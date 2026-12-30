// FUN_0c12d4d8 @ 0xc12d4d8  (FUN_0c3a2658)

undefined8 * FUN_0c12d4d8(uint *param_1,undefined4 param_2,undefined8 *param_3)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  undefined8 *puVar4;
  uint uVar5;
  undefined1 uStack_21;
  
  if (param_1 == (uint *)0x0) {
    puVar2 = (uint *)func_0x0c124180(0x2cb2a1d0,0x2e,0);
    uStack_21 = 0x70;
    if (puVar2 == (uint *)0x0) {
      puVar4 = (undefined8 *)func_0x0c124180(0x2cb2a1d0,0x2e);
      *puVar4 = 0;
      *(undefined **)((int)puVar4 + 0xc) = &UNK_0c1ed4d9;
      *(undefined **)(puVar4 + 2) = &UNK_0c1ed71d;
      *(undefined1 **)(puVar4 + 3) = &LAB_0c12d8d0;
      *(int *)((int)puVar4 + 0x1c) = (int)puVar2 + -1;
      *(undefined **)(puVar4 + 1) = &UNK_0c1ed531;
                    /* WARNING: Read-only address (ram,0x0c12d8d0) is FUN_0c506d60 */
      LAB_0c12d8d0 = 0;
      return puVar4;
    }
    puVar4 = (undefined8 *)*puVar2;
    uVar1 = (int)puVar2[7] - (int)puVar4;
    if ((int)(-puVar2[1] - (uint)((undefined8 *)puVar2[7] < puVar4)) < (int)(uint)(uVar1 == 0)) {
      if (uVar1 == 0) {
        return puVar4;
      }
    }
    else {
      uVar1 = 1;
    }
    puVar4 = (undefined8 *)func_0x0c4c8db0((int)puVar4 + puVar2[6],&uStack_21,uVar1);
    uVar3 = *puVar2;
    uVar5 = uVar1 + uVar3;
    *puVar2 = uVar5;
    puVar2[1] = puVar2[1] + (uint)CARRY4(uVar1,uVar3);
    *(undefined1 *)(puVar2[6] + uVar5) = 0;
    return puVar4;
  }
  uVar1 = *param_1;
  puVar4 = (undefined8 *)(param_1[7] - uVar1);
  if ((int)-(-param_1[1] - (uint)(param_1[7] < uVar1)) < (int)(uint)(param_3 < puVar4)) {
    puVar4 = param_3;
  }
  if (puVar4 == (undefined8 *)0x0) {
    LAB_0c12d8d0 = 0x81;
    return (undefined8 *)0x0;
  }
  func_0x0c4c8db0(uVar1 + param_1[6],param_2,puVar4);
  uVar1 = *param_1;
  uVar3 = (int)puVar4 + uVar1;
  *param_1 = uVar3;
  param_1[1] = param_1[1] + (uint)CARRY4((uint)puVar4,uVar1);
  *(undefined1 *)(param_1[6] + uVar3) = 0;
  return puVar4;
}


