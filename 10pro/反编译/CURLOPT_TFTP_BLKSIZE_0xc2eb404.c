// CURLOPT_TFTP_BLKSIZE @ 0xc2eb404  (thumb)

void CURLOPT_TFTP_BLKSIZE(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined1 auStack_2dc [60];
  undefined1 auStack_2a0 [64];
  undefined4 uStack_260;
  undefined2 uStack_25c;
  
  func_0x0c4c8980(auStack_2dc,0,0x2c4);
  uStack_260 = *param_2;
  uStack_25c = *(undefined2 *)(param_2 + 1);
  FUN_0c130bd8(auStack_2a0,param_3,0x3f);
  FUN_0c2eea54(param_1,auStack_2dc,0x112);
  return;
}


