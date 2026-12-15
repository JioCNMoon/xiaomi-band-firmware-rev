// FUN_0c7a5c5c @ 0xc7a5c5c  (thumb)

undefined4 FUN_0c7a5c5c(int param_1,undefined4 param_2)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined8 uStack_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined1 auStack_58 [4];
  undefined4 uStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  undefined *puStack_48;
  undefined *puStack_44;
  
  uVar2 = FUN_0c76ba24(2);
  iVar3 = FUN_0c76e430();
  if (iVar3 == 0) {
    uVar4 = 0x2cc91044;
    if ((9 < (uVar2 & 0xff) - 1) && ((uVar2 & 0xff) != 0x14)) {
      uVar4 = 0x2cc996cc;
    }
  }
  else {
    uVar4 = 0x2cc996a0;
  }
  *(undefined4 *)(param_1 + 0x10) = uVar4;
  func_0x0c596e18(auStack_58,0,0x38);
  uStack_54 = 0xf0000;
  uStack_50 = 4;
  puStack_48 = &UNK_0c90f439;
  puStack_44 = &UNK_0c90f501;
  iStack_4c = param_1;
  switch(param_2) {
  case 0:
    FUN_0c90efc4(0xf0000);
    break;
  case 1:
    iVar3 = FUN_0c76b72c();
    if (iVar3 != 0) {
      FUN_0c90ec30(auStack_58);
      return 1;
    }
  case 3:
    iVar3 = FUN_0c901054();
    if (*(char *)(iVar3 + 0x120) != '\0') {
      FUN_0c8f7474(0x320001,1,0);
    }
    break;
  case 2:
    iVar3 = FUN_0c76b72c();
    if (iVar3 != 0) {
      func_0x0c596e18(&uStack_80,0,0x28);
      uVar1 = FUN_0c76ba24(2);
      uStack_80 = CONCAT31(uStack_80._1_3_,uVar1);
      uStack_78 = FUN_0c76ba24(3);
      FUN_0c90efc4(0xf0000);
      uVar4 = FUN_0c76ba24(8);
      uVar1 = FUN_0c76ba24(1);
      FUN_0c76c528(5,uVar4,uStack_80,uStack_7c,uStack_78,uStack_70,uStack_6c,uStack_68,uStack_64,
                   uStack_60,uStack_5c,uVar1);
    }
    break;
  default:
    return 0;
  case 5:
    FUN_0ca4ef40(6,0,0x2cc996f0,0x2cca1904,0x2cde39d4);
    FUN_0c781278();
    FUN_0c777160();
    FUN_0c798e60(0);
    FUN_0c799050(0);
    FUN_0c799430(0);
    FUN_0c799748(0);
    FUN_0c799854(0);
    FUN_0c8a991c(0xf0026);
    FUN_0c8ffdf0();
    FUN_0c8ffe78();
    iVar3 = FUN_0c76b7dc(1);
    if (iVar3 == 1) {
      FUN_0c76bbf8(1,0,0,0,0);
      func_0x0c596e18(&uStack_80,0,0x28);
      FUN_0c76c528(5,0,uStack_80,uStack_7c,(undefined4)uStack_78,uStack_78._4_4_,uStack_70,uStack_6c
                   ,uStack_68,uStack_64,uStack_60,uStack_5c,1);
    }
    FUN_0c7771a0();
    break;
  case 6:
    FUN_0c8ffe78();
  }
  return 1;
}


