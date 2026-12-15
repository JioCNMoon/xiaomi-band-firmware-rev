// FUN_0c625b48 @ 0xc625b48  (thumb)

void FUN_0c625b48(int param_1,undefined4 *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uStack_a0;
  undefined4 uStack_98;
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
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  
  func_0x0c595e00(param_1 + 0x38,0,8);
  if (param_2 != (undefined4 *)0x0) {
    *(undefined4 *)(param_1 + 0x38) = *param_2;
    *(undefined4 *)(param_1 + 0x3c) = param_2[1];
  }
  FUN_0c625750();
  FUN_0c6245a8();
  iVar2 = FUN_0c6258d8(0x200d929c);
  uRam20105d41 = (undefined1)iVar2;
  if (iVar2 == 0) {
    FUN_0ca4ef40(6,0,0x2cc49338,0x2cc75950,0x2cdc7318);
    FUN_0c6245a8();
    FUN_0c625a40();
    FUN_0ca4ef40(3,0,0x2cc4d840,0x2cc75950,0x2cdc73e0);
    iVar2 = FUN_0c901054();
    cVar1 = *(char *)(iVar2 + 0x120);
  }
  else {
    FUN_0ca4ef40(6,0,0x2cc4d81c,0x2cc75950,0x2cdc73e0);
    for (iVar2 = func_0x0c5961e0(0x200d929c); iVar2 != 0; iVar2 = func_0x0c596278(0x200d929c,iVar2))
    {
      *(undefined4 *)(iVar2 + 0x28) = 5;
      *(undefined4 *)(iVar2 + 0x2c) = 0;
      *(undefined1 *)(iVar2 + 0x30) = 1;
      FUN_0c624b60(iVar2);
    }
    iVar2 = FUN_0c901054();
    cVar1 = *(char *)(iVar2 + 0x120);
  }
  if (cVar1 != '\0') {
    FUN_0ca4ef40(6,0,0x2cc49338,0x2cc75950,0x2cdc7318);
    FUN_0c6245a8();
    FUN_0c625a40();
    uStack_a0 = FUN_0ca4fa14(0);
    FUN_0ca52f8c(&uStack_a0,&uStack_50);
    uStack_50 = 0;
    uStack_4c = 0;
    uStack_48 = 9;
    uVar3 = FUN_0ca532a0(&uStack_50);
    uStack_48 = 10;
    uStack_88 = FUN_0ca532a0(&uStack_50);
    uStack_98 = 0x2cc4d864;
    uStack_94 = 0x2cc4d874;
    uStack_80 = 0;
    uStack_90 = 0x2cc4d884;
    uStack_84 = 1;
    uStack_7c = 0;
    uStack_78 = 0;
    uStack_8c = uVar3;
    FUN_0c624c8c(&uStack_98);
    uStack_48 = 0x11;
    uVar3 = FUN_0ca532a0(&uStack_50);
    uStack_48 = 0x12;
    uStack_64 = FUN_0ca532a0(&uStack_50);
    uStack_6c = 0x2cc4d8ac;
    uStack_5c = 0;
    uStack_58 = 0;
    uStack_74 = 0x2cc4d898;
    uStack_60 = 0;
    uStack_70 = 0x2cc4d8a4;
    uStack_54 = 0;
    uStack_68 = uVar3;
    FUN_0c624c8c(&uStack_74);
  }
  iVar2 = FUN_0c901054();
  if ((*(char *)(iVar2 + 0x120) == '\0') && (iRam20105d34 == 0)) {
    iRam20105d34 = FUN_0c8ee5dc(0xc,1,0xc624e99);
    return;
  }
  return;
}


