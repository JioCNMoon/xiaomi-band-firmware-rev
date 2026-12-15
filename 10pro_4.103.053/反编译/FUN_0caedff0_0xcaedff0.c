// FUN_0caedff0 @ 0xcaedff0  (thumb)

undefined4
FUN_0caedff0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined8 *param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  if (param_5 == (undefined8 *)0x0) {
    FUN_0caed17c(2,0xffffffff,0x3a);
    uVar1 = 0xffffffff;
  }
  else {
    uVar6 = FUN_0ca9d0a0(*(undefined4 *)(param_5 + 1),*(undefined4 *)((int)param_5 + 0xc),0,
                         0x3ff00000);
    uVar5 = (undefined4)((ulonglong)uVar6 >> 0x20);
    uVar1 = (undefined4)uVar6;
    param_5[1] = uVar6;
    uVar6 = FUN_0ca9d0a0(uVar1,uVar5,param_3,param_4);
    uVar4 = (undefined4)((ulonglong)uVar6 >> 0x20);
    uVar2 = (undefined4)uVar6;
    iVar3 = FUN_0ca9d8f0(uVar2,uVar4,0xe0000000,0x3e45798e);
    if ((iVar3 == 0) || (iVar3 = FUN_0ca9d92c(uVar2,uVar4,0xe0000000,0xbe45798e), iVar3 == 0)) {
      uVar6 = norflash_calib_magic_word_valid_4(uVar1,uVar5,uVar2,uVar4);
      uVar2 = (undefined4)((ulonglong)uVar6 >> 0x20);
      uVar7 = FUN_0ca9d40c(uVar1,uVar5,(int)uVar6,uVar2);
      uVar7 = FUN_0ca9d09c(uVar1,uVar5,(int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
      uVar1 = *(undefined4 *)param_5;
      uVar5 = *(undefined4 *)((int)param_5 + 4);
      param_5[1] = uVar7;
      uVar7 = FUN_0ca9d09c(param_1,param_2,uVar1,uVar5);
      uVar6 = FUN_0ca9d40c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),(int)uVar6,uVar2);
      uVar6 = FUN_0ca9d0a0((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),uVar1,uVar5);
      *param_5 = uVar6;
      uVar1 = 0;
    }
    else {
      FUN_0caed17c(2,0xfffffffe,0x3d);
      uVar1 = 0xfffffffe;
    }
  }
  return uVar1;
}


