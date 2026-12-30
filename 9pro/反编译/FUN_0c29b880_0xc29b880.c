// FUN_0c29b880 @ 0xc29b880  (thumb)

void FUN_0c29b880(uint param_1,undefined1 param_2,undefined1 param_3)

{
  int iVar1;
  
  if ((iRam200cf018 != 0) && (param_1 < 0x5b)) {
    iVar1 = iRam200cf018 + param_1 * 2;
    *(undefined1 *)(iVar1 + 0x51) = param_2;
    *(undefined1 *)(iVar1 + 0x52) = param_3;
  }
  return;
}


