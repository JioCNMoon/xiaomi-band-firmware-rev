// FUN_0c4df9b0 @ 0xc4df9b0  (thumb)

undefined1 FUN_0c4df9b0(int param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
  undefined1 uVar2;
  int iVar3;
  bool bVar4;
  undefined1 auStack_fc [32];
  undefined1 *apuStack_dc [2];
  undefined1 auStack_d4 [32];
  undefined1 auStack_b4 [32];
  undefined1 auStack_94 [64];
  undefined1 auStack_54 [32];
  undefined1 auStack_34 [32];
  int iStack_14;
  uint uStack_10;
  undefined1 *puStack_c;
  
  apuStack_dc[0] = auStack_b4;
  apuStack_dc[1] = auStack_d4;
  puStack_c = (undefined1 *)0x0;
  uStack_10 = 0;
  do {
    if (0x3f < uStack_10) {
LAB_0c4dfa0a:
      FUN_0c4df8da(auStack_b4,param_2);
      FUN_0c4df8da(auStack_54,param_1);
      FUN_0c4df8da(auStack_34,param_1 + 0x20);
      iStack_14 = FUN_0c4de8ac(auStack_b4,auStack_b4,0x2c7baef4);
      FUN_0c4de8ac(auStack_d4,auStack_b4,0x2c7baef4);
      iVar3 = iStack_14;
      if (iStack_14 == 0) {
        iVar3 = 1;
      }
      bVar1 = (byte)iVar3;
      if (iStack_14 != 0) {
        bVar1 = 0;
      }
      FUN_0c4df5f8(auStack_94,auStack_54,apuStack_dc[bVar1],puStack_c,0x101);
      miwear_sar_info_free_buf(param_3,auStack_94);
      iVar3 = FUN_0c4df228(auStack_94);
      bVar4 = iVar3 == 0;
      if (bVar4) {
        iVar3 = 1;
      }
      uVar2 = (undefined1)iVar3;
      if (!bVar4) {
        uVar2 = 0;
      }
      return uVar2;
    }
    iVar3 = (*pcRam200af09c)(auStack_fc,0x20);
    if ((iVar3 != 0) && (iVar3 = FUN_0c4de6b2(auStack_fc), iVar3 == 0)) {
      puStack_c = auStack_fc;
      goto LAB_0c4dfa0a;
    }
    uStack_10 = uStack_10 + 1;
  } while( true );
}


