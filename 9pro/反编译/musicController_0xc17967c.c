// musicController @ 0xc17967c  (thumb)

undefined8 musicController(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar1 = FUN_0c179198(param_1,&uStack_20);
  if (iVar1 == 0) {
    iVar1 = hal_codec_set_dac_hbf_bypass_cnt(uStack_20,uStack_1c,uStack_20,uStack_1c);
    if (iVar1 == 0) {
      uVar4 = FUN_0c48d4e8(uStack_20);
      FUN_0c486aa4((int)uVar4,(int)((ulonglong)uVar4 >> 0x20));
      uVar2 = FUN_0c1759c4();
      uVar3 = 0;
    }
    else {
      uVar3 = 0xfffffff4;
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 0;
    uVar3 = 6;
  }
  return CONCAT44(uVar3,uVar2);
}


