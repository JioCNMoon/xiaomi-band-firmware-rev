// FUN_0c18329c @ 0xc18329c  (thumb)

void FUN_0c18329c(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte *pbVar1;
  byte *pbVar2;
  
  pbVar2 = (byte *)*param_1;
  FUN_0c2fdba4(*(undefined4 *)(pbVar2 + 0xc));
  if ((int)((uint)*pbVar2 << 0x1f) < 0) {
    pbVar1 = *(byte **)(pbVar2 + 8);
  }
  else {
    pbVar1 = pbVar2 + 1;
  }
  FUN_0c06b0e8(6,0x2c6676e4,0x2c667670,pbVar1,param_4);
  FUN_0c474e56(pbVar2 + 0x6c);
  FUN_0c0761d8(pbVar2);
  FUN_0c17fdac(pbVar2);
  return;
}


