//  @ 0xc1f71d4  (thumb)

void FUN_0c1f71d4(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  short sVar8;
  int iVar9;
  short *psVar10;
  int iVar11;
  int iVar12;
  int iStack_3c;
  undefined4 auStack_34 [4];
  
  uVar1 = FUN_0c1f08c0(param_2);
  iVar6 = 0;
  func_0x0c1bba44(uVar1,0x4000);
  auStack_34[0] = 0;
  auStack_34[1] = 0;
  auStack_34[2] = 0;
  iVar2 = func_0x0c1c075e(uVar1);
  if (iVar2 == 0) {
    uVar3 = FUN_0c1deba0(uVar1);
    if (cRam200a03b4 == '\0') {
      uVar4 = 0x2c68de3e;
    }
    else {
      uVar4 = 0x2c68ddfd;
    }
    ingore_call_or_msg(uVar3,uVar4);
    func_0x0c1bafe2(uVar3,0,0xfffffffb);
    iVar2 = 0;
    puVar7 = auStack_34;
    psVar10 = (short *)0x2c691928;
    do {
      uVar3 = FUN_0c1debbc(uVar1);
      *puVar7 = uVar3;
      vibrate_custom_timer_cb(uVar3,0x2c62996e);
      func_0x0c2eee14(uVar3,0x200c9c9c,0xff,0);
      iVar2 = iVar2 + 1;
      func_0x0c1bafe2(uVar3,1,(int)*psVar10,0xf);
      puVar7 = puVar7 + 1;
      psVar10 = psVar10 + 1;
    } while (iVar2 != 3);
    iVar2 = func_0x0c3be4e4(uVar1);
    FUN_0c1f058c(iVar2,0,1);
    func_0x0c1bafe2(iVar2,0,0x14,0x3f);
    iStack_3c = func_0x0c3be4e4(uVar1);
    FUN_0c1f058c(iStack_3c,1);
    func_0x0c1bafe2(iStack_3c,0,0x14,99);
    iVar6 = func_0x0c3be4e4(uVar1);
    if (cRam200a0420 == '\x01') {
      FUN_0c1f058c(iVar6,3);
      uVar3 = 0x14;
    }
    else {
      FUN_0c1f058c(iVar6,2,1);
      uVar3 = 0x13;
    }
    func_0x0c1bafe2(iVar6,0,uVar3,0x87);
    if (cRam200a03b4 == '\x01') {
      iRam200c9e90 = func_0x0c3be4e4(uVar1);
      FUN_0c1f058c(iRam200c9e90,2);
      func_0x0c1bafe2(iRam200c9e90,0,0x13,0x87);
      func_0x0c1c2f2a(iRam200c9e90,7,0);
      *(undefined4 *)(*(int *)(iRam200c9e90 + 0x10) + 8) = 0xff262e36;
      func_0x0c3be500();
    }
    if (cRam200a0420 == '\x01') {
      iRam200c9b78 = func_0x0c3be4e4(uVar1);
      FUN_0c1f058c(iRam200c9b78,3,2);
      func_0x0c1bafe2(iRam200c9b78,0,0x14,0x87);
    }
    iRam200c9a6c = func_0x0c3be4e4(uVar1);
    FUN_0c1f058c(iRam200c9a6c,0,2);
    func_0x0c1bafe2(iRam200c9a6c,0,0x14,0x3f);
    iRam200c9e98 = func_0x0c3be4e4(uVar1);
    sVar8 = 0;
    FUN_0c1f058c(iRam200c9e98,1,2);
    func_0x0c1bafe2(iRam200c9e98,0,0x14,99);
    iVar11 = 0;
    puVar7 = (undefined4 *)0x200c9a84;
    do {
      uVar3 = func_0x0c1bf09c(uVar1);
      *puVar7 = uVar3;
      func_0x0c1baf58(uVar3,0x6c,0x3c);
      func_0x0c1bafe2(*puVar7,1,(int)sVar8);
      func_0x0c1c2faa(*puVar7,0);
      func_0x0c1c2f4a(*puVar7,0);
      func_0x0c1c1158(*puVar7,&UNK_0c26f9f1,0,iVar11);
      iVar11 = iVar11 + 1;
      func_0x0c1bbaba(*puVar7,0x4000);
      sVar8 = sVar8 + 0x6c;
      puVar7 = puVar7 + 1;
    } while (iVar11 != 3);
    iRam200c9a9c = 1;
  }
  else {
    puVar7 = auStack_34;
    do {
      iVar6 = iVar6 + 1;
      uVar3 = func_0x0c1c073c(uVar1,iVar6);
      *puVar7 = uVar3;
      puVar7 = puVar7 + 1;
    } while (iVar6 != 3);
    iVar2 = func_0x0c1c073c(uVar1,4);
    iStack_3c = func_0x0c1c073c(uVar1,5);
    iVar6 = func_0x0c1c073c(uVar1,6);
    if (cRam200a0420 == '\x01') {
      uVar3 = func_0x0c1c073c(uVar1,7);
      puVar7 = (undefined4 *)0x200c9b78;
LAB_0c1f7524:
      *puVar7 = uVar3;
    }
    else if (cRam200a03b4 == '\x01') {
      uVar3 = func_0x0c1c073c(uVar1,7);
      puVar7 = (undefined4 *)0x200c9e90;
      goto LAB_0c1f7524;
    }
    iRam200c9a6c = func_0x0c1c073c(uVar1,8);
    iRam200c9e98 = func_0x0c1c073c(uVar1,9);
    if (iRam200c9a9c == 0) {
      iVar11 = 0;
      puVar7 = (undefined4 *)0x200c9a84;
      do {
        iVar9 = iVar11 + 1;
        func_0x0c1c1158(*puVar7,&UNK_0c26f9f1,0,iVar11);
        iVar11 = iVar9;
        puVar7 = puVar7 + 1;
      } while (iVar9 != 3);
      iRam200c9a9c = 1;
    }
  }
  iVar9 = 0x200a0274;
  iVar11 = 4;
  iVar12 = 0;
  do {
    if ((*(char *)(iVar9 + 0x68) != '\0') && (iVar12 < 3)) {
      uVar3 = auStack_34[iVar12];
      func_0x0c1c303a(uVar3,0xffffffff,0);
      uVar5 = *(uint *)(iVar9 + 4);
      if (uVar5 == 0) {
        vibrate_custom_timer_cb(uVar3,0x2c62b0ac);
      }
      else {
        if (0x1869e < uVar5) {
          uVar5 = 99999;
        }
        check_support_language(uVar3,0x2c69c717,uVar5);
        func_0x0c1bafe2(uVar3,1,(int)*(short *)(iVar12 * 2 + 0x2c691928),0xf);
      }
      iVar12 = iVar12 + 1;
    }
    iVar11 = iVar11 + -1;
    iVar9 = iVar9 + 0x6c;
  } while (iVar11 != 0);
  if ((iVar2 != 0) && (iRam200c9a6c != 0)) {
    func_0x0c437b2c(iVar2,0,1);
    func_0x0c437b2c(iRam200c9a6c,0,2);
  }
  if ((iStack_3c != 0) && (iRam200c9e98 != 0)) {
    func_0x0c437b2c(iStack_3c,1);
    func_0x0c437b2c(iRam200c9e98,1,2);
  }
  if (iVar6 != 0) {
    puVar7 = (undefined4 *)0x200c9e90;
    if ((iRam200c9e90 == 0) || (cRam200a03b4 == '\0')) {
      puVar7 = (undefined4 *)0x200c9b78;
      if ((iRam200c9b78 == 0) || (cRam200a0420 == '\0')) goto LAB_0c1f74bc;
      func_0x0c437b2c(iVar6,3,1);
      uVar3 = 3;
    }
    else {
      func_0x0c437b2c(iVar6,2,1);
      uVar3 = 2;
    }
    func_0x0c437b2c(*puVar7,uVar3,2);
  }
LAB_0c1f74bc:
  FUN_0c1f0008(uVar1);
  return;
}


