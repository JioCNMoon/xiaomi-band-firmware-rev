// FUN_0c12d530 @ 0xc12d530  (thumb)

void FUN_0c12d530(uint *param_1,undefined1 param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  uint uVar3;
  uint uVar4;
  undefined1 uStack_11;
  
  uStack_11 = param_2;
  if (param_1 == (uint *)0x0) {
    puVar2 = (undefined8 *)FUN_0c124180(0x2cb2a1d0,0x2e);
    *puVar2 = 0;
    *(undefined **)((int)puVar2 + 0xc) = &UNK_0c1ed4d9;
    *(undefined **)(puVar2 + 2) = &UNK_0c1ed71d;
    *(undefined1 **)(puVar2 + 3) = &LAB_0c12d8d0;
    *(int *)((int)puVar2 + 0x1c) = (int)param_1 + -1;
    *(undefined **)(puVar2 + 1) = &UNK_0c1ed531;
                    /* WARNING: Read-only address (ram,0x0c12d8d0) is written */
    LAB_0c12d8d0 = 0;
    return;
  }
  uVar1 = *param_1;
  uVar3 = param_1[7] - uVar1;
  if ((int)(-param_1[1] - (uint)(param_1[7] < uVar1)) < (int)(uint)(uVar3 == 0)) {
    if (uVar3 == 0) {
      LAB_0c12d8d0 = 0x81;
      return;
    }
  }
  else {
    uVar3 = 1;
  }
  func_0x0c4c8db0(uVar1 + param_1[6],&uStack_11,uVar3);
  uVar1 = *param_1;
  uVar4 = uVar3 + uVar1;
  *param_1 = uVar4;
  param_1[1] = param_1[1] + (uint)CARRY4(uVar3,uVar1);
  *(undefined1 *)(param_1[6] + uVar4) = 0;
  return;
}


