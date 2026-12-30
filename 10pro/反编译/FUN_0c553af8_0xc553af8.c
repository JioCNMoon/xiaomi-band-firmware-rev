// FUN_0c553af8 @ 0xc553af8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c553af8(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined8 uVar11;
  
  FUN_0c548f60(0,3);
  FUN_0c5530d0(param_1,param_2);
  uVar1 = func_0x0c4c81e0(param_2,0);
  func_0x0c4c7eb8();
  chartDataSetsParse(uVar1);
  func_0x0c4c83f8(uVar1,0);
  func_0x0c4c8628(uVar1,0x146,0x56);
  func_0x0c4c9188(uVar1,1,0,0x7c);
  func_0x0c4c91b0(uVar1,0x10);
  func_0x0c4c8960(uVar1,0x4000);
  func_0x0c4c8960(uVar1,2);
  func_0x0c4c9570(param_2,&UNK_0c610bed);
  func_0x0c4c9570(param_2,&UNK_0c610acd);
  func_0x0c4c9570(param_2,&UNK_0c610bbd);
  func_0x0c4c9570(param_2,&UNK_0c610b8d);
  func_0x0c4c9570(param_2,&UNK_0c610b5d);
  func_0x0c4c9570(param_2,&UNK_0c610afd);
  iVar2 = FUN_0c543448();
  iVar2 = FUN_0c543ee8(iVar2 + 0x198e);
  if (iVar2 == 0) {
    func_0x0c4c83f0(uVar1,&UNK_0c610afd,4,0);
    iVar10 = 7;
    iVar9 = FUN_0c3fb834();
    iVar2 = 0;
    do {
      iVar3 = iVar10;
      if (iVar9 != 0) {
        iVar3 = 0xfe - iVar10;
      }
      uVar4 = func_0x0c4c81e0(uVar1,0);
      func_0x0c4c7eb8();
      chartDataSetsParse(uVar4);
      func_0x0c4c83f8(uVar4,0);
      func_0x0c4c8628(uVar4,0x48,0x44);
      func_0x0c4c9188(uVar4,1,iVar3,0);
      func_0x0c4c91b0(uVar4,0x10);
      func_0x0c4c8960(uVar4,0x4000);
      uVar5 = func_0x0c4c8f30(uVar4);
      FUN_0c3ff898(uVar5,0x2010d024,0xff,0);
      func_0x0c4c9188(uVar5,2,0,0x26);
      func_0x0c4c8830(uVar5,2,0);
      uVar6 = func_0x0c4c8d58(uVar4,0);
      func_0x0c4c9188(uVar6,2,0);
      iVar9 = FUN_0c3fb834();
      if (iVar9 != 0) {
        func_0x0c4c9188(uVar6,2,0);
      }
      FUN_0c130d20(6,_FUN_0c554028,0x2cbd229c,0x2cd36088,(int)sRam2011ae44);
      if (iVar2 == 2) {
        func_0x0c4c8d60(uVar5,0x2cb417c4,0x2cb2de68);
        func_0x0c4c7fa0(uVar6,0x2cbd41b4);
      }
      else {
        if (iVar2 == 3) goto LAB_0c553d14;
        if (iVar2 == 1) {
          func_0x0c4c8d60(uVar5,0x2cb417c4,0x2cb2de68);
          uVar5 = func_0x0c4c8f30(uVar4);
          func_0x0c4c8628(uVar5,0x48,0x20);
          FUN_0c3ff898(uVar5,0x2010cee0,0xff,0);
          uVar6 = 0x2cbcd344;
        }
        else {
          func_0x0c4c8d60(uVar5,0x2cb417c4,0x2cb2de68);
          uVar5 = func_0x0c4c8f30(uVar4);
          func_0x0c4c8628(uVar5,0x48,0x20);
          FUN_0c3ff898(uVar5,0x2010cee0,0xff,0);
          uVar6 = 0x2cbcd348;
        }
        func_0x0c4c8d60(uVar5,0x2cb417c4,uVar6);
        func_0x0c4c8830(uVar5,2,0);
      }
      iVar2 = iVar2 + 1;
      iVar10 = iVar10 + 0x50;
      iVar9 = FUN_0c3fb834();
    } while( true );
  }
  if (sRam2011ae44 == 0) {
    func_0x0c4c83f0(uVar1,&UNK_0c610b8d,4);
  }
  else {
    func_0x0c4c83f0(uVar1,&UNK_0c610afd,4,0);
  }
  iVar10 = 7;
  iVar9 = 0;
  iVar3 = FUN_0c3fb834();
  do {
    iVar8 = iVar10;
    if (iVar3 != 0) {
      iVar8 = 0xfe - iVar10;
    }
    uVar4 = func_0x0c4c81e0(uVar1,0);
    func_0x0c4c7eb8();
    chartDataSetsParse(uVar4);
    func_0x0c4c83f8(uVar4,0);
    func_0x0c4c8628(uVar4,0x48,0x44);
    func_0x0c4c9188(uVar4,1,iVar8,0);
    func_0x0c4c91b0(uVar4,0x10);
    func_0x0c4c8960(uVar4,0x4000);
    uVar5 = func_0x0c4c8f30(uVar4);
    FUN_0c3ff898(uVar5,0x2010d024,0xff,0);
    func_0x0c4c9188(uVar5,2,0,0x26);
    func_0x0c4c8830(uVar5,2,0);
    uVar6 = func_0x0c4c8d58(uVar4,0);
    func_0x0c4c9188(uVar6,2,0);
    iVar3 = FUN_0c3fb834();
    if (iVar3 != 0) {
      func_0x0c4c9188(uVar6,2,0);
    }
    if (sRam2011ae44 == 0) {
      if (iVar9 == 2) {
        iVar3 = FUN_0c3fb858();
        if (iVar3 == 0x12) {
          uVar4 = FUN_0c548708(iVar2);
          uVar7 = 0x2cb6344c;
LAB_0c553e14:
          func_0x0c4c8d60(uVar5,uVar7,uVar4);
          func_0x0c4c7fa0(uVar6,0x2cbd41b4);
        }
        else {
          if ((iVar3 - 8U & 0xff) < 2) {
            uVar4 = FUN_0c548708(iVar2);
            uVar7 = 0x2cbd1f98;
            goto LAB_0c553e14;
          }
          uVar4 = FUN_0c548708(iVar2);
          func_0x0c4c8d60(uVar5,0x2cb945d4,uVar4,0x2cbdfc00);
          func_0x0c4c7fa0(uVar6,0x2cbd41b4);
        }
        func_0x0c4c9160(uVar5,0);
      }
      else {
        if (iVar9 == 3) {
          iVar10 = FUN_0c3fb858();
          if (((iVar10 == 0) || (iVar10 = FUN_0c3fb858(), iVar10 == 0x25)) ||
             (iVar10 = FUN_0c3fb858(), iVar10 == 0x1e)) {
            uVar1 = FUN_0c54865c(iVar2);
            uVar4 = FUN_0c125c38(0x2cbd1fcc);
            func_0x0c4c8d60(uVar5,0x2cb39a24,uVar1,uVar4);
          }
          else {
            uVar1 = FUN_0c54865c(iVar2);
            func_0x0c4c8d60(uVar5,0x2cbbd668,uVar1);
          }
          func_0x0c4c7fa0(uVar6,0x2cbd41dc);
          return;
        }
        if (iVar9 != 1) {
          uVar6 = FUN_0c548620(iVar2);
          uVar7 = 0x2cbbd668;
          goto LAB_0c553d34;
        }
        iVar3 = FUN_0c54864c(iVar2);
        uVar11 = FUN_0c67ddfc((float)(longlong)iVar3);
        func_0x0c4c8d60(uVar5,0x2cc20494,(int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
LAB_0c553cbe:
        uVar5 = func_0x0c4c8f30(uVar4);
        func_0x0c4c8628(uVar5,0x48,0x20);
        FUN_0c3ff898(uVar5,0x2010cee0,0xff,0);
        uVar6 = 0x2cbcd344;
LAB_0c553cdc:
        func_0x0c4c8d60(uVar5,0x2cb417c4,uVar6);
        func_0x0c4c8830(uVar5,2,0);
      }
    }
    else {
      FUN_0c130d20(6,0x2cbd3ab0,0x2cbd229c,0x2cd36088,(int)sRam2011ae44);
      if (iVar9 != 2) {
        if (iVar9 == 3) {
LAB_0c553d14:
          func_0x0c4c8d60(uVar5,0x2cb417c4,0x2cb2de68);
          func_0x0c4c7fa0(uVar6,0x2cbd41dc);
          return;
        }
        if (iVar9 == 1) {
          func_0x0c4c8d60(uVar5,0x2cb417c4,0x2cb2de68);
          goto LAB_0c553cbe;
        }
        uVar6 = 0x2cb2de68;
        uVar7 = 0x2cb417c4;
LAB_0c553d34:
        func_0x0c4c8d60(uVar5,uVar7,uVar6);
        uVar5 = func_0x0c4c8f30(uVar4);
        func_0x0c4c8628(uVar5,0x48,0x20);
        FUN_0c3ff898(uVar5,0x2010cee0,0xff,0);
        uVar6 = 0x2cbcd348;
        goto LAB_0c553cdc;
      }
      func_0x0c4c8d60(uVar5,0x2cb417c4,0x2cb2de68);
      func_0x0c4c7fa0(uVar6,0x2cbd41b4);
    }
    iVar9 = iVar9 + 1;
    iVar10 = iVar10 + 0x50;
    iVar3 = FUN_0c3fb834();
  } while( true );
}


