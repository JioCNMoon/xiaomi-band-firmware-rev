// FUN_0c0a9b54 @ 0xc0a9b54  (FUN_0c3a2658)

undefined4 FUN_0c0a9b54(int *param_1,undefined1 *param_2,int param_3)

{
  undefined4 uVar1;
  code *pcVar2;
  
  if (param_3 != 0) {
    if ((param_1[1] != 0) && (*param_1 != 0)) {
      pcVar2 = *(code **)(param_1[1] + 0x28);
      if (pcVar2 != (code *)0x0) {
        uVar1 = (*pcVar2)();
        return uVar1;
      }
      *param_2 = 0;
      return 9;
    }
    *param_2 = 0;
  }
  return 0xb;
}


