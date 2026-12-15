// FUN_0c0c3a2c @ 0xc0c3a2c  (thumb)

void FUN_0c0c3a2c(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  
  uVar5 = FUN_0c0c39e4(param_1,param_3);
  iVar4 = *(int *)((int)uVar5 * 4 + 0x200a3850);
  uVar3 = (uint)(*(int *)(iVar4 + 0xc) << 0x12) >> 0x1b;
  for (uVar1 = (uint)((ulonglong)uVar5 >> 0x20); (uVar3 != 0 && (3 < uVar1)); uVar1 = uVar1 - 4) {
    uVar3 = uVar3 - 1;
    *(undefined4 *)(iVar4 + 8) = *param_2;
    param_2 = param_2 + 1;
  }
  puVar2 = param_2;
  for (; (puVar2 != (undefined4 *)(uVar3 + (int)param_2) && (uVar1 != 0)); uVar1 = uVar1 - 1) {
    *(undefined1 *)(iVar4 + 8) = *(undefined1 *)puVar2;
    puVar2 = (undefined4 *)((int)puVar2 + 1);
  }
  return;
}


