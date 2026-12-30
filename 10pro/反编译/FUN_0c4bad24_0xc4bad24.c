// FUN_0c4bad24 @ 0xc4bad24  (thumb)

void FUN_0c4bad24(int param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  char in_stack_00000008;
  
  iVar1 = FUN_0c4caed4();
  if (iVar1 != 0) {
    FUN_0c4cae70();
  }
  if (param_1 != 0) {
    if (in_stack_00000008 == '\x02') {
      FUN_0c130d20(3,0x2cbb0e3c,0x2cb7aa24,0x2cd26960);
    }
    else {
      if (((param_3 & 0xff) - 1 < 10) || ((param_3 & 0xff) == 0x14)) {
        FUN_0c130d20(3,0x2cbb0e5c,0x2cb7aa24,0x2cd26960);
        return;
      }
      iVar1 = FUN_0c4f7e94(param_1,0x18);
      if (iVar1 == 0) {
        FUN_0c130d20(3,0x2cbb0e78,0x2cb7aa24,0x2cd26960);
        return;
      }
      FUN_0c4f8924(1);
    }
  }
  return;
}


