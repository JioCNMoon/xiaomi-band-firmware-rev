// FUN_0c13d2d8 @ 0xc13d2d8  (thumb)

undefined4 FUN_0c13d2d8(int param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  code *pcVar2;
  
  if (param_1 == 0) {
    return 0xfffffff7;
  }
  if (*(int *)(param_1 + 4) != 0) {
    if ((param_2 != 0) && (param_3 != 0)) {
      if (*(int *)(param_1 + 8) != 0) {
        pcVar2 = *(code **)(*(int *)(param_1 + 8) + 0x10);
        if (pcVar2 != (code *)0x0) {
          uVar1 = (*pcVar2)();
          return uVar1;
        }
        return 0xffffffa1;
      }
      FUN_0c124180(0x2cb2b08c,0x65,0,0,param_4);
    }
    return 0xffffffea;
  }
  return 0xfffffff7;
}


