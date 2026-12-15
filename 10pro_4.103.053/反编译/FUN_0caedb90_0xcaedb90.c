// FUN_0caedb90 @ 0xcaedb90  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0caedc3e */
/* WARNING: Restarted to delay deadcode elimination for space: register */

int FUN_0caedb90(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                undefined8 *param_9,undefined8 *param_10)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  if (param_9 == (undefined8 *)0x0) {
    uVar3 = 0xf8;
  }
  else {
    if (param_10 != (undefined8 *)0x0) {
      uVar5 = FUN_0ca9d40c();
      uVar6 = FUN_0ca9d40c();
      uVar3 = FUN_0ca9d0a0((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),(int)uVar6,
                           (int)((ulonglong)uVar6 >> 0x20));
      uVar5 = FUN_0c561530(uVar3);
      uVar3 = (undefined4)((ulonglong)uVar5 >> 0x20);
      iVar1 = FUN_0ca9d92c((int)uVar5,uVar3,0xa0000000,0x3eb0c6f7);
      if (iVar1 == 0) {
        *param_9 = CONCAT44(param_6,param_5);
        *param_10 = CONCAT44(param_8,param_7);
      }
      else {
        uVar6 = norflash_calib_magic_word_valid_4((int)uVar5,uVar3,0xc0000000,0x415854a5);
        uVar5 = FUN_0c56160c(param_3,uVar3,param_1);
        uVar4 = (undefined4)((ulonglong)uVar5 >> 0x20);
        uVar3 = norflash_calib_magic_word_valid_4(param_7,param_8,0x20000000,0x404ca5dc);
        uVar2 = norflash_calib_magic_word_valid_4(param_5,param_6,0x20000000,0x404ca5dc);
        iVar1 = FUN_0caeda38(uVar2,uVar4,uVar3,param_4,(int)uVar6,(int)((ulonglong)uVar6 >> 0x20),
                             (int)uVar5,uVar4,&uStack_50,&uStack_48);
        if (iVar1 != 0) {
          FUN_0caed17c(2,iVar1,0x102);
          return iVar1;
        }
        uVar5 = FUN_0ca9d40c(uStack_50,uStack_4c,0x20000000,0x404ca5dc);
        *param_9 = uVar5;
        uVar5 = FUN_0ca9d40c(uStack_48,uStack_44,0x20000000,0x404ca5dc);
        *param_10 = uVar5;
      }
      return 0;
    }
    uVar3 = 0xf9;
  }
  FUN_0caed17c(2,0xffffffff,uVar3);
  return -1;
}


