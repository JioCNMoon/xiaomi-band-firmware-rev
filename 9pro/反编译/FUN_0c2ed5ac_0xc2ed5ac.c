//  @ 0xc2ed5ac  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c2ed5ac(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined8 uVar8;
  undefined1 auStack_148 [8];
  undefined4 uStack_140;
  undefined1 auStack_13c [9];
  char cStack_133;
  int aiStack_128 [3];
  char cStack_11b;
  uint uStack_11c;
  
  iRam200c9ab0 = param_1;
  iVar1 = func_0x0c41d7c0(0x2c6ae445,aiStack_128,0);
  iVar2 = iVar1;
  if (iVar1 < 1) {
    iVar2 = 0;
  }
  cRam200c9ab4 = (char)iVar2;
  if (0 < iVar1) {
    cRam200c9ab4 = '\x01';
  }
  uRam200c9ab6 = 0;
  uRam200c9ab8 = 0;
  uRam200c9ac0 = 0x10;
  cRam200c9ab5 = cRam200c9ab4;
  uRam200c9abc = func_0x0c071170(0x40);
  uRam200c9ac4 = 0;
  uRam200c9ac8 = 0;
  uRam200c9ad0 = 0x10;
  uRam200c9acc = func_0x0c071170(0x80);
  uRam200c9ad4 = 0;
  uRam200c9ad8 = func_0x0c41d95c(0x2c6eb0e3,0);
  iRam200c9ae0 = func_0x0c41d95c(0x2c6eb108,0);
  iRam200c9adc = -iRam200c9ae0;
  func_0x0c09993c(param_1,0x200c9ae8);
  iVar2 = func_0x0c3b46a4();
  if (iVar2 != 0) {
    func_0x0c3b7b68();
  }
  func_0x0c3b4534(0xc,&UNK_0c4334d9,0);
  func_0x0c3c8980(&UNK_0c433501);
  if (cRam200c9ab5 == '\0') {
    uVar5 = 0x2c6c2bd8;
  }
  else {
    uVar5 = 0x2c6c2bb5;
  }
  func_0x0c06b0e8(6,uVar5,0x2c6c299a,0x2c6ebde6,0x2c67b27d);
  uVar7 = (uint)bRam200d114a;
  if (uVar7 == 0) {
    uRam200d114c = 0x200d114c;
    uRam200d1150 = 0x200d114c;
    if (iRam200ac930 < 0) {
      aiStack_128[0] = 0x80;
      aiStack_128[1] = 0x10;
      aiStack_128[2] = uVar7;
      uStack_11c = uVar7;
      iRam200ac930 = func_0x0c3002bc(0x2c6eb12d,0x445,0,aiStack_128);
    }
    bRam200d114a = 1;
  }
  func_0x0c092900(param_1,0x200d1680,iRam200ac930);
  func_0x0c0930c0(0x200d1680,1,&UNK_0c46bf6d);
  if (param_1 != 0) {
    iRam200d1208 = param_1;
  }
  iRam200d1278 = func_0x0c2fe30c(0x2c6768a7,0x403);
  if (iRam200d1278 < 0) {
    piVar3 = (int *)func_0x0c064120();
    iVar2 = *piVar3;
    uVar5 = 0x2c6eb139;
  }
  else {
    aiStack_128[0] = 0;
    aiStack_128[1] = 0x3f800000;
    iVar2 = func_0x0c2fe1b4(iRam200d1278,0x3109,aiStack_128);
    if (iVar2 < 0) {
      puVar4 = (undefined4 *)func_0x0c064120();
      func_0x0c06b0e8(3,0x2c6eb15d,0x2c6e9067,0x2c6ebc84,*puVar4);
    }
    if (param_1 == 0) {
      iVar2 = -0x16;
    }
    else {
      aiStack_128[0] = 0;
      iVar2 = func_0x0c452360(aiStack_128,0x2c639ced);
      if (iVar2 == 0) {
        *(undefined1 *)(aiStack_128[0] + 0x48) = 0;
        *(undefined **)(aiStack_128[0] + 0x40) = &UNK_0c36794d;
        *(undefined4 *)(aiStack_128[0] + 0x44) = 0;
        *(undefined4 *)(aiStack_128[0] + 0x50) = 0x200d1128;
        *(int *)aiStack_128[0] = aiStack_128[0];
        iVar2 = func_0x0c099838(param_1,aiStack_128[0],&UNK_0c111c81,0xc110173);
        if (iVar2 == 0) goto LAB_0c2ed7a6;
      }
    }
    uVar5 = 0x2c6eb183;
  }
  func_0x0c06b0e8(3,uVar5,0x2c6e9067,0x2c6ebd4c,iVar2);
LAB_0c2ed7a6:
  uRam200cc6bc = func_0x0c41d95c(0x2c6eb1ad,uRam200cc6bc);
  iVar2 = func_0x0c41d874(0x2c6eb1c4,0);
  if (iVar2 != 0) {
    iVar2 = 1;
  }
  uRam200cbb6d = (undefined1)iVar2;
  func_0x0c066740(auStack_13c,0x14);
  iVar2 = func_0x0c41d7c0(0x2c6aeb9c,auStack_13c,0);
  if (iVar2 < 1) {
    func_0x0c06b0e8(6,0x2c6eb1de,0x2c79d653,0x2c6eba22);
  }
  aiStack_128[0] = 0;
  func_0x0c4349c0(aiStack_128 + 1,0,0x10);
  iVar2 = func_0x0c41d7c0(0x2c6aeb8d,aiStack_128,0);
  if (iVar2 < 1) goto LAB_0c2eda2a;
  func_0x0c45f08c(0x2c6aeb6d,aiStack_128);
  FUN_0c2e86b0(aiStack_128);
  do {
    iVar2 = 0;
    uRam200d1658 = 0x10;
    uRam200d164c = 0x10;
    uRam200d1664 = 4;
    uRam200d165c = 0;
    uRam200d1660 = 0;
    uRam200d1650 = 0;
    uRam200d1654 = 0;
    uRam200d1668 = 0;
    uRam200d166c = 0;
    func_0x0c06b0e8(6,0x2c6eb239,0x2c6eb22e,0x2c6ebc6c);
    func_0x0c4349c0(0x200d1840,0,400);
    uVar7 = func_0x0c3b73dc(0x2c6eb262,0x2c6eb250);
    if (399 < uVar7) {
      func_0x0c3b7514(0x2c6eb262,0x2c6eb250,0x200d1840,400);
      piVar3 = (int *)0x200d1840;
      do {
        bRam200d19d0 = (byte)iVar2;
        if (*piVar3 == 0) goto LAB_0c2ed87e;
        iVar2 = iVar2 + 1;
        piVar3 = piVar3 + 1;
      } while (iVar2 != 100);
      bRam200d19d0 = 99;
    }
LAB_0c2ed87e:
    func_0x0c1d84c4(0x200a28b8);
    iVar2 = func_0x0c42ddcc();
    if (iVar2 == -1) {
      func_0x0c1d84c4(0x200a28b8);
      puVar4 = (undefined4 *)0x200d1840;
      for (iVar2 = 0; iVar2 < (int)(uint)bRam200d19d0; iVar2 = iVar2 + 1) {
        aiStack_128[0] = 0;
        func_0x0c4349c0(aiStack_128 + 1,0,0x1c);
        func_0x0c068350(aiStack_128,0x20,0x2c69c717,*puVar4);
        func_0x0c3b75b8(0x2c6eb262,aiStack_128);
        *puVar4 = 0;
        puVar4 = puVar4 + 1;
      }
      func_0x0c4349c0(0x200d1840,0,400);
      func_0x0c3b7478(0x2c6eb262,0x2c6eb250,0x200d1840,400);
      uVar5 = 3;
      bRam200d19d0 = 0;
      uVar6 = 0x2c6eb2ae;
    }
    else {
      uVar5 = 6;
      uVar6 = 0x2c6eb284;
    }
    func_0x0c06b0e8(uVar5,uVar6,0x2c6923b3,0x2c6ec021);
    func_0x0c3b4534(0x1a,&UNK_0c30386d,0);
    func_0x0c3b4534(0x19,&UNK_0c306941,0);
    aiStack_128[0] = 0;
    iRam200a1de0 = func_0x0c3b72fc(0x32);
    if ((iRam200a1de0 == 0) || (iRam200a1de4 = func_0x0c3b72fc(0x32), iRam200a1de4 == 0)) {
      func_0x0c46fedc(0);
    }
    else {
      iVar2 = param_1;
      if (param_1 == 0) {
        iVar2 = func_0x0c071170(0x1e0);
        func_0x0c0966e8();
      }
      uRam200d1608 = 0x200a0204;
      uRam200d1634 = 0x200d1600;
      iRam200d1618 = iVar2;
      puVar4 = (undefined4 *)func_0x0c071170(4);
      uVar5 = func_0x0c03acec();
      *puVar4 = uVar5;
      puRam200d1630 = puVar4;
      puVar4 = (undefined4 *)func_0x0c071170(4);
      uVar5 = func_0x0c03acec();
      *puVar4 = uVar5;
      uRam200d1610 = 0x200d162c;
      uRam200d120c = 0;
      uRam200d1210 = 0x30;
      uRam200d1214 = 0;
      uRam200d1218 = 0;
      uRam200d1100 = 0;
      uRam200d1104 = 0x30;
      uRam200d1108 = 0;
      uRam200d110c = 0;
      uRam200d10e8 = 8;
      uRam200d10ec = 0;
      uRam200d10f0 = 0;
      puRam200d1630 = puVar4;
      (*pcRam200a1d44)(aiStack_128);
      uRam200a022c = 0x200a1d3c;
      (*pcRam200a1dec)(0x200ac93c);
      (**(code **)(iRam200a1d40 + 0x14))(0);
    }
    puRam200d14bc = &UNK_0c36a50d;
    uRam200d1768 = func_0x0c1bf09c(0);
    func_0x0c3c8980(&UNK_0c45c9cd);
    uRam200d16dc = func_0x0c41d95c(0x2c6eb2ce,1);
    iRam200d1648 = param_1;
    func_0x0c06b0e8(6,0x2c6eb2f4,0x2c6ea0ec,0x2c6eba4e);
    uRam200cad60 = func_0x0c1bf09c(0);
    func_0x0c1ba638();
    uRam200cad68 = func_0x0c1bf09c(uRam200cad60);
    func_0x0c1ba638();
    func_0x0c1baf58(uRam200cad68,0x27d1);
    func_0x0c1bba44(uRam200cad68,0x80000);
    uRam2009ff60 = 0x2c6ecb9c;
    uRam2009ff64 = 0x50;
    func_0x0c03ab40(0x200b96e8,0);
    puRam2009ff80 = &UNK_0c14ce89;
    puRam2009ff74 = &UNK_0c154aa5;
    puRam2009ff78 = &UNK_0c154ae1;
    uRam2009ff68 = uRam2009ff68 | 0x1e;
    puRam2009ff7c = &UNK_0c154abd;
    puRam200b9160 = &UNK_0c1549e9;
    uRam200b9164 = 1;
    func_0x0c4349c0(aiStack_128,0,0xc);
    func_0x0c064744(aiStack_128);
    aiStack_128[0] = CONCAT31(aiStack_128[0]._1_3_,0x96);
    aiStack_128[2] = 0xc00;
    iVar2 = func_0x0c066a00(0x200d16f8,aiStack_128,&UNK_0c121299,0);
    if (iVar2 == 0) {
      func_0x0c064814(uRam200d16f8,0x2c6eb310);
      func_0x0c064760(aiStack_128);
      iRam200d183c = func_0x0c450d58(0x2c62aa64,0x32);
      if (iRam200d183c == 0) {
        uVar5 = 0x2c64920a;
        goto LAB_0c2ed9a2;
      }
      func_0x0c06b0e8(4,0x2c64923b,0x2c6ec45f);
    }
    else {
      uVar5 = 0x2c6491d3;
LAB_0c2ed9a2:
      func_0x0c06b0e8(3,uVar5);
    }
    func_0x0c4349c0(auStack_148,0,0xc);
    func_0x0c064744(auStack_148);
    auStack_148[0] = 0xfe;
    uStack_140 = 0x4000;
    uVar8 = func_0x0c066a00(0x200d10fc,auStack_148,&UNK_0c154af1,0);
    if ((int)uVar8 == 0) {
      func_0x0c064760(auStack_148,(int)((ulonglong)uVar8 >> 0x20),0);
      func_0x0c064814(uRam200d10fc,0x2c63b467);
      func_0x0c0bc790();
      func_0x0c0b4f04();
      func_0x0c4349f0(aiStack_128,0x200b930c);
      func_0x0c0bc7b4();
      func_0x0c0bc928(auStack_13c);
      if ((cStack_11b == 'P') || (cStack_133 != '\0')) {
        func_0x0c434a90();
        func_0x0c06b0e8(5,0x2c6eb34a);
      }
    }
    else {
      func_0x0c06b0e8(3,0x2c6eb31b);
    }
    param_1 = 0;
    bRam2009ff44 = bRam2009ff44 | 1;
    while( true ) {
      iVar2 = func_0x0c1ea974(0x150,0x1e0,4);
      iVar1 = param_1 * 0x68;
      *(int *)(iVar1 + 0x200d1280) = iVar2;
      *(byte *)(iVar1 + 0x200d1284) = *(byte *)(iVar1 + 0x200d1284) & 0xfe;
      if (iVar2 == 0) break;
      param_1 = param_1 + 1;
      if (param_1 == 3) {
        return;
      }
    }
    func_0x0c06b0e8(3,0x2c6eb37e,0x2c6867bf,0x2c6ebe77);
    func_0x0c064b8a(0x2c6eb393,0x140,0);
LAB_0c2eda2a:
    func_0x0c06b0e8(6,0x2c6eb1fd,0x2c79d653,0x2c6eba22);
    func_0x0c42b7f4(0x2c6af562);
  } while( true );
}


