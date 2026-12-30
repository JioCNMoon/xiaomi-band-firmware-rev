// FUN_0c3b9b80 @ 0xc3b9b80  (thumb)

int FUN_0c3b9b80(int param_1)

{
  undefined1 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_r6;
  int unaff_r7;
  undefined1 unaff_r10;
  
  if (param_1 < 0) {
    nfc_app_bridge_sem_timedwait();
    FUN_0c06b0e8(3,0x2c74bdb0,0x2c64a7b2,0x2c74c31f);
  }
  else {
    puVar1 = (undefined1 *)FUN_0c071170(unaff_r6 + 0x14);
    if (puVar1 == (undefined1 *)0x0) {
      FUN_0c06b0e8(3,0x2c6a911d,0x2c64a7b2,0x2c74c31f);
    }
    else {
      *(undefined1 **)(puVar1 + 0x10) = puVar1 + 0x14;
      *puVar1 = unaff_r10;
      func_0x0c4349f0();
      uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
      *(int *)(puVar1 + 4) = unaff_r6;
      *(undefined4 *)(puVar1 + 0xc) = uVar3;
      *(undefined4 *)(unaff_r7 + 8) = *(undefined4 *)(unaff_r7 + 0x34);
      *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(unaff_r7 + 0x38);
      *(undefined1 **)(unaff_r7 + 4) = puVar1;
      iVar2 = FUN_0c0429b4(param_1,unaff_r7 + 4,0xc,0);
      if (-1 < iVar2) {
        FUN_0c083370(param_1);
        return 0;
      }
      FUN_0c070790(puVar1);
      FUN_0c083370(param_1);
      nfc_app_bridge_sem_timedwait();
      FUN_0c06b0e8(3,0x2c74bddd,0x2c64a7b2,0x2c74c31f);
    }
    param_1 = -1;
  }
  return param_1;
}


