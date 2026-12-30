// FUN_0c354820 @ 0xc354820  (thumb)

void FUN_0c354820(undefined4 *param_1)

{
  uint uVar1;
  byte *pbStack_1c;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  pbStack_1c = (byte *)*param_1;
  uStack_18 = param_1[1];
  puStack_14 = param_1;
  while ((uVar1 = *pbStack_1c - 9 & 0xff, uVar1 < 0x18 && (-1 < (-0x800014 >> uVar1) << 0x1f))) {
    FUN_0c469c48(&pbStack_1c);
  }
  FUN_0c469c3a();
  return;
}


