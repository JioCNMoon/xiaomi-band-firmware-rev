// FUN_0c4ad910 @ 0xc4ad910  (thumb)

void FUN_0c4ad910(int param_1,byte *param_2)

{
  uint uVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  
  uVar1 = func_0x0c5975d8(param_2);
  if (uVar1 - 4 < 7) {
    uVar4 = *(byte *)(*param_2 + 0x2cdb3348) + uVar1;
    if ((((uVar4 < 0xb) && (uVar1 == *(byte *)(uVar4 + 0x2cdb333c))) &&
        (pbVar3 = *(byte **)(uVar4 * 8 + 0x2cdb32e4), (uint)*pbVar3 == (uint)*param_2)) &&
       (iVar2 = FUN_0ca4ed90(param_2 + 1,pbVar3 + 1,uVar1 - 1), iVar2 == 0)) {
      *(undefined1 *)(param_1 + 0xa9) = *(undefined1 *)(uVar4 * 8 + 0x2cdb32e8);
      return;
    }
  }
  return;
}


