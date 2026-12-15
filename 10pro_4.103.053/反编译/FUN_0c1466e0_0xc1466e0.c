// FUN_0c1466e0 @ 0xc1466e0  (thumb)

void FUN_0c1466e0(int param_1,undefined1 *param_2)

{
  code *pcVar1;
  int iVar2;
  undefined1 auStack_20 [16];
  
  iVar2 = *(int *)(param_1 + 0x18);
  pcVar1 = *(code **)(iVar2 + 0x10);
  if (pcVar1 != (code *)0x0) {
    if (param_2 == (undefined1 *)0x0) {
      FUN_0c172d78(auStack_20,0,0,*(ushort *)(param_1 + 4) - 1,*(ushort *)(param_1 + 6) - 1);
      pcVar1 = *(code **)(iVar2 + 0x10);
      param_2 = auStack_20;
    }
    (*pcVar1)(param_1,param_2);
  }
  return;
}


