// FUN_0c0adc00 @ 0xc0adc00  (thumb)

int FUN_0c0adc00(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uStack_a4;
  uint uStack_a0;
  undefined1 *puStack_9c;
  undefined4 uStack_98;
  uint uStack_94;
  undefined4 *puStack_90;
  undefined1 auStack_8c [56];
  undefined4 auStack_54 [7];
  undefined4 auStack_38 [9];
  
  if (*(uint *)(param_1 + 4) < 0xf) {
    iVar1 = 0;
  }
  else {
    uStack_94 = *(uint *)(param_1 + 4) - 0xe;
    uStack_98 = 1;
    if (uStack_94 < 0xf) {
      puStack_90 = auStack_54;
      func_0x0c4349c0(puStack_90,0,0x3c);
      func_0x0c4349f0(auStack_54,*(int *)(param_1 + 8) + 0x38,uStack_94 << 2);
      for (uVar2 = 0xe; uVar2 < *(uint *)(param_1 + 4); uVar2 = uVar2 + 1) {
        *(undefined4 *)(*(int *)(param_1 + 8) + uVar2 * 4) = 0;
      }
      iVar1 = FUN_0c484cf4(param_1,param_1,&uStack_98);
      if (iVar1 == 0) {
        uStack_a4 = uStack_98;
        uStack_a0 = uStack_94;
        puStack_9c = auStack_8c;
        func_0x0c4349f0(puStack_9c,auStack_54,0x38);
        iVar1 = codec_int_stream_restore_chan_vol(&uStack_a4,0xe0);
        if ((iVar1 == 0) && (iVar1 = FUN_0c484cf4(param_1,param_1,&uStack_a4), iVar1 == 0)) {
          for (uVar2 = 7; uVar2 < uStack_94; uVar2 = uVar2 + 1) {
            auStack_38[uVar2 - 7] = 0;
          }
          iVar1 = FUN_0c484cf4(&uStack_98,&uStack_98,&uStack_a4);
          if (iVar1 == 0) {
            uStack_94 = 0xf;
            iVar1 = FUN_0c48496c(&uStack_98,0xe0);
            if (iVar1 == 0) {
              iVar1 = FUN_0c484cf4(param_1,param_1,&uStack_98);
            }
          }
        }
      }
    }
    else {
      iVar1 = -0x4f80;
    }
  }
  return iVar1;
}


