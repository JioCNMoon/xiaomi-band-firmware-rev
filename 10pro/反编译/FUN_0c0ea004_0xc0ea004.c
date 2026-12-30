// FUN_0c0ea004 @ 0xc0ea004  (thumb)

undefined4 FUN_0c0ea004(int param_1)

{
  undefined4 uVar1;
  code *pcVar2;
  
  pcVar2 = *(code **)(**(int **)(*(int *)(param_1 + 0x24) + 0xd0) + 0xc);
  if (pcVar2 != (code *)0x0) {
    uVar1 = (*pcVar2)();
    return uVar1;
  }
  return 0xffffffe7;
}


