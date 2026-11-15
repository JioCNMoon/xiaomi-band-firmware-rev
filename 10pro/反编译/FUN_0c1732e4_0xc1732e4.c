// FUN_0c1732e4 @ 0xc1732e4  (FUN_0c3a2658)

void FUN_0c1732e4
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  bool in_ZR;
  bool in_CY;
  undefined8 uVar4;
  
  uVar4 = CONCAT44(param_2,param_1);
  if (!in_CY || in_ZR) goto LAB_0c1732fc;
  func_0x0c4c83c0(0x11,0x2cccfd7a,param_3,param_4,param_4);
  uVar1 = 0x2bd;
  uVar2 = 0x2cccfd8e;
  while( true ) {
    uVar4 = func_0x0c124180(0x2ccdaf73,uVar1,uVar2);
LAB_0c1732fc:
    puVar3 = *(undefined4 **)((int)uVar4 * 0xc + 0x2ccdb008);
    if ((puVar3[0x12] & 2) == 0) break;
    func_0x0c4c83c0(0x11,0x2cccff39);
    uVar1 = 0x2be;
    uVar2 = 0x2cccff56;
  }
  *puVar3 = (int)((ulonglong)uVar4 >> 0x20);
  return;
}


