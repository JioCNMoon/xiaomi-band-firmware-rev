// FUN_0c4988c0 @ 0xc4988c0  (thumb)

void FUN_0c4988c0(uint param_1,byte param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint *puVar5;
  undefined8 uVar6;
  
  uVar2 = (uint)param_2;
  do {
    iVar1 = FUN_0c4b089c(param_1);
  } while (iVar1 == 0);
  if (param_1 < 4) goto LAB_0c4b0950;
  func_0x0c434630(0x11,0x2c7acffa,param_1);
  uVar3 = 0x2bd;
  uVar4 = 0x2c7ad00e;
  while( true ) {
    uVar6 = FUN_0c064b8a(0x2c7ad284,uVar3,uVar4);
    uVar2 = (uint)((ulonglong)uVar6 >> 0x20);
    param_1 = (uint)uVar6;
LAB_0c4b0950:
    puVar5 = *(uint **)(param_1 * 0xc + 0x2c7ad3c0);
    if ((puVar5[0x12] & 2) == 0) break;
    func_0x0c434630(0x11,0x2c7ad1b9);
    uVar3 = 0x2be;
    uVar4 = 0x2c7ad1d6;
  }
  *puVar5 = uVar2;
  return;
}


