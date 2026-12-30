// FUN_0c258844 @ 0xc258844  (thumb)

void FUN_0c258844(uint param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  code *pcVar2;
  
  func_0x0c4349c0(param_3,0,0x20);
  iVar1 = 0;
  do {
    if (*(ushort *)(iVar1 * 8 + 0x2c6b4478) == param_1) {
      pcVar2 = *(code **)(iVar1 * 8 + 0x2c6b447c);
      if (pcVar2 == (code *)0x0) {
        return;
      }
      (*pcVar2)(param_2,param_3);
      return;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 0x62);
  return;
}


