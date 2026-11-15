// FUN_0c165ab8 @ 0xc165ab8  (FUN_0c3a2658)

void FUN_0c165ab8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint *puVar2;
  undefined8 uVar3;
  
  uVar3 = CONCAT44(param_1,iRam200c8d8c);
  if (0 < iRam200c8d8c) {
    func_0x0c4c83c0(0x11,0x2ccd294c,0x2ccd4676,0x200c8d0c,param_4);
    uVar3 = func_0x0c124180(0x2ccd4669,0xaf0,0x2cccd7a2);
  }
  puVar2 = *(uint **)((int)uVar3 * 4 + 0x2ccdadfc);
  uVar1 = (uint)((ulonglong)uVar3 >> 0x20) | *puVar2 & 0xfffffffe;
  if ((int)uVar3 == 3) {
    uVar1 = uVar1 & 0xffffefff;
  }
  *puVar2 = uVar1;
  return;
}


