// FUN_0c553674 @ 0xc553674  (thumb)

void FUN_0c553674(int param_1,undefined4 param_2,uint param_3)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  int unaff_r7;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *puStack_58;
  undefined4 *puStack_54;
  undefined4 auStack_4c [10];
  undefined4 uStack_24;
  
  uStack_24 = 0;
  func_0x0c4c8960(param_2,2);
  func_0x0c4c9570(param_2,&UNK_0c610bed);
  func_0x0c4c9570(param_2,&UNK_0c610acd);
  func_0x0c4c9570(param_2,&UNK_0c610bbd);
  func_0x0c4c9570(param_2,&UNK_0c610b8d);
  func_0x0c4c9570(param_2,&UNK_0c610b5d);
  func_0x0c4c9570(param_2,&UNK_0c610afd);
  FUN_0c548f60(0,3);
  FUN_0c5530d0(param_1 << (unaff_r7 - 0xe4U & 0xff) & unaff_r7 - 0xe4U & param_3,param_2);
  uVar2 = func_0x0c4c81e0(param_2,0);
  func_0x0c4c7eb8();
  chartDataSetsParse(uVar2);
  func_0x0c4c83f8(uVar2,0);
  func_0x0c4c8628(uVar2,0x146,0x65);
  func_0x0c4c9188(uVar2,1,0,0x65);
  func_0x0c4c91b0(uVar2,0x10);
  func_0x0c4c8960(uVar2,0x4000);
  func_0x0c4c8960(uVar2,2);
  iVar3 = FUN_0c3fb834();
  if (iVar3 != 0) {
    func_0x0c4c9188(uVar2,3,0,0x65);
  }
  if (sRam2011ae44 == 0) {
    func_0x0c4c83f0(uVar2,&UNK_0c610acd,4);
  }
  else {
    func_0x0c4c83f0(uVar2,&UNK_0c610afd,4,0);
  }
  puVar10 = auStack_4c;
  iVar3 = 9;
  auStack_4c[0] = 0;
  auStack_4c[1] = 0;
  auStack_4c[2] = 0;
  auStack_4c[3] = 0;
  auStack_4c[6] = 0;
  auStack_4c[7] = 0;
  auStack_4c[4] = 0;
  auStack_4c[5] = 0;
  puStack_58 = auStack_4c + 6;
  auStack_4c[8] = 0;
  puVar9 = puVar10;
  puVar11 = auStack_4c + 3;
  puStack_54 = puStack_58;
  do {
    uVar4 = func_0x0c4c8f30(uVar2);
    *puVar9 = uVar4;
    FUN_0c3ff898(uVar4,0x2010d00c,0xcc,0);
    func_0x0c4c8420(uVar4,100);
    func_0x0c4c80e8(uVar4,0x1b);
    func_0x0c4c9188(uVar4,2,0);
    func_0x0c4c8830(uVar4,2,0);
    func_0x0c4c8a70(uVar4,0xffffff,0);
    func_0x0c4c9188(uVar4,1,iVar3,0);
    uVar5 = func_0x0c4c8d58(uVar2,0);
    *puVar11 = uVar5;
    func_0x0c4c8628(uVar5,0x20);
    func_0x0c4c8ef0(uVar5,uVar4,0xe,0,2);
    uVar6 = func_0x0c4c8f30(uVar2);
    *puStack_54 = uVar6;
    func_0x0c4c8420(uVar6,100);
    FUN_0c3ff898(uVar6,0x2010d024,0xff,0);
    func_0x0c4c8830(uVar6,2,0);
    func_0x0c4c8ef0(uVar6,uVar5,0xe,0,2);
    iVar7 = FUN_0c3fb834();
    if (iVar7 != 0) {
      func_0x0c4c9188(uVar4,3,-iVar3,0);
    }
    iVar3 = iVar3 + 0x68;
    puVar9 = puVar9 + 1;
    puVar11 = puVar11 + 1;
    puStack_54 = puStack_54 + 1;
  } while (iVar3 != 0x141);
  if (sRam2011ae44 == 0) {
    iVar3 = FUN_0c543448();
    uVar2 = FUN_0c543ee8(iVar3 + 0x198e);
    uVar8 = 0;
    do {
      iVar3 = FUN_0c549228();
      if ((uVar8 & 0xff) < (uint)*(byte *)(iVar3 + 2)) {
        uVar4 = *puVar10;
        iVar3 = FUN_0c549228();
        func_0x0c4c8d60(uVar4,0x2cbd256c,(*(byte *)(iVar3 + 3) + uVar8) % 0x18);
        func_0x0c4c9160(uVar4,0);
        uVar4 = auStack_4c[0];
        if (uVar8 == 0) {
          uVar5 = FUN_0c125c38(uRam2cd1a624);
          func_0x0c4c8d60(uVar4,0x2cb417c4,uVar5);
        }
        uVar5 = *puStack_58;
        iVar3 = FUN_0c549228();
        uVar4 = FUN_0c544aa0((int)*(short *)(iVar3 + uVar8 * 2 + 4));
        func_0x0c4c8d60(uVar5,0x2cbd2550,uVar4);
        iVar3 = FUN_0c3fb858();
        if (iVar3 == 0x12) {
          func_0x0c4c9160(uVar5,0);
        }
        uVar5 = auStack_4c[uVar8 + 3];
        iVar3 = FUN_0c549228();
        uVar1 = *(undefined2 *)(iVar3 + uVar8 * 2 + 0xe);
        iVar3 = FUN_0c549228();
        uVar4 = FUN_0c545958(uVar2,(*(byte *)(iVar3 + 3) + uVar8) % 0x18,0);
        uVar4 = FUN_0c544550(uVar1,uVar4);
        func_0x0c4c7fa0(uVar5,uVar4);
      }
      else {
        func_0x0c4c8d60(*puVar10,0x2cb417c4,0x2cb2de68);
        func_0x0c4c8d60(*puStack_58,0x2cbd41ac,0x2cbc09d8);
        func_0x0c4c7fa0(auStack_4c[uVar8 + 3],0x2cbcf150);
      }
      uVar8 = uVar8 + 1;
      puVar10 = puVar10 + 1;
      puStack_58 = puStack_58 + 1;
    } while (uVar8 != 3);
  }
  else {
    iVar3 = 0;
    FUN_0c130d20(6,0x2cbd3ab0,0x2cbd229c,0x2cd36120,(int)sRam2011ae44);
    puVar9 = auStack_4c + 3;
    while( true ) {
      while( true ) {
        func_0x0c4c8d60(*puVar10,0x2cb417c4,0x2cb2de68);
        uVar2 = auStack_4c[0];
        if (iVar3 != 0) break;
        uVar4 = FUN_0c125c38(uRam2cd1a624,0x2cbd41ac);
        func_0x0c4c8d60(uVar2,0x2cb417c4,uVar4);
        uVar2 = *puStack_58;
        func_0x0c4c8d60(uVar2,0x2cbd41ac,0x2cbc09d8);
        iVar3 = FUN_0c3fb858();
        if (iVar3 == 0x12) {
          func_0x0c4c9160(uVar2,0,0);
        }
        func_0x0c4c7fa0(*puVar9,0x2cbcf150);
        iVar3 = 1;
        puVar9 = puVar9 + 1;
        puVar10 = puVar10 + 1;
        puStack_58 = puStack_58 + 1;
      }
      uVar2 = *puStack_58;
      func_0x0c4c8d60(uVar2,0x2cbd41ac,0x2cbc09d8);
      iVar7 = FUN_0c3fb858();
      if (iVar7 == 0x12) {
        func_0x0c4c9160(uVar2,0);
        func_0x0c4c7fa0(*puVar9,0x2cbcf150);
      }
      else {
        func_0x0c4c7fa0(*puVar9,0x2cbcf150);
      }
      if (iVar3 == 2) break;
      iVar3 = 2;
      puVar9 = puVar9 + 1;
      puVar10 = puVar10 + 1;
      puStack_58 = puStack_58 + 1;
    }
  }
  return;
}


