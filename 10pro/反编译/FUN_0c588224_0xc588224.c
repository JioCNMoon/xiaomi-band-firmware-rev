// FUN_0c588224 @ 0xc588224  (thumb)

void FUN_0c588224(undefined4 *param_1)

{
  undefined1 auStack_d0 [8];
  undefined2 uStack_c8;
  undefined4 uStack_c4;
  int iStack_c0;
  
  if (iRam2011e654 != 0) {
    FUN_0c9e5108(iRam2011e654);
    iRam2011e654 = 0;
    func_0x0c4c8980(auStack_d0,0,0xc0);
    auStack_d0[0] = 2;
    uStack_c8 = 0x102;
    if (((param_1 != (undefined4 *)0x0) && (*(char *)((int)param_1 + 9) != '\x02')) &&
       (param_1[1] - 1 < 100)) {
      uStack_c4 = *param_1;
      iStack_c0 = param_1[1];
    }
    PcCmd(auStack_d0);
  }
  FUN_0c130d20(6,0x2cbe0b90,0x2cbe1664,0x2cd3b9c4);
  return;
}


