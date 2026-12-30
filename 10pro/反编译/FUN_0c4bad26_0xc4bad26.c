// FUN_0c4bad26 @ 0xc4bad26  (thumb)

void FUN_0c4bad26(int param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  uint uStack00000000;
  undefined4 uStack00000004;
  char in_stack_00000010;
  
  uStack00000000 = param_3;
  uStack00000004 = param_4;
  iVar1 = FUN_0c4caed4();
  if (iVar1 != 0) {
    FUN_0c4cae70();
  }
  if (param_1 != 0) {
    if (in_stack_00000010 == '\x02') {
      FUN_0c130d20(3,0x2cbb0e3c,0x2cb7aa24,0x2cd26960);
    }
    else {
      if (((uStack00000000 & 0xff) - 1 < 10) || ((uStack00000000 & 0xff) == 0x14)) {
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


