// FUN_0c317636 @ 0xc317636  (thumb)

undefined4 FUN_0c317636(uint *param_1,byte *param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  
  pbVar2 = (byte *)*param_1;
  if ((pbVar2 < (byte *)param_1[1]) && (0 < (int)param_1[1] - (int)pbVar2)) {
    bVar1 = *pbVar2;
    *param_2 = bVar1;
    if (0x10 < bVar1) {
      return 5;
    }
    uVar3 = *param_1;
    if ((uVar3 < param_1[1]) && ((uint)(byte)(bVar1 + 1) == param_1[1] - uVar3)) {
      func_0x0c4349f0(param_2 + 1,uVar3 + 1,bVar1,(uint)(byte)(bVar1 + 1),param_4);
      return 0;
    }
  }
  return 4;
}


