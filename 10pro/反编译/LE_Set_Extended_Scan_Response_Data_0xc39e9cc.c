// LE_Set_Extended_Scan_Response_Data @ 0xc39e9cc  (FUN_0c3a2658)

void LE_Set_Extended_Scan_Response_Data(int param_1)

{
  undefined1 auStack_e0 [8];
  int iStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined1 uStack_20;
  
  iRam200ce7dc = iRam200ce7dc + 1;
  func_0x0c4c8980(auStack_e0,0,200);
  auStack_e0[0] = 8;
  uStack_20 = 0x18;
  iStack_d8 = iRam200ce7dc;
  uStack_d4 = uRam200ce7e0;
  uStack_d0 = uRam200ce7e4;
  uStack_cc = uRam200ce7e8;
  func_0x0c2297a0(*(undefined4 *)(param_1 + 0x20),auStack_e0,uRam2cd11308);
  return;
}


