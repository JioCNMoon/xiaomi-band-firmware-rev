// miwear_seqnum @ 0xc173338  (FUN_0c3a2658)

void miwear_seqnum(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 in_lr;
  undefined8 uVar5;
  
  uVar5 = CONCAT44(param_2,param_1);
  do {
    iVar1 = func_0x0c173248(param_1);
  } while (iVar1 == 0);
  if (param_1 < 4) goto LAB_0c1732fc;
  func_0x0c4c83c0(0x11,0x2cccfd7a,param_1,param_4,param_4,in_lr);
  uVar2 = 0x2bd;
  uVar3 = 0x2cccfd8e;
  while( true ) {
    uVar5 = func_0x0c124180(0x2ccdaf73,uVar2,uVar3);
LAB_0c1732fc:
    puVar4 = *(undefined4 **)((int)uVar5 * 0xc + 0x2ccdb008);
    if ((puVar4[0x12] & 2) == 0) break;
    func_0x0c4c83c0(0x11,0x2cccff39);
    uVar2 = 0x2be;
    uVar3 = 0x2cccff56;
  }
  *puVar4 = (int)((ulonglong)uVar5 >> 0x20);
  return;
}


