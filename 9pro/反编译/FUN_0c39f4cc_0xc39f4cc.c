// FUN_0c39f4cc @ 0xc39f4cc  (thumb)

void FUN_0c39f4cc(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 uVar2;
  
  iVar1 = func_0x0c434c78(param_2,0x2c6ee447);
  if (iVar1 == 0) {
    *(undefined1 *)(param_1 + 0x25c) = 0;
  }
  else {
    iVar1 = func_0x0c434c78(param_2,0x2c74620b);
    if (iVar1 == 0) {
      uVar2 = 1;
    }
    else {
      iVar1 = func_0x0c434c78(param_2,0x2c746211);
      if (iVar1 != 0) {
        return;
      }
      uVar2 = 2;
    }
    *(undefined1 *)(param_1 + 0x25c) = uVar2;
  }
  return;
}


