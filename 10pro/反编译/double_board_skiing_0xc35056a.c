// double_board_skiing @ 0xc35056a  (FUN_0c3a2658)

void double_board_skiing(undefined4 *param_1,int param_2)

{
  ushort *puVar1;
  short *psVar2;
  short *psVar3;
  uint uVar4;
  undefined1 auStack_c4 [184];
  
  psVar3 = (short *)*param_1;
  uVar4 = 0;
  psVar2 = psVar3 + param_2 * 2;
  do {
    while (*psVar3 == 0x1006) {
      puVar1 = (ushort *)(psVar3 + 1);
      psVar3 = psVar3 + 2;
      uVar4 = uVar4 | *puVar1;
      if (psVar3 == psVar2) goto LAB_0c3505a4;
    }
    if (*psVar3 == 0x1008) {
      uVar4 = uVar4 | (uint)(ushort)psVar3[1] << 0x10;
    }
    psVar3 = psVar3 + 2;
  } while (psVar3 != psVar2);
LAB_0c3505a4:
  if (uVar4 == 0) {
    func_0x0c4c8980(auStack_c4,0,0xb4);
    func_0x0c12a8bc(auStack_c4,0xb4,0x2cb6e558,0x2cd0b41c);
    func_0x0c352810(auStack_c4);
    return;
  }
  func_0x0c4c8980(auStack_c4,0,0xb4);
  func_0x0c12a8bc(auStack_c4,0xb4,0x2cb6e534,0x2cd0b41c,uVar4);
  func_0x0c352810(auStack_c4);
  return;
}


