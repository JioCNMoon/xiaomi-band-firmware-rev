// FUN_0c663c58 @ 0xc663c58  (thumb)

void FUN_0c663c58(int param_1)

{
  int iVar1;
  code *pcVar2;
  undefined1 auStack_60 [84];
  
  iVar1 = *(int *)(param_1 + 8);
  func_0x0c4c8980(auStack_60,0,0x50);
  iVar1 = iVar1 + 0x4a;
  pcVar2 = *(code **)(iVar1 * 4 + 0x20127e98);
  *(undefined4 *)(iVar1 * 4 + 0x20127e98) = 0;
  if (pcVar2 != (code *)0x0) {
    (*pcVar2)(2,auStack_60);
  }
  return;
}


