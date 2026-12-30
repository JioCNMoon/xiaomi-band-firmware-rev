// FUN_0c4b098c @ 0xc4b098c  (thumb)

void FUN_0c4b098c(uint param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined8 uVar5;
  
  uVar5 = CONCAT44(param_2,param_1);
  do {
    iVar1 = FUN_0c4b089c(param_1);
  } while (iVar1 == 0);
  if (param_1 < 4) goto LAB_0c4b0950;
  func_0x0c434630(0x11,0x2c7acffa,param_1);
  uVar2 = 0x2bd;
  uVar3 = 0x2c7ad00e;
  while( true ) {
    uVar5 = FUN_0c064b8a(0x2c7ad284,uVar2,uVar3);
LAB_0c4b0950:
    puVar4 = *(undefined4 **)((int)uVar5 * 0xc + 0x2c7ad3c0);
    if ((puVar4[0x12] & 2) == 0) break;
    func_0x0c434630(0x11,0x2c7ad1b9);
    uVar2 = 0x2be;
    uVar3 = 0x2c7ad1d6;
  }
  *puVar4 = (int)((ulonglong)uVar5 >> 0x20);
  return;
}


