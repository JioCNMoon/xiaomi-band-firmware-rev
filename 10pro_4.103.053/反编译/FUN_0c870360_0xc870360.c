// FUN_0c870360 @ 0xc870360  (thumb)

void FUN_0c870360(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = func_0x0c5971f8();
  if ((*(short *)(param_1 + 8) == 0x27) && (cRam20116b30 == '\0')) {
    cRam20116b30 = 1;
    if (iVar1 != 0) {
      for (puVar2 = (undefined4 *)func_0x0c597308(0x200eafa8); puVar2 != (undefined4 *)0x0;
          puVar2 = (undefined4 *)func_0x0c597628(0x200eafa8,puVar2)) {
        func_0x0c5966b0(iVar1,*puVar2);
      }
    }
    cRam20116b30 = 0;
    return;
  }
  return;
}


