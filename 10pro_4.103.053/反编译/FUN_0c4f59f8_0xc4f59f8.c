// FUN_0c4f59f8 @ 0xc4f59f8  (thumb)

undefined4 FUN_0c4f59f8(byte *param_1)

{
  uint uVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  
  if (param_1 != (byte *)0x0) {
    uVar1 = func_0x0c5975d8();
    if (uVar1 - 3 < 0xe) {
      uVar4 = (uint)*(byte *)(param_1[uVar1 - 1] + 0x2cdb4f68) +
              *(byte *)(*param_1 + 0x2cdb4f68) + uVar1;
      if ((((uVar4 < 0x45) && (uVar1 == *(byte *)(uVar4 + 0x2cdb4f20))) &&
          (pbVar3 = *(byte **)(uVar4 * 8 + 0x2cdb4cf8), (uint)*pbVar3 == (uint)*param_1)) &&
         (iVar2 = FUN_0ca4ed90(param_1 + 1,pbVar3 + 1), iVar2 == 0)) {
        return *(undefined4 *)(uVar4 * 8 + 0x2cdb4cfc);
      }
    }
    FUN_0ca4ef40(3,0,0x2cc22f30,0x2cc22f24,0x65,param_1);
  }
  return 0x151;
}


