// gap_pair_display_callback @ 0xc787150  (FUN_0c3a2658)

void gap_pair_display_callback(undefined4 *param_1,int param_2)

{
  short *psVar1;
  
  func_0x0c12a8bc(param_2,0x20,0x2cb417c4,*param_1);
  if (((char *)param_1[1] != (char *)0x0) && (*(char *)param_1[1] != '\0')) {
    func_0x0c12a8bc(param_2 + 0x60,0x40,0x2cb417c4);
    func_0x0c130d20(6,0x2cc85c44,0x2cda114c,0x272,param_1[1]);
  }
  psVar1 = (short *)param_1[2];
  if ((psVar1 != (short *)0x0) && (*psVar1 != 0)) {
    func_0x0c4c8db0(param_2 + 0x20,psVar1 + 1);
    *(uint *)(param_2 + 0xa0) = (uint)*(ushort *)param_1[2];
    func_0x0c130d20(6,0x2cc85c70,0x2cda114c,0x277,*(undefined2 *)param_1[2]);
    func_0x0c789694(0x2cc85c98,(undefined2 *)param_1[2] + 1,*(undefined2 *)param_1[2]);
    return;
  }
  return;
}


