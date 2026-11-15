// LE_Transmitter_Test_v2 @ 0xc39e43a  (FUN_0c3a2658)

void LE_Transmitter_Test_v2(undefined4 param_1,int param_2)

{
  if (*(int *)(param_2 + 8) != iRam200ce7dc) {
    func_0x0c130d20(6,0x2cb782d0,0x2cb782c4,uRam200ce7e0,*(undefined4 *)(param_2 + 0xc));
    iRam200ce7dc = *(int *)(param_2 + 8);
    uRam200ce7e0 = *(undefined4 *)(param_2 + 0xc);
    uRam200ce7e4 = *(undefined4 *)(param_2 + 0x10);
    uRam200ce7e8 = *(undefined4 *)(param_2 + 0x14);
  }
  return;
}


