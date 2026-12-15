// FUN_0c9a0330 @ 0xc9a0330  (thumb)

void FUN_0c9a0330(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  ushort auStack_60 [40];
  
  iVar1 = *(int *)(param_1 + 8);
  func_0x0cbbb510(auStack_60,0,0x50);
  if (*(char *)(iVar1 + 0x10) == '\x02') {
    *(undefined1 *)(iVar1 + 0x10) = 3;
    FUN_0c9a95b0(*(undefined1 *)(iVar1 + 0x11));
  }
  auStack_60[0] = *(byte *)(iVar1 + 0x18) | 0x400;
  if (*(code **)(iVar1 + 0x14) != (code *)0x0) {
    (**(code **)(iVar1 + 0x14))(0xc,auStack_60);
    return;
  }
  puVar2 = (undefined4 *)0x2011eb28;
  do {
    puVar2 = puVar2 + 1;
    if ((code *)*puVar2 != (code *)0x0) {
      (*(code *)*puVar2)(0xc,auStack_60);
    }
  } while (puVar2 != (undefined4 *)0x2011eb34);
  return;
}


