// FUN_0c4df5f8 @ 0xc4df5f8  (thumb)

void FUN_0c4df5f8(int param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5)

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
  
  FUN_0c4de794(auStack_30,param_2);
  FUN_0c4de794(auStack_70,param_2 + 0x20);
  miwear_sar_send_complete(auStack_30,auStack_70,auStack_50,auStack_90,param_4);
  for (iStack_c = param_5 + -2; 0 < iStack_c; iStack_c = iStack_c + -1) {
    iVar1 = miwear_sar_build_data_frame(param_3,iStack_c);
    bVar3 = iVar1 == 0;
    if (bVar3) {
      iVar1 = 1;
    }
    bVar2 = (byte)iVar1;
    if (!bVar3) {
      bVar2 = 0;
    }
    uStack_10 = (uint)bVar2;
    FUN_0c4df4f4(auStack_50 + (1 - uStack_10) * 0x20,auStack_90 + (1 - uStack_10) * 0x20,
                 auStack_50 + uStack_10 * 0x20,auStack_90 + uStack_10 * 0x20);
    FUN_0c4df43c(auStack_50 + uStack_10 * 0x20,auStack_90 + uStack_10 * 0x20,
                 auStack_50 + (1 - uStack_10) * 0x20,auStack_90 + (1 - uStack_10) * 0x20);
  }
  iVar1 = miwear_sar_build_data_frame(param_3,0);
  bVar3 = iVar1 == 0;
  if (bVar3) {
    iVar1 = 1;
  }
  bVar2 = (byte)iVar1;
  if (!bVar3) {
    bVar2 = 0;
  }
  uStack_10 = (uint)bVar2;
  FUN_0c4df4f4(auStack_50 + (1 - uStack_10) * 0x20,auStack_90 + (1 - uStack_10) * 0x20,
               auStack_50 + uStack_10 * 0x20,auStack_90 + uStack_10 * 0x20);
  FUN_0c4ded5c(auStack_b0,auStack_30,auStack_50,0x2c7bae94);
  FUN_0c4df004(auStack_b0,auStack_b0,auStack_90 + (1 - uStack_10) * 0x20);
  FUN_0c4df004(auStack_b0,auStack_b0,param_2);
  FUN_0c4df050(auStack_b0,auStack_b0,0x2c7bae94);
  FUN_0c4df004(auStack_b0,auStack_b0,param_2 + 0x20);
  FUN_0c4df004(auStack_b0,auStack_b0,auStack_50 + (1 - uStack_10) * 0x20);
  FUN_0c4df43c(auStack_50 + uStack_10 * 0x20,auStack_90 + uStack_10 * 0x20,
               auStack_50 + (1 - uStack_10) * 0x20,auStack_90 + (1 - uStack_10) * 0x20);
  FUN_0c4df394(auStack_50,auStack_90,auStack_b0);
  FUN_0c4de794(param_1,auStack_50);
  FUN_0c4de794(param_1 + 0x20,auStack_90);
  return;
}


