// FUN_0c43498c @ 0xc43498c  (thumb)

void FUN_0c43498c(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
                 undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 extraout_r1;
  undefined8 uVar2;
  longlong lVar3;
  undefined4 *puStack_2c;
  undefined4 uStack_28;
  undefined4 **ppuStack_24;
  undefined4 uStack_4;
  
  uVar1 = FUN_0c3e3288();
  if (*(code **)(*param_1 + 0xb8) == (code *)0xc431435) {
    lVar3 = *(longlong *)(param_1 + 0x24);
  }
  else {
    lVar3 = (**(code **)(*param_1 + 0xb8))(param_1);
  }
  if (lVar3 != -1) {
    FUN_0c37b2b4(uVar1,(int)((ulonglong)lVar3 >> 0x20),param_1[0x24],param_1[0x25]);
  }
  uVar2 = FUN_0c37b218(uVar1,param_1 + 0x24,param_2);
  if ((undefined4 *)uVar2 == (undefined4 *)0x0) {
    uStack_28 = param_5;
    puStack_2c = param_4;
    FUN_0c37b2e8(uVar1,(int)((ulonglong)uVar2 >> 0x20),param_1[0x24],param_1[0x25],param_3);
    puStack_2c = (undefined4 *)uVar2;
    FUN_0c37b248(uVar1,extraout_r1,param_1[0x24],param_1[0x25],param_1);
    return;
  }
  uStack_4 = 0x2cc1c870;
  if (iRam200d7038 < 3) {
    puStack_2c = &uStack_4;
    ppuStack_24 = &puStack_2c;
    uStack_28 = 0x2cc1ccd0;
    FUN_0ca4ef40(iRam2cdae82c,iRam2cdae82c >> 0x1f,0x2cc1d08c,0x2cc1c870,&uStack_28);
  }
  return;
}


