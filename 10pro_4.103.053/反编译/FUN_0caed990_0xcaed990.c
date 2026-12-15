// FUN_0caed990 @ 0xcaed990  (thumb)

int FUN_0caed990(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (param_1 == (undefined4 *)0x0) {
    uVar3 = 0xde;
  }
  else {
    if (param_2 != (undefined4 *)0x0) {
      iVar1 = FUN_0caed6d0(&uStack_30,&uStack_28);
      if (iVar1 != 0) {
        FUN_0caed17c(2,iVar1,0xe1);
        return iVar1;
      }
      uVar5 = norflash_calib_magic_word_valid_4(uStack_28,uStack_24,0x20000000,0x404ca5dc);
      uVar2 = (undefined4)((ulonglong)uVar5 >> 0x20);
      uVar4 = FUN_0c5615bc((int)uVar5,uVar2);
      FUN_0ca9d40c((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),uStack_30,uStack_2c);
      uVar3 = FUN_0ca9d9fc();
      *param_1 = uVar3;
      uVar4 = FUN_0c5615ac((int)uVar5,uVar2);
      FUN_0ca9d40c(uStack_30,uStack_2c,(int)uVar4,(int)((ulonglong)uVar4 >> 0x20));
      uVar3 = FUN_0ca9d9fc();
      *param_2 = uVar3;
      return 0;
    }
    uVar3 = 0xdf;
  }
  FUN_0caed17c(2,0xffffffff,uVar3);
  return -1;
}


