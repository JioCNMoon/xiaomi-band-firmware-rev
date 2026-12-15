// FUN_0cb2f078 @ 0xcb2f078  (thumb)

undefined4 FUN_0cb2f078(undefined4 param_1,int param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  for (uVar3 = 0; uVar3 < param_3; uVar3 = uVar3 + 1) {
    uVar1 = FUN_0c61c330();
    uVar2 = uVar1 ^ uVar1 >> 8;
    *(byte *)(param_2 + uVar3) = (byte)uVar2 ^ (byte)(uVar2 >> 0x10) ^ (byte)(uVar1 >> 0x18);
  }
  return 0;
}


