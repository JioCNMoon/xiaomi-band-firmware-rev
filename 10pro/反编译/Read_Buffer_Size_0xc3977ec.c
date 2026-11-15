// Read_Buffer_Size @ 0xc3977ec  (FUN_0c3a2658)

void Read_Buffer_Size(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 auStack_90 [32];
  
  if (*(char *)(param_2 + 0xa0) == '\x01') {
    func_0x0c130d20(6,0x2cb770b4,0x2cb767a4);
    auStack_90[0] = 4;
    func_0x0c130d20(6,0x2cb76c0c,0x2cb767a4);
    uVar4 = (uint)uRam2cd464c8;
    uVar2 = func_0x0c2297a0(*(undefined4 *)(param_1 + 0x2e8),auStack_90,uVar4);
    if (uVar2 != uVar4) {
      func_0x0c130d20(3,0x2cb76c28,0x2cb767a4,0xffffffff);
    }
  }
  else {
    func_0x0c4c8980(auStack_90,0,0x7f);
    func_0x0c31adb0(0x2cb72514,auStack_90,auStack_90);
    iVar1 = func_0x0c4c9518(auStack_90,0x2cb96a90);
    if (iVar1 == 0) {
      func_0x0c130d20(6,0x2cb770cc,0x2cb767a4);
      return;
    }
    if (*(int *)(param_1 + 0x2e0) == 0x2a) {
      func_0x0c130d20(6,0x2cb770dc,0x2cb767a4);
      return;
    }
    Read_Local_Supported_Commands(param_1,0x2cbfca98);
    FUN_unresolved(param_1);
    puVar3 = *(undefined4 **)(param_1 + 0x10);
    *(undefined4 *)(param_1 + 0x2e4) = 0;
    *puVar3 = 3600000;
    puVar3[1] = 0;
    hr_mode_state(param_1,*(undefined4 *)(param_1 + 0x10));
  }
  return;
}


