/* Read_Num_Broadcast_Retransmissions @ 0xc390e58 */

undefined4
Read_Num_Broadcast_Retransmissions(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  if (*(char *)(param_4 + param_1 + 0x67c) == '\x05') {
    func_0x0c38f088(param_4 + param_1,param_1 + 0xb0);
  }
  func_0x0c4c8e04(param_1 + 0xb0);
  return 0;
}

