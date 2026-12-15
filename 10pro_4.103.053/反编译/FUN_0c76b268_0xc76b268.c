// FUN_0c76b268 @ 0xc76b268  (thumb)

void FUN_0c76b268(uint param_1,undefined4 param_2,uint param_3,undefined4 param_4,undefined4 param_5
                 ,undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
                 undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined1 param_13)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  uint auStack_68 [2];
  uint uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_30;
  
  iVar2 = FUN_0c924b94(param_1 & 0xffff);
  puVar4 = (undefined1 *)0x200e3428;
  do {
    iVar3 = FUN_0c773878(*puVar4);
    if (iVar3 != 0) {
      uVar1 = *puVar4;
      goto LAB_0c76b2ba;
    }
    puVar4 = puVar4 + 0x40;
  } while (puVar4 != (undefined1 *)0x200e3568);
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,0);
  uVar1 = 0;
LAB_0c76b2ba:
  iVar3 = FUN_0c773878(uVar1);
  if (iVar3 != 0) {
    uStack_48 = 0x2cddd92c;
    FUN_0ca4ef40(6,0,0x2cc90a1c,0x2cca1904);
    FUN_0c8da45c(0x2cca1904,0x10);
    func_0x0c596e18(&uStack_3c,0,0x2c);
    uStack_38 = 0xf0005;
    uStack_30 = 0;
    (*pcRam200eae94)(&uStack_3c);
    return;
  }
  if (iVar2 != 0) {
    uStack_58 = param_5;
    uStack_54 = param_6;
    uStack_50 = param_7;
    uStack_4c = param_8;
    uStack_48 = param_9;
    uStack_44 = param_10;
    uStack_40 = param_11;
    uStack_3c = param_12;
    uStack_38 = CONCAT31(uStack_38._1_3_,param_13);
    auStack_68[0] = param_1;
    uStack_60 = param_3;
    uStack_5c = param_4;
    if (((param_3 & 0xff) - 1 < 10) || ((param_3 & 0xff) == 0x14)) {
      FUN_0c77d8e0(2,auStack_68);
    }
    else {
      FUN_0c77d788(3,auStack_68);
    }
    return;
  }
  iVar2 = FUN_0ca4efc4();
  if (iVar2 != 0) {
    FUN_0c9fbb04(4,0,0x2cc8c344,&stack0xffffffdc);
  }
  return;
}


