// FUN_0ca38bf4 @ 0xca38bf4  (thumb)

bool FUN_0ca38bf4(int param_1,uint param_2)

{
  bool bVar1;
  int iVar2;
  uint uStack_20;
  uint uStack_1c;
  uint uStack_18;
  uint uStack_14;
  
  iVar2 = FUN_0ca2ed14(param_1,&uStack_20,0x10);
  if (*(int *)(param_1 + 0xf8) != 0) {
    uStack_20 = uStack_20 << 0x18 | (uStack_20 >> 8 & 0xff) << 0x10 |
                (uStack_20 >> 0x10 & 0xff) << 8 | uStack_20 >> 0x18;
    uStack_1c = uStack_1c << 0x18 | (uStack_1c >> 8 & 0xff) << 0x10 |
                (uStack_1c >> 0x10 & 0xff) << 8 | uStack_1c >> 0x18;
    uStack_18 = uStack_18 << 0x18 | (uStack_18 >> 8 & 0xff) << 0x10 |
                (uStack_18 >> 0x10 & 0xff) << 8 | uStack_18 >> 0x18;
    uStack_14 = uStack_14 << 0x18 | (uStack_14 >> 8 & 0xff) << 0x10 |
                (uStack_14 >> 0x10 & 0xff) << 8 | uStack_14 >> 0x18;
  }
  if ((((iVar2 == 0x10) && (uStack_20 == 0x10)) && (uStack_1c == 0x5941ff53)) && (uStack_18 == 8)) {
    bVar1 = uStack_14 == param_2;
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}


