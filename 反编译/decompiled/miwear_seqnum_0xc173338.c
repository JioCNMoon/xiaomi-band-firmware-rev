/* miwear_seqnum @ 0xc173338 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void miwear_seqnum(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  bool in_ZR;
  bool in_CY;
  undefined8 uVar4;
  
  uVar4 = CONCAT44(param_2,param_1);
  if (!in_CY || in_ZR) goto LAB_0c173350;
  func_0x0c4c8414(0x11,_DAT_0c173374,param_3,param_4,param_4);
  uVar1 = 0x2bd;
  uVar2 = uRam0c173378;
  while( true ) {
    uVar4 = func_0x0c1241d4(uRam0c17337c,uVar1,uVar2);
LAB_0c173350:
    puVar3 = *(undefined4 **)(iRam0c173380 + (int)uVar4 * 0xc);
    if ((puVar3[0x12] & 2) == 0) break;
    func_0x0c4c8414(0x11,uRam0c173384);
    uVar1 = 0x2be;
    uVar2 = uRam0c173388;
  }
  *puVar3 = (int)((ulonglong)uVar4 >> 0x20);
  return;
}

