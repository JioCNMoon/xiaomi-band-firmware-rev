// lv_freetype_init_3 @ 0xc8d6124  (thumb)

void lv_freetype_init_3(void)

{
  longlong lVar1;
  longlong lVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  undefined4 *puStack_2c;
  
  if (((int)lRam20117d28 == 0 && (int)lRam20117d30 == 0) &&
      (lRam20117d28._4_4_ == 0 && lRam20117d30._4_4_ == 0)) {
    FUN_0ca4ef40(6,0,0x2cccca2c,0x2cccc978,0x2ce00544);
    return;
  }
  lVar5 = FUN_0c8fad8c();
  lVar1 = lVar5 - CONCAT44(lRam20117d20._4_4_,(undefined4)lRam20117d20);
  uVar3 = FUN_0ca9dcb8((int)lVar1,(int)((ulonglong)lVar1 >> 0x20),1000,0);
  lVar2 = CONCAT44(lRam20117d40._4_4_,(int)lRam20117d40);
  lVar1 = CONCAT44(lRam20117d38._4_4_,(int)lRam20117d38);
  if (cRam20117d59 == '\x02') {
    lVar1 = (lVar5 - CONCAT44(lRam20117d28._4_4_,(int)lRam20117d28)) + lVar1;
    lRam20117d28 = lVar5;
    if (((int)lRam20117d40 != 0 || (int)lVar1 != 0) ||
        (lRam20117d40._4_4_ != 0 || (int)((ulonglong)lVar1 >> 0x20) != 0)) goto LAB_0c8d61ac;
  }
  else {
    if (cRam20117d59 == '\x01') {
      lVar2 = (lVar5 - lRam20117d30) + lVar2;
      lRam20117d30 = lVar5;
    }
    else {
      lRam20117d28._0_4_ = 0;
      lRam20117d28._4_4_ = 0;
      lRam20117d30 = 0;
    }
    lRam20117d40._4_4_ = (int)((ulonglong)lVar2 >> 0x20);
    lRam20117d40._0_4_ = (int)lVar2;
    lRam20117d28 = CONCAT44(lRam20117d28._4_4_,(int)lRam20117d28);
    if (((int)lRam20117d40 != 0 || (int)lRam20117d38 != 0) ||
        (lRam20117d40._4_4_ != 0 || lRam20117d38._4_4_ != 0)) {
LAB_0c8d61ac:
      lRam20117d38._4_4_ = (int)((ulonglong)lVar1 >> 0x20);
      lRam20117d38._0_4_ = (int)lVar1;
      uStack_4c = 0;
      uStack_48 = 0;
      uStack_44 = 0;
      lRam20117d40 = lVar2;
      uVar4 = FUN_0ca9dcb8((int)lRam20117d38,lRam20117d38._4_4_,1000,0);
      lRam20117d38 = lVar1;
      FUN_0ca46938(&uStack_4c,0xc,0x2cc8e008,uVar4);
      uStack_40 = 0;
      uStack_3c = 0;
      uStack_38 = 0;
      uVar4 = FUN_0ca9dcb8((int)lRam20117d40,lRam20117d40._4_4_,1000,0);
      FUN_0ca46938(&uStack_40,0xc,0x2cc8e008,uVar4);
      uStack_34 = 0;
      puStack_30 = (undefined4 *)0x0;
      puStack_2c = (undefined4 *)0x0;
      uStack_34 = FUN_0c8faae0(5,1);
      puStack_30 = &uStack_4c;
      puStack_2c = &uStack_40;
      uVar6 = FUN_0ca4fa14(0);
      FUN_0c8fa988(2,3,(int)uVar6,(int)((ulonglong)uVar6 >> 0x20),uVar3,&uStack_34,3);
      if (iRam20117d54 == 0 && iRam20117d50 == 0) goto LAB_0c8d6314;
      goto LAB_0c8d6232;
    }
  }
  lRam20117d38 = lVar1;
  lRam20117d40 = lVar2;
  FUN_0ca4ef40(6,0,0x2cccca4c,0x2cccc978,0x2ce00520);
  if (iRam20117d54 == 0 && iRam20117d50 == 0) {
LAB_0c8d6314:
    FUN_0ca4ef40(6,0,0x2cccca74,0x2cccc978,0x2ce004fc);
    lRam20117d20 = lVar5;
    lRam20117d38._0_4_ = 0;
    lRam20117d38._4_4_ = 0;
    lRam20117d40._0_4_ = 0;
    lRam20117d40._4_4_ = 0;
    iRam20117d50 = 0;
    iRam20117d54 = 0;
    return;
  }
LAB_0c8d6232:
  uStack_4c = 0;
  uStack_48 = 0;
  uStack_44 = 0;
  FUN_0ca46938(&uStack_4c,0xc,0x2cc8e008);
  uStack_40 = 0;
  uStack_3c = 0;
  uStack_38 = 0;
  FUN_0ca46938(&uStack_40,0xc,0x2cc8e008,iRam20117d54);
  uStack_34 = 0;
  puStack_30 = (undefined4 *)0x0;
  puStack_2c = (undefined4 *)0x0;
  uStack_34 = FUN_0c8faae0(5,1);
  puStack_30 = &uStack_4c;
  puStack_2c = &uStack_40;
  uVar6 = FUN_0ca4fa14(0);
  uVar4 = (undefined4)((ulonglong)uVar6 >> 0x20);
  FUN_0c8fa988(3,uVar4,(int)uVar6,uVar4,uVar3,&uStack_34,3);
  lRam20117d38._0_4_ = 0;
  lRam20117d38._4_4_ = 0;
  lRam20117d40._0_4_ = 0;
  lRam20117d40._4_4_ = 0;
  iRam20117d50 = 0;
  iRam20117d54 = 0;
  lRam20117d20 = lVar5;
  return;
}


