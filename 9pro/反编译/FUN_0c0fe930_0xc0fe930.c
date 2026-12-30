// FUN_0c0fe930 @ 0xc0fe930  (thumb)

uint FUN_0c0fe930(int param_1,uint param_2,undefined4 param_3)

{
  byte bVar1;
  uint uVar2;
  
  uVar2 = FUN_0c0f7c34(param_1,param_3);
  bVar1 = *(byte *)(uVar2 + 8);
  if ((bVar1 & 0xf) == 0) {
    *(byte *)(param_1 + 6) = (byte)(1 << (param_2 & 0xff)) | *(byte *)(param_1 + 6);
    uVar2 = bVar1 & 0xf;
  }
  return uVar2;
}


