// FUN_0c7719f0 @ 0xc7719f0  (thumb)

void FUN_0c7719f0(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  longlong lVar5;
  undefined4 uStack_f0;
  undefined1 auStack_ec [12];
  undefined2 uStack_e0;
  undefined1 uStack_de;
  undefined2 uStack_d8;
  undefined2 uStack_d6;
  undefined4 uStack_d4;
  undefined1 uStack_aa;
  undefined1 auStack_a8 [140];
  
  if (cRam200e3568 == '\0') {
    FUN_0ca4ef40(6,0,0x2cc8d474,0x2cca1904,0x2cddc764);
    return;
  }
  uStack_de = (undefined1)param_2;
  uStack_e0 = (short)param_1;
  if (param_2 == 0) {
    func_0x0c596e18(&uStack_f0,0,0xd0);
    iVar2 = FUN_0c77863c(param_1);
    if (iVar2 == 0) {
      uStack_d8 = 0x201;
    }
    else {
      uStack_e0 = 0x15;
      uStack_d8 = 0x201;
    }
  }
  else {
    if ((cRam2010e140 == '\x01') && (lVar5 = FUN_0c76ba24(), lVar5 != 2)) {
      FUN_0ca4ef40(6,0,0x2cc8d4a0,0x2cca1904,0x2cddc764);
      return;
    }
    func_0x0c596e18(&uStack_f0,0,0xd0);
    iVar2 = FUN_0c77863c(param_1);
    if (iVar2 != 0) {
      uStack_e0 = 0x15;
    }
    uStack_d8 = 0x201;
    if (param_2 == 3) {
      FUN_0c770fb0();
    }
  }
  func_0x0c595e30(auStack_a8,0x2010e154,0x6c);
  uStack_aa = 1;
  if (param_1 - 2U < 2) {
    uRam2010e18e = 0;
    uRam2010e1a2 = 0;
    uRam2010e192 = 0;
    uRam2010e1a6 = 0;
    uRam2010e1ae = 0;
    uRam2010e1aa = 0;
    uRam2010e1b2 = 0;
    uRam2010e1ba = 0;
    uRam2010e1b6 = 0;
    func_0x0c595e30(auStack_a8,0x2010e154,0x6c);
    uStack_aa = 0;
    FUN_0c773818(&uStack_f0,auStack_ec);
    if (param_2 == 0) {
      uStack_f0 = FUN_0c76dda8();
    }
    goto LAB_0c771a6c;
  }
  FUN_0c773818(&uStack_f0,auStack_ec);
  if (param_1 == 0x32a) goto LAB_0c771a6c;
  if (param_2 == 0) {
    uStack_f0 = FUN_0c76dda8();
  }
  if (param_1 != 6) goto LAB_0c771a6c;
  iVar2 = FUN_0c79f5b8(6);
  cVar1 = FUN_0c76ba24(1);
  if (cVar1 == '\x01') {
    iVar2 = FUN_0c7a0124(iVar2,6);
  }
  puVar3 = (uint *)FUN_0c7a27f4(iVar2,0x4c);
  if (puVar3 != (uint *)0x0) {
    uStack_d6 = 1;
    uRam2010e138 = 0;
    uRam2010e13c = 0;
    uRam2010e13c = FUN_0c7a0e3c(puVar3,*puVar3,4);
    uVar4 = *puVar3;
    if (uVar4 == 2) {
LAB_0c771be6:
      uRam2010e138 = CONCAT31(uRam2010e138._1_3_,(char)uVar4);
    }
    else if (uVar4 == 0x36) {
      uVar4 = 3;
      uRam2010e138 = CONCAT31(uRam2010e138._1_3_,3);
    }
    else {
      if (uVar4 == 1) goto LAB_0c771be6;
      uStack_d6 = 0;
      uRam2010e138 = (uint)uRam2010e138._1_3_ << 8;
      uRam2010e13c = 0;
      FUN_0ca4ef40(3,0,0x2cc8d4d4,0x2cca1904,0x2cddc764,*puVar3);
      uVar4 = uRam2010e138 & 0xff;
    }
    uStack_d4 = 0x2010e138;
    FUN_0ca4ef40(6,0,0x2cc8d4f4,0x2cca1904,0x2cddc764,uVar4,uRam2010e13c);
  }
  if (iVar2 != 0) {
    FUN_0ca57f88(iVar2);
  }
LAB_0c771a6c:
  FUN_0c770f28(0x1a,0x14,&uStack_f0,0xd0);
  return;
}


