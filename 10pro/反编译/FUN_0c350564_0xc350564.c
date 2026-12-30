// FUN_0c350564 @ 0xc350564  (thumb)

void FUN_0c350564(undefined4 *param_1)

{
  ushort *puVar1;
  short *psVar2;
  short *psVar3;
  uint uVar4;
  undefined1 auStack_c4 [184];
  
  if (*(ushort *)(param_1 + 1) < 2) {
    return;
  }
  psVar3 = (short *)*param_1;
  uVar4 = 0;
  psVar2 = psVar3 + (uint)*(ushort *)(param_1 + 1) * 2;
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
    FUN_0c12a8bc(auStack_c4,0xb4,0x2cb6e558,0x2cd0b41c);
    electronic(auStack_c4);
    return;
  }
  func_0x0c4c8980(auStack_c4,0,0xb4);
  FUN_0c12a8bc(auStack_c4,0xb4,0x2cb6e534,0x2cd0b41c,uVar4);
  electronic(auStack_c4);
  return;
}


