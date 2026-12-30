// FUN_0c0a9b80 @ 0xc0a9b80  (thumb)

undefined4 FUN_0c0a9b80(int *param_1)

{
  undefined4 uVar1;
  code *pcVar2;
  
  if ((param_1[1] != 0) && (*param_1 != 0)) {
    pcVar2 = *(code **)(param_1[1] + 0x2c);
    if (pcVar2 != (code *)0x0) {
      uVar1 = (*pcVar2)();
      *param_1 = 0;
      param_1[1] = 0;
      return uVar1;
    }
    return 9;
  }
  return 0xb;
}


