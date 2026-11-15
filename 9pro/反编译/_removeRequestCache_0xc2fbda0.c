// _removeRequestCache @ 0xc2fbda0  (thumb)

void _removeRequestCache(int param_1)

{
  int iVar1;
  
  do {
    if (*(int *)(param_1 + 0x4c) == 0) {
      *(undefined2 *)(*(int *)(param_1 + 0x58) + 0x14) = 0;
      *(undefined4 *)(*(int *)(param_1 + 0x58) + 0x10) = 0;
      *(undefined4 *)(*(int *)(param_1 + 0x58) + 0xc) = 0;
      break;
    }
    iVar1 = func_0x0c064898(param_1 + 0x4c);
    if (iVar1 == 0) {
      iVar1 = func_0x0c064b8a(0x2c6f0557,0x98,0);
    }
    *(undefined4 *)(iVar1 + 0x84) = 0;
    FUN_0c2fbd5c();
    iVar1 = FUN_0c2f9620(param_1);
  } while (iVar1 < 0);
  resumeTimer(param_1);
  return;
}


