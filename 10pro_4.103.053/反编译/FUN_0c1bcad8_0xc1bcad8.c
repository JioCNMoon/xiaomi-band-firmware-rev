// FUN_0c1bcad8 @ 0xc1bcad8  (thumb)

undefined4 FUN_0c1bcad8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  FUN_0ca61524();
  uVar2 = FUN_0ca9d3a0();
  uVar1 = norflash_calib_magic_word_valid_4
                    ((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),0,0x40c38800,param_4);
  FUN_0c19e0d4(uVar1,param_1);
  return 1;
}


