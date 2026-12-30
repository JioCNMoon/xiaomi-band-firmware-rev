// FUN_0c16019c @ 0xc16019c  (thumb)

void FUN_0c16019c(uint param_1,byte param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint *puVar5;
  undefined4 in_lr;
  undefined8 uVar6;
  
  uVar2 = (uint)param_2;
  do {
    iVar1 = FUN_0c173248(param_1);
  } while (iVar1 == 0);
  if (param_1 < 4) goto LAB_0c1732fc;
  func_0x0c4c83c0(0x11,0x2cccfd7a,param_1,param_4,param_4,in_lr);
  uVar3 = 0x2bd;
  uVar4 = 0x2cccfd8e;
  while( true ) {
    uVar6 = FUN_0c124180(0x2ccdaf73,uVar3,uVar4);
    uVar2 = (uint)((ulonglong)uVar6 >> 0x20);
    param_1 = (uint)uVar6;
LAB_0c1732fc:
    puVar5 = *(uint **)(param_1 * 0xc + 0x2ccdb008);
    if ((puVar5[0x12] & 2) == 0) break;
    func_0x0c4c83c0(0x11,0x2cccff39);
    uVar3 = 0x2be;
    uVar4 = 0x2cccff56;
  }
  *puVar5 = uVar2;
  return;
}


