// FUN_0c0041fe @ 0xc0041fe  (FUN_0c3a2658)

void FUN_0c0041fe(undefined4 param_1,undefined1 *param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined8 uVar4;
  
  uVar4 = func_0x0c0041cc(param_1,param_3);
  iVar3 = *(int *)((int)uVar4 * 4 + 0x2009d8f0);
  puVar2 = param_2;
  for (iVar1 = (int)((ulonglong)uVar4 >> 0x20);
      (puVar2 != param_2 + ((uint)(*(int *)(iVar3 + 0xc) << 0x12) >> 0x1b) && (iVar1 != 0));
      iVar1 = iVar1 + -1) {
    *(undefined1 *)(iVar3 + 8) = *puVar2;
    puVar2 = puVar2 + 1;
  }
  return;
}


