// FUN_0c6c53cc @ 0xc6c53cc  (thumb)

bool FUN_0c6c53cc(int param_1)

{
  if (iRam20108e94 != 0) {
    if (*(int *)(iRam20108e94 + 0xc) == 0) {
      param_1 = param_1 + 1;
    }
    return *(int *)(iRam20108e94 + 0x1c) == param_1;
  }
  return false;
}


