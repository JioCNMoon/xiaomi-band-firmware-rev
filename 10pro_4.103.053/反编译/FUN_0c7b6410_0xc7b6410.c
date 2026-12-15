// FUN_0c7b6410 @ 0xc7b6410  (thumb)

undefined4 FUN_0c7b6410(int param_1,int param_2)

{
  uint uVar1;
  code *pcVar2;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    FUN_0ca4ef40(3,0,0x2cc68d44,0x2cc93848,0x2cde4f40);
  }
  else {
    uVar1 = *(int *)(param_2 + 2) - 1;
    if (uVar1 < 0x21) {
      pcVar2 = *(code **)(uVar1 * 4 + 0x2cde4fd4);
      if (pcVar2 != (code *)0x0) {
        (*pcVar2)();
        return 0;
      }
    }
    else {
      FUN_0ca4ef40(3,0,0x2cc9bb60,0x2cc93848,0x2cde4f40);
    }
  }
  return 0xffffffff;
}


