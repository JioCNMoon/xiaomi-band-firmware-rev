// FUN_0c07e990 @ 0xc07e990  (FUN_0c3a2658)

void FUN_0c07e990(int param_1,undefined1 *param_2)

{
  code *pcVar1;
  int iVar2;
  undefined1 auStack_20 [16];
  
  iVar2 = *(int *)(param_1 + 0x18);
  pcVar1 = *(code **)(iVar2 + 0x10);
  if (pcVar1 != (code *)0x0) {
    if (param_2 == (undefined1 *)0x0) {
      func_0x0c0a7770(auStack_20,0,0,*(ushort *)(param_1 + 4) - 1,*(ushort *)(param_1 + 6) - 1);
      pcVar1 = *(code **)(iVar2 + 0x10);
      param_2 = auStack_20;
    }
    (*pcVar1)(param_1,param_2);
  }
  return;
}


