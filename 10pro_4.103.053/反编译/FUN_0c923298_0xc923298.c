// FUN_0c923298 @ 0xc923298  (thumb)

void FUN_0c923298(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined2 uStack_64;
  undefined1 auStack_60 [68];
  
  uStack_94 = uRam2ce09584;
  uStack_90 = uRam2ce09588;
  uStack_8c = uRam2ce0958c;
  uStack_88 = uRam2ce09590;
  uStack_84 = uRam2ce09594;
  uStack_80 = uRam2ce09598;
  uStack_7c = 0;
  uStack_78 = 0;
  uStack_74 = 0;
  uStack_70 = 0;
  uStack_6c = 0;
  uStack_68 = 0;
  uStack_64 = 0;
  iVar1 = func_0x0c5975d8(&uStack_94);
  if (iVar1 + 10U < 0x32) {
    iVar1 = func_0x0c5975d8(&uStack_94);
    FUN_0ca46938((int)&uStack_94 + iVar1,0x32,0x2cc8e008,param_3);
  }
  uVar2 = FUN_0ca9d35c(param_1);
  uVar3 = FUN_0ca9d35c(param_2);
  FUN_0ca46938(auStack_60,0x40,0x2cbd8438);
  FUN_0c54c4dc(&uStack_94,auStack_60);
  FUN_0ca4ef40(6,0,0x2ccdd1b8,0x2cbe45d0,0x2ce09514,param_3,uVar2,uVar3);
  return;
}


