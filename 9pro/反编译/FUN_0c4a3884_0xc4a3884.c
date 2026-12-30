// FUN_0c4a3884 @ 0xc4a3884  (thumb)

void FUN_0c4a3884(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint *puVar2;
  undefined8 uVar3;
  
  uVar3 = CONCAT44(param_1,iRam200ae438);
  if (0 < iRam200ae438) {
    func_0x0c434630(0x11,0x2c64bb12,0x2c7a465c,0x200ae3c0,param_4);
    uVar3 = FUN_0c064b8a(0x2c7a457b,0xa9e,0x2c7a440d);
  }
  puVar2 = *(uint **)((int)uVar3 * 4 + 0x2c7ac2cc);
  uVar1 = (uint)((ulonglong)uVar3 >> 0x20) | *puVar2 & 0xfffffffe;
  if ((int)uVar3 == 3) {
    uVar1 = uVar1 & 0xffffefff;
  }
  *puVar2 = uVar1;
  return;
}


