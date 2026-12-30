// FUN_0c2e156c @ 0xc2e156c  (thumb)

void FUN_0c2e156c(int param_1,uint param_2)

{
  uint *puStack_20;
  uint uStack_1c;
  
  FUN_0c2df2b4(&puStack_20,param_1 + 0x18);
  if (param_2 == ((int)(3 << (uStack_1c & 0xff) & *puStack_20) >> (uStack_1c & 0xff) & 0xffU)) {
    return;
  }
  FUN_0c2df2b4(&puStack_20,param_1 + 0x18);
  *puStack_20 = *puStack_20 & ~(3 << (uStack_1c & 0xff)) | (param_2 & 3) << (uStack_1c & 0xff);
  FUN_0c2de3e4(param_1);
  return;
}


