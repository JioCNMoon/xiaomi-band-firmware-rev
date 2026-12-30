// FUN_0c6f0a88 @ 0xc6f0a88  (thumb)

undefined1 FUN_0c6f0a88(undefined4 param_1,char *param_2)

{
  undefined4 uVar1;
  undefined1 uVar2;
  bool bVar3;
  undefined1 auStack_f4 [64];
  undefined1 auStack_b4 [64];
  undefined1 auStack_74 [32];
  undefined1 auStack_54 [64];
  int iStack_14;
  char *pcStack_10;
  undefined4 uStack_c;
  
  uVar1 = func_0x0c4c85b0(param_1);
  FUN_0c6f2e9e(param_1,uVar1,auStack_54);
  FUN_0c6f49c4(auStack_54,auStack_54,0x40,0,auStack_74);
  uStack_c = 0x2cd8a444;
  if (*param_2 == '1') {
    FUN_0c6f2da4(0x2cd8a4c8,0x2cd89440,0x2cd89424,0x2cd8aac8,0x315);
    uStack_c = 0x2cd8a4f8;
  }
  uVar1 = func_0x0c4c85b0(uStack_c);
  FUN_0c6f2e9e(uStack_c,uVar1,auStack_b4);
  pcStack_10 = param_2 + 2;
  FUN_0c6f2da4(0x2cd8a57c,0x2cd89440,0x2cd89424,0x2cd8aac8,0x31e,pcStack_10);
  uVar1 = func_0x0c4c85b0(pcStack_10);
  FUN_0c6f2da4(0x2cd8a5a8,0x2cd89440,0x2cd89424,0x2cd8aac8,799,uVar1);
  FUN_0c6f2e9e(pcStack_10,0x80,auStack_f4);
  iStack_14 = FUN_0c6ed444(auStack_b4,auStack_74,auStack_f4);
  FUN_0c6f2da4(0x2cd8a5d8,0x2cd89440,0x2cd89424,0x2cd8aac8,0x324,iStack_14);
  bVar3 = iStack_14 == 1;
  if (bVar3) {
    iStack_14 = 1;
  }
  uVar2 = (undefined1)iStack_14;
  if (!bVar3) {
    uVar2 = 0;
  }
  return uVar2;
}


