// FUN_0caf2f94 @ 0xcaf2f94  (thumb)

undefined4 FUN_0caf2f94(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  uVar4 = 0;
  for (iVar3 = 0; uVar1 = (undefined4)((ulonglong)uVar4 >> 0x20), iVar3 < param_2; iVar3 = iVar3 + 1
      ) {
    uVar5 = FUN_0ca9d35c(*param_1);
    uVar2 = (undefined4)((ulonglong)uVar5 >> 0x20);
    uVar5 = FUN_0ca9d40c((int)uVar5,uVar2,(int)uVar5,uVar2);
    uVar4 = FUN_0ca9d0a0((int)uVar4,uVar1,(int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
    param_1 = param_1 + 1;
  }
  uVar5 = FUN_0ca9d338(param_2);
  uVar1 = norflash_calib_magic_word_valid_4
                    ((int)uVar4,uVar1,(int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
  uVar4 = FUN_0caa097c(uVar1);
  uVar1 = FUN_0ca9d9fc((int)uVar4,(int)((ulonglong)uVar4 >> 0x20));
  return uVar1;
}


