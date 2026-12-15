// FUN_0c4efa6c @ 0xc4efa6c  (thumb)

undefined4 FUN_0c4efa6c(byte *param_1,uint param_2)

{
  int iVar1;
  byte *pbVar2;
  uint uVar3;
  
  if (param_2 == 0) {
    if (param_1 == (byte *)0x0) {
      return 0x151;
    }
    param_2 = func_0x0c5975d8();
  }
  if (param_2 - 3 < 0xe) {
    uVar3 = (uint)*(byte *)(param_1[param_2 - 1] + 0x2cdb4f68) +
            *(byte *)(*param_1 + 0x2cdb4f68) + param_2;
    if ((((uVar3 < 0x45) && (param_2 == *(byte *)(uVar3 + 0x2cdb4f20))) &&
        (pbVar2 = *(byte **)(uVar3 * 8 + 0x2cdb4cf8), (uint)*pbVar2 == (uint)*param_1)) &&
       (iVar1 = FUN_0ca4ed90(param_1 + 1,pbVar2 + 1), iVar1 == 0)) {
      return *(undefined4 *)(uVar3 * 8 + 0x2cdb4cfc);
    }
  }
  FUN_0ca4ef40(3,0,0x2cc22f30,0x2cc22f24,0x65,param_1);
  return 0x151;
}


