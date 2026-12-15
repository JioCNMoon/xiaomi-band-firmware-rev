// FUN_0c31f760 @ 0xc31f760  (thumb)

void FUN_0c31f760(undefined1 *param_1,undefined4 param_2,undefined1 *param_3)

{
  undefined1 *puVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined8 uVar4;
  
  if ((param_1 == (undefined1 *)0x0) ||
     (puVar3 = param_3,
     puVar1 = (undefined1 *)FUN_0ca47178(param_2,1,param_3,*(undefined4 *)(param_1 + 0x8c)),
     param_3 == puVar1)) {
    return;
  }
  iVar2 = FUN_0c31bab8(param_1,0x2cbf7020);
  *param_1 = (char)iVar2;
  if (*(code **)(iVar2 + 0x88) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c31f78e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar2 + 0x88))();
    return;
  }
  uVar4 = FUN_0c31bab8(iVar2,0x2cbf702c);
  iVar2 = (int)uVar4;
  *param_3 = (char)param_1;
  if (iVar2 != 0) {
    if (puVar3 == (undefined1 *)0x0) {
      puVar3 = (undefined1 *)0xc31f761;
    }
    *(undefined1 **)(iVar2 + 0x88) = puVar3;
    *(int *)(iVar2 + 0x8c) = (int)((ulonglong)uVar4 >> 0x20);
    if (*(int *)(iVar2 + 0x84) != 0) {
      *(undefined4 *)(iVar2 + 0x84) = 0;
      FUN_0c31b824(iVar2,0x2cbf7048);
    }
    *(undefined4 *)(iVar2 + 0x1a4) = 0;
    return;
  }
  return;
}


