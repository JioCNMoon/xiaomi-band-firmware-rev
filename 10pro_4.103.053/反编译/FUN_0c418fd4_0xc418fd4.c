// FUN_0c418fd4 @ 0xc418fd4  (thumb)

void FUN_0c418fd4(undefined4 *param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  uint uVar3;
  
  pbVar1 = (byte *)*param_1;
  do {
    pbVar2 = pbVar1;
    uVar3 = *pbVar2 - 9 & 0xff;
    if (0x17 < uVar3) break;
    pbVar1 = pbVar2 + 1;
  } while ((int)((0x800013U >> uVar3) << 0x1f) < 0);
  *param_1 = pbVar2;
  param_1[1] = param_1[1];
  return;
}


