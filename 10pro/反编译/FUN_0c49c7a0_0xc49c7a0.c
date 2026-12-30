// FUN_0c49c7a0 @ 0xc49c7a0  (thumb)

void FUN_0c49c7a0(undefined4 param_1,undefined4 param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar8;
  char acStack_e4 [8];
  char acStack_dc [32];
  char acStack_bc [32];
  undefined4 auStack_9c [8];
  undefined1 auStack_7c [4];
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
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 *puVar7;
  
  func_0x0c4c8980(acStack_dc,0,0x20);
  iVar3 = FUN_0c31b204(0x2cbaaf70,acStack_dc,0x20);
  readjust_scroll(acStack_e4,10);
  if ((iVar3 == 0) || (acStack_dc[0] == '\0')) {
    FUN_0c12a83c(0x201128a0,0x2cbe5ea4,0x16,0);
    FUN_0c31b160(0x2cbaaf70,0x201128a0,0x20);
    iVar3 = FUN_0c3fb834();
    if ((iVar3 != 0) && (acStack_e4[0] != '\x01')) {
      FUN_0c12a83c(0x201128a0,0x2cbe5ea4,0,0x16);
    }
  }
  else {
    iVar3 = FUN_0c3fb834();
    if ((iVar3 == 0) || (acStack_e4[0] == '\x01')) {
      func_0x0c4c7f10(0x201128a0,acStack_dc);
    }
    else {
      func_0x0c4c8980(auStack_9c,0,0x20);
      func_0x0c4c8980(auStack_7c,0,0x20);
      iVar3 = FUN_0c13097c(acStack_dc,0x2cb343d8);
      if (iVar3 != 0) {
        func_0x0c4c7f10(auStack_9c,iVar3);
        iVar3 = FUN_0c13097c(0,0x2cb343d8);
        if (iVar3 != 0) {
          func_0x0c4c7f10(auStack_7c,iVar3);
          uVar4 = FUN_0c12bcd8(auStack_7c);
          uVar5 = FUN_0c12bcd8(auStack_9c);
          FUN_0c12a83c(0x201128a0,0x2cbe5ea4,uVar4,uVar5);
        }
      }
    }
  }
  func_0x0c4c8980(acStack_bc,0,0x20);
  iVar3 = FUN_0c31b204(0x2cbaaf90,acStack_bc,0x20);
  if ((iVar3 == 0) || (acStack_bc[0] == '\0')) {
    FUN_0c12a83c(0x20112880,0x2cbe5ea4,8,0);
    uVar4 = FUN_0c125c38(0x2cbaa780);
    FUN_0c12a83c(0x20112860,uVar4,8,0);
    FUN_0c31b160(0x2cbaaf90,0x20112880,0x20);
    iVar3 = FUN_0c3fb834();
    if ((iVar3 != 0) && (acStack_e4[0] != '\x01')) {
      FUN_0c12a83c(0x20112880,0x2cbe5ea4,0,8);
    }
  }
  else {
    iVar3 = FUN_0c3fb834();
    if ((iVar3 == 0) || (acStack_e4[0] == '\x01')) {
      func_0x0c4c7f10(0x20112880,acStack_bc);
    }
    else {
      func_0x0c4c8980(auStack_9c,0,0x20);
      func_0x0c4c8980(auStack_7c,0,0x20);
      iVar3 = FUN_0c13097c(acStack_bc,0x2cb343d8);
      if (iVar3 != 0) {
        func_0x0c4c7f10(auStack_9c,iVar3);
        iVar3 = FUN_0c13097c(0,0x2cb343d8);
        if (iVar3 != 0) {
          func_0x0c4c7f10(auStack_7c,iVar3);
          uVar4 = FUN_0c12bcd8(auStack_7c);
          uVar5 = FUN_0c12bcd8(auStack_9c);
          FUN_0c12a83c(0x20112880,0x2cbe5ea4,uVar4,uVar5);
        }
      }
    }
    iVar3 = FUN_0c13097c(acStack_bc,0x2cb343d8);
    if (iVar3 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = FUN_0c12bcd8();
    }
    iVar3 = FUN_0c13097c(0,0x2cc2b850);
    if (iVar3 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = FUN_0c12bcd8();
    }
    uVar4 = FUN_0c125c38(0x2cbaa780);
    FUN_0c12a83c(0x20112860,uVar4,uVar1,uVar2);
  }
  func_0x0c4c8980(auStack_7c,0,0x5c);
  FUN_0c9e0968(auStack_7c);
  uRam2011292c = uStack_78;
  uRam20112930 = uStack_74;
  uRam20112934 = uStack_70;
  uRam20112938 = uStack_6c;
  uRam2011293c = uStack_68;
  uRam20112940 = uStack_64;
  uRam20112944 = uStack_60;
  uRam20112948 = uStack_5c;
  uRam2011294c = uStack_58;
  uRam20112950 = uStack_54;
  uRam20112954 = uStack_50;
  uRam20112900 = uStack_4c;
  uRam20112904 = uStack_48;
  uRam20112908 = uStack_44;
  uRam2011290c = uStack_40;
  uRam20112910 = uStack_3c;
  uRam20112914 = uStack_38;
  uRam20112918 = uStack_34;
  uRam2011291c = uStack_30;
  uRam20112920 = uStack_2c;
  uRam20112924 = uStack_28;
  uRam20112928 = uStack_24;
  uRam201128ec = 0x2011292c;
  uRam201128f0 = 0x20112900;
  FUN_0c9dcf60(0x201128e8);
  uRam200d2e3c = FUN_0c9dcf28();
  uVar4 = FUN_0c9e0990();
  uRam200d2e58 = (undefined1)uVar4;
  FUN_0c130d20(6,0x2cbab7c8,0x2cbab7b8,0x2cd24cd8,uVar4,uRam200d2e3c);
  puVar6 = (undefined4 *)0x2cd24d70;
  puVar8 = (undefined4 *)0x201128c0;
  do {
    puVar7 = puVar6 + 1;
    uVar4 = FUN_0c125c38(*puVar6);
    *puVar8 = uVar4;
    puVar6 = puVar7;
    puVar8 = puVar8 + 1;
  } while (puVar7 != (undefined4 *)0x2cd24d84);
  FUN_0c49c290();
  uRam201128e0 = param_2;
  uVar4 = FUN_0c125c38(0x2cb96348);
  iRam201128e4 = FUN_0c9a7260(param_2,uVar4,1,0,0);
  auStack_9c[0] = CONCAT13(auStack_9c[0]._3_1_,0xffffff);
  FUN_0c40a9a4(iRam201128e4,auStack_9c[0]);
  iVar3 = FUN_0c3fb834();
  if (iVar3 != 0) {
    func_0x0c4c8628(*(undefined4 *)(iRam201128e4 + 0x38),0x200007d1,0x3c);
  }
  FUN_0c49bc90(uRam201128e0);
  func_0x0c4c93c0(uRam201128e0,0x20,0);
  uRam201128f8 = FUN_0c981450(4,&UNK_0c55cc0d,0);
  uRam201128fc = FUN_0c981450(0x160003,&UNK_0c55cc0d,0);
  uRam201128f4 = FUN_0c981450(0x160018,&UNK_0c55c10d,0);
  return;
}


