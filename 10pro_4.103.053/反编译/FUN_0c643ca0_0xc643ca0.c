// FUN_0c643ca0 @ 0xc643ca0  (thumb)

void FUN_0c643ca0(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5,
                 undefined1 *param_6,undefined4 param_7)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 uStack_98;
  undefined1 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 *puStack_7c;
  undefined1 *puStack_78;
  undefined4 *puStack_74;
  undefined4 *puStack_70;
  undefined4 uStack_6c;
  undefined1 auStack_68 [68];
  undefined1 *puVar4;
  
  iVar1 = FUN_0ca4fa14(0);
  uStack_88 = 0;
  uStack_84 = 0;
  uStack_80 = 0;
  func_0x0c596e18(auStack_68,0);
  uStack_98 = 0;
  uStack_94 = 0;
  FUN_0ca46938(&uStack_88,0xc,0x2cc8e008,param_5);
  FUN_0ca46938(&uStack_98,5,0x2cc8e008,param_7);
  if ((0 < param_5) && (param_6 != (undefined1 *)0x0)) {
    puVar4 = param_6;
    do {
      puVar3 = puVar4 + 1;
      FUN_0ca46938(&puStack_7c,8,0x2cc8e008,*puVar4);
      if ((int)puVar3 - (int)param_6 != 1) {
        iVar2 = func_0x0c5975d8(auStack_68);
        FUN_0ca4e92c(auStack_68,0x2cce0c80,0x3f - iVar2);
      }
      iVar2 = func_0x0c5975d8(auStack_68);
      FUN_0ca4e92c(auStack_68,&puStack_7c,0x3f - iVar2);
      puVar4 = puVar3;
    } while (puVar3 != param_6 + param_5);
  }
  uStack_6c = 0x2cc74a0c;
  puStack_7c = &uStack_88;
  puStack_74 = &uStack_98;
  puStack_78 = auStack_68;
  puStack_70 = puStack_7c;
  FUN_0c8fa818(0x94ee4,5,param_3,param_4,iVar1 - param_3,&puStack_7c,5);
  uStack_90 = 1;
  uStack_8c = 0;
  FUN_0c8fa7bc(0xe,&uStack_90,param_3,param_4,iVar1 - param_3,&uStack_90,2);
  return;
}


