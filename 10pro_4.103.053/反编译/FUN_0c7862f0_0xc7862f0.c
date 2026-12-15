// FUN_0c7862f0 @ 0xc7862f0  (thumb)

void FUN_0c7862f0(undefined4 param_1,int param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined1 uVar6;
  undefined8 uVar7;
  undefined4 uStack_150;
  undefined1 uStack_14c;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined1 auStack_f0 [8];
  undefined2 uStack_e8;
  undefined1 uStack_e6;
  byte bStack_e5;
  
  iVar2 = FUN_0c76b72c();
  if (iVar2 == 0) {
    return;
  }
  if (3 < param_3 - 0x16U) {
    if (8 < param_3 - 6U) {
      return;
    }
    uVar3 = FUN_0c76ba24(8);
    bVar1 = FUN_0c76ba24(1);
    uStack_14c = FUN_0c76ba24(2);
    uVar7 = FUN_0c76ba24(3);
    func_0x0c596e18(&uStack_140,0,0x28);
    FUN_0ca4ef40(6,0,0x2cc8d044,0x2cca1904,0x2cddc580,param_3);
    iVar2 = FUN_0c79722c();
    bStack_e5 = bVar1;
    if (iVar2 == 0) {
      uVar6 = 0xf;
      goto LAB_0c770cb2;
    }
    if (param_2 != 0) goto LAB_0c770c5c;
LAB_0c770bea:
    if (param_3 - 0x16U < 4) {
      uVar6 = 10;
    }
    else {
      uVar6 = 0xf;
    }
    goto LAB_0c770cb2;
  }
  uVar3 = FUN_0c76ba24(8);
  bVar1 = FUN_0c76ba24(1);
  uStack_14c = FUN_0c76ba24(2);
  uVar7 = FUN_0c76ba24(3);
  func_0x0c596e18(&uStack_140,0,0x28);
  if ((param_3 == 0x16) || (param_3 == 0x19)) {
    FUN_0c79db3c(param_2,1);
    FUN_0ca4ef40(6,0,0x2cc8d044,0x2cca1904,0x2cddc580,param_3);
    iVar2 = FUN_0c79722c();
    if ((iVar2 != 0) && (param_2 != 0)) goto LAB_0c770c5c;
LAB_0c770c8e:
    iVar2 = FUN_0c7a11ac(param_2,0x16);
    if ((iVar2 != 0) &&
       (puVar5 = (undefined4 *)FUN_0c7a03ac(param_2,0x19), puVar5 != (undefined4 *)0x0)) {
      FUN_0c7a0e3c(puVar5,*puVar5,4);
    }
    FUN_0c797240();
  }
  else {
    FUN_0ca4ef40(6,0,0x2cc8d044,0x2cca1904,0x2cddc580,param_3);
    iVar2 = FUN_0c79722c();
    if (iVar2 != 0) {
      bStack_e5 = bVar1;
      if (param_2 == 0) goto LAB_0c770bea;
LAB_0c770c5c:
      iVar4 = FUN_0c7a03ac(param_2,param_3);
      iVar2 = FUN_0c7a03ac(iVar2,param_3);
      if ((iVar4 != 0) && (iVar2 != 0)) {
        *(undefined1 *)(iVar2 + 5) = *(undefined1 *)(iVar4 + 5);
        *(undefined4 *)(iVar2 + 6) = *(undefined4 *)(iVar4 + 6);
      }
      if ((param_3 != 0x16) && (bStack_e5 = bVar1, param_3 != 0x19)) goto LAB_0c770bea;
      goto LAB_0c770c8e;
    }
  }
  uVar6 = 10;
  bStack_e5 = bVar1;
LAB_0c770cb2:
  uStack_134 = (undefined4)((ulonglong)uVar7 >> 0x20);
  uStack_150 = (undefined4)uVar7;
  uStack_140 = CONCAT31(uStack_140._1_3_,uStack_14c);
  uStack_138 = uStack_150;
  uStack_118 = uStack_140;
  uStack_114 = uStack_13c;
  uStack_110 = uStack_150;
  uStack_108 = uStack_130;
  uStack_104 = uStack_12c;
  uStack_100 = uStack_128;
  uStack_fc = uStack_124;
  uStack_f8 = uStack_120;
  uStack_f4 = uStack_11c;
  uStack_10c = uStack_134;
  if (bStack_e5 < 5) {
    func_0x0c596e18(auStack_f0,0,200);
    auStack_f0[0] = 1;
    uStack_e8 = (undefined2)uVar3;
    uStack_e6 = uVar6;
    FUN_0c7704e4(uVar6,uVar3,uStack_118,uStack_114,uStack_110,uStack_10c,uStack_108,uStack_104,
                 uStack_100,uStack_fc,uStack_f8,uStack_f4,bStack_e5,param_2,&uStack_e8);
    FUN_0c903338(auStack_f0);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc8c538,0x2cca1904,0x2cddc560,bStack_e5);
  return;
}


