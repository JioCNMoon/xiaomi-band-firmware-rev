// FUN_0c6ece24 @ 0xc6ece24  (thumb)

void FUN_0c6ece24(int param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  byte bVar2;
  bool bVar3;
  undefined1 auStack_b0 [32];
  undefined1 auStack_90 [32];
  undefined1 auStack_70 [32];
  undefined1 auStack_50 [32];
  undefined1 auStack_30 [32];
  uint uStack_10;
  int iStack_c;
  
  FUN_0c6ebfc0(auStack_30,param_2);
  FUN_0c6ebfc0(auStack_70,param_2 + 0x20);
  FUN_0c6ecc00(auStack_30,auStack_70,auStack_50,auStack_90,param_4);
  for (iStack_c = param_5 + -2; 0 < iStack_c; iStack_c = iStack_c + -1) {
    iVar1 = FUN_0c6ebf0e(param_3,iStack_c);
    bVar3 = iVar1 == 0;
    if (bVar3) {
      iVar1 = 1;
    }
    bVar2 = (byte)iVar1;
    if (!bVar3) {
      bVar2 = 0;
    }
    uStack_10 = (uint)bVar2;
    FUN_0c6ecd20(auStack_50 + (1 - uStack_10) * 0x20,auStack_90 + (1 - uStack_10) * 0x20,
                 auStack_50 + uStack_10 * 0x20,auStack_90 + uStack_10 * 0x20);
    FUN_0c6ecc68(auStack_50 + uStack_10 * 0x20,auStack_90 + uStack_10 * 0x20,
                 auStack_50 + (1 - uStack_10) * 0x20,auStack_90 + (1 - uStack_10) * 0x20);
  }
  iVar1 = FUN_0c6ebf0e(param_3,0);
  bVar3 = iVar1 == 0;
  if (bVar3) {
    iVar1 = 1;
  }
  bVar2 = (byte)iVar1;
  if (!bVar3) {
    bVar2 = 0;
  }
  uStack_10 = (uint)bVar2;
  FUN_0c6ecd20(auStack_50 + (1 - uStack_10) * 0x20,auStack_90 + (1 - uStack_10) * 0x20,
               auStack_50 + uStack_10 * 0x20,auStack_90 + uStack_10 * 0x20);
  FUN_0c6ec588(auStack_b0,auStack_30,auStack_50,0x2cd87e34);
  FUN_0c6ec830(auStack_b0,auStack_b0,auStack_90 + (1 - uStack_10) * 0x20);
  FUN_0c6ec830(auStack_b0,auStack_b0,param_2);
  FUN_0c6ec87c(auStack_b0,auStack_b0,0x2cd87e34);
  FUN_0c6ec830(auStack_b0,auStack_b0,param_2 + 0x20);
  FUN_0c6ec830(auStack_b0,auStack_b0,auStack_50 + (1 - uStack_10) * 0x20);
  FUN_0c6ecc68(auStack_50 + uStack_10 * 0x20,auStack_90 + uStack_10 * 0x20,
               auStack_50 + (1 - uStack_10) * 0x20,auStack_90 + (1 - uStack_10) * 0x20);
  FUN_0c6ecbc0(auStack_50,auStack_90,auStack_b0);
  FUN_0c6ebfc0(param_1,auStack_50);
  FUN_0c6ebfc0(param_1 + 0x20,auStack_90);
  return;
}


