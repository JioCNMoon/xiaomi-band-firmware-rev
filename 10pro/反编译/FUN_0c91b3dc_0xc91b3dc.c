// FUN_0c91b3dc @ 0xc91b3dc  (thumb)

void FUN_0c91b3dc(int param_1)

{
  int iVar1;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  
  FUN_0c15d974(param_1 + 0x274);
  if ((*(char *)(param_1 + 0x259) == '\x01') && (*(int *)(param_1 + 0x25c) != 0)) {
    if ((int)((uint)*(byte *)(param_1 + 0x274) << 0x1f) < 0) {
      iVar1 = *(int *)(param_1 + 0x27c);
    }
    else {
      iVar1 = param_1 + 0x275;
    }
    uStack_1c = 0;
    uStack_18 = 0;
    iStack_14 = 0;
    iVar1 = FUN_0c91afb0(param_1,iVar1,&uStack_1c);
    if (iVar1 != 0) {
      iVar1 = iStack_14;
      if (-1 < (int)(uStack_1c << 0x1f)) {
        iVar1 = (int)&uStack_1c + 1;
      }
      func_0x0ca00d18(*(undefined4 *)(param_1 + 0x25c),iVar1,0);
    }
    if ((int)(uStack_1c << 0x1f) < 0) {
      FUN_0c688864(iStack_14,uStack_1c & 0xfffffffe);
    }
  }
  return;
}


