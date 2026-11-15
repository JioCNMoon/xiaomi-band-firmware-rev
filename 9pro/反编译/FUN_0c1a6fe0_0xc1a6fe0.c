//  @ 0xc1a6fe0  (thumb)

void FUN_0c1a6fe0(int param_1)

{
  short sVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  short *psVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  psVar4 = *(short **)(param_1 + 0x10);
  if (psVar4 != (short *)0x0) {
    sVar1 = *(short *)(param_1 + 0x210);
    *(undefined1 *)(psVar4 + 1) = 4;
    *psVar4 = sVar1;
    func_0x0c4349c0(psVar4 + 0xc,0);
    psVar4[0x1c] = 0;
    psVar4[0x1d] = 0;
    psVar4[0x1e] = 0;
    psVar4[0x1f] = 0;
    psVar4[0x20] = 0;
    psVar4[0x21] = 0;
    psVar4[0x22] = 0;
    psVar4[0x23] = 0;
    psVar4[0x30] = 0;
    psVar4[0x31] = 0x200;
    psVar4[0x18] = 0;
    psVar4[0x19] = 0;
    psVar4[0x1a] = 0;
    psVar4[0x1b] = 0;
    psVar4[0x24] = 0;
    psVar4[0x25] = 0;
    psVar4[0x26] = 0;
    psVar4[0x27] = 0;
    psVar4[0x28] = 0;
    psVar4[0x29] = 0;
    psVar4[0x2a] = 0;
    psVar4[0x2b] = 0;
    psVar4[0x2c] = 0;
    psVar4[0x2d] = 0;
    psVar4[0x2e] = 0;
    psVar4[0x2f] = 0;
    psVar4[0x112] = 0;
    psVar4[0x113] = 0x3f80;
    if (*psVar4 == 3) {
      func_0x0c4015b8(psVar4 + 0x3c,psVar4 + 2);
    }
    else {
      puVar3 = *(undefined4 **)(psVar4 + 0x80);
      if (puVar3 != (undefined4 *)0x0) {
        puVar3[0x15] = 0x40333333;
        puVar3[0x1a] = 0x40333333;
        *(undefined2 *)(puVar3 + 0x24) = 0x202;
        puVar3[8] = 0;
        puVar3[9] = 0;
        puVar3[0x16] = 0;
        puVar3[0x17] = 0;
        puVar3[10] = 0;
        puVar3[0xb] = 0;
        puVar3[0xc] = 0;
        puVar3[0xd] = 0;
        puVar3[0x10] = 0;
        puVar3[0x11] = 0;
        puVar3[0x1c] = 0;
        puVar3[0x1d] = 0;
        puVar3[0x1e] = 0;
        puVar3[0x1f] = 0;
        puVar3[0x20] = 0;
        puVar3[0x21] = 0;
        puVar3[0x22] = 0;
        puVar3[0x23] = 0;
        *puVar3 = 0;
        puVar3[1] = 0;
        puVar3[6] = 0;
        puVar3[7] = 0;
        puVar3[4] = 0;
        puVar3[5] = 0;
        puVar3[0x18] = 0;
        puVar3[0x5d] = 0;
        *(undefined1 *)(puVar3 + 0x12) = 0;
        puVar3[0xe] = 0;
        puVar3[0x13] = 0;
        puVar3[0x14] = 0x3f333333;
        puVar3[0x19] = 0x3f333333;
        *(undefined1 *)(puVar3 + 0x1b) = 0;
        puVar3[2] = 0xbf800000;
        *(undefined2 *)(puVar3 + 3) = 1;
        puVar3[0x5e] = 0;
        puVar3[0x61] = 0;
        puVar3[0x5f] = 0;
        puVar3[0x60] = 0;
        puVar3[0x62] = 0;
        puVar3[99] = 0;
        puVar3[0x70] = 0;
        puVar3[0x71] = 0;
        puVar3[0x72] = 0;
        puVar3[0x73] = 0;
        puVar3[0x76] = 0;
        puVar3[0x77] = 0;
        puVar3[100] = 0;
        puVar3[0x65] = 0;
        puVar3[0x66] = 0;
        puVar3[0x67] = 0;
        *(undefined1 *)(puVar3 + 0x68) = 1;
        *(undefined2 *)((int)puVar3 + 0x1a2) = 0;
        *(undefined2 *)(puVar3 + 0x69) = 0;
        *(undefined1 *)((int)puVar3 + 0x1a6) = 0;
        puVar3[0x6a] = 0x3f333333;
        *(undefined1 *)(puVar3 + 0x6b) = 0;
        puVar3[0x6c] = 0;
        puVar3[0x6d] = 0;
        *(undefined2 *)(puVar3 + 0x6e) = 0;
        puVar3[0x74] = 0;
        puVar3[0x75] = 0;
      }
      *(undefined4 **)(psVar4 + 0x80) = puVar3;
    }
    func_0x0c4349c0(0x200bed50,0,0x28);
    func_0x0c4349c0(0x200bed28,0,0x28);
    func_0x0c4349c0(psVar4 + 0x140,0,0x18);
    func_0x0c4349c0(psVar4 + 0x14c,0,0x18);
    *(undefined1 *)((int)psVar4 + 0x279) = 0;
    uRam200bed78 = 0;
    puVar3 = *(undefined4 **)(psVar4 + 0xea);
    if (puVar3 != (undefined4 *)0x0) {
      puVar3[4] = 1000;
      *(undefined8 *)(puVar3 + 0x10) = 0x405954cccccccccd;
      *puVar3 = 0;
      puVar3[1] = 0;
      puVar3[2] = 0;
      puVar3[3] = 0;
      puVar3[6] = 0;
      puVar3[7] = 0;
      puVar3[0x14] = 0;
      puVar3[0x15] = 0;
      puVar3[8] = 0x1b;
      puVar3[10] = 0;
      puVar3[0xb] = 0;
      puVar3[0xc] = 0;
      puVar3[0xd] = 0;
      puVar3[0xe] = 0;
      *(undefined1 *)(puVar3 + 0x12) = 0;
      *(undefined1 *)(puVar3 + 0x16) = 0;
      puVar3[0x17] = 0;
    }
    *(undefined4 **)(psVar4 + 0xea) = puVar3;
    *(undefined1 *)(psVar4 + 0x110) = 0;
    psVar4[0xec] = 0;
    psVar4[0xed] = 0;
    psVar4[0xee] = 0;
    psVar4[0xef] = 0;
    if ((*psVar4 == 6) || (*psVar4 == 0x2c6)) {
      puVar3 = *(undefined4 **)(psVar4 + 0x82);
      if (puVar3 != (undefined4 *)0x0) {
        puVar2 = (undefined4 *)puVar3[1];
        if (puVar2 == (undefined4 *)0x0) {
          puVar3 = (undefined4 *)0x0;
        }
        else if (puVar3[7] == 0) {
          puVar3 = (undefined4 *)0x0;
        }
        else {
          puVar3[2] = 0;
          *puVar3 = 0;
          puVar3[6] = 0x40a00000;
          puVar3[3] = 0;
          puVar3[4] = 0;
          puVar3[5] = 0;
          puVar2[3] = 0x3c23d70a;
          *puVar2 = 0x3f800000;
          puVar2[5] = 0;
          puVar2[1] = 0x3f800000;
          puVar2[2] = 0x3f800000;
          puVar2[4] = 0x3b449ba6;
          puVar2[7] = 0x3f800000;
        }
      }
      *(undefined4 **)(psVar4 + 0x82) = puVar3;
    }
    iVar6 = *(int *)(psVar4 + 0x114);
    if (iVar6 != 0) {
      func_0x0c4349c0(iVar6 + 0x40,0,0x30);
      func_0x0c4349c0(iVar6 + 0x70,0,0x18);
      func_0x0c4349c0(iVar6 + 0x88,0,0x18);
      func_0x0c4349c0(iVar6 + 0xf0,0,0x18);
      if (*(int *)(iVar6 + 0xe8) == 0) {
        func_0x0c46c4a0(iVar6 + 0xe8,5);
      }
      else {
        func_0x0c447660();
      }
      *(undefined4 *)(iVar6 + 0x30) = *(undefined4 *)(iVar6 + 0x34);
      *(undefined4 *)(iVar6 + 8) = 0;
      *(undefined4 *)(iVar6 + 0xc) = 0;
      *(undefined4 *)(iVar6 + 0x28) = 0x3c23d70a;
      *(undefined4 *)(iVar6 + 0xa0) = 0;
      *(undefined4 *)(iVar6 + 0xa4) = 0;
      *(undefined4 *)(iVar6 + 0x2c) = 0;
      *(undefined4 *)(iVar6 + 0x10) = 0;
      *(undefined4 *)(iVar6 + 0x14) = 0;
      *(undefined4 *)(iVar6 + 0x18) = 0;
      *(undefined4 *)(iVar6 + 0x1c) = 0;
      *(undefined4 *)(iVar6 + 0x24) = 0;
      *(undefined4 *)(iVar6 + 0x20) = 0;
      *(undefined2 *)(iVar6 + 0x38) = 0;
      *(undefined1 *)(iVar6 + 0x108) = 0;
    }
    psVar4[0x11c] = 0;
    psVar4[0x11d] = 0;
    psVar4[0x11e] = 0;
    psVar4[0x11f] = 0;
    psVar4[0x118] = 0;
    psVar4[0x119] = 0;
    if (*(int *)(psVar4 + 0x120) != 0) {
      func_0x0c4349c0(*(int *)(psVar4 + 0x120),0,0xf8);
    }
    if (*(int *)(psVar4 + 0x122) != 0) {
      func_0x0c4349c0(*(int *)(psVar4 + 0x122),0,0x58);
    }
    func_0x0c4349c0(psVar4 + 0x124,0,0x14);
    func_0x0c4349c0(psVar4 + 0x130,0,0x14);
    puVar3 = *(undefined4 **)(psVar4 + 0x13a);
    psVar4[0x12e] = 0;
    psVar4[0x12f] = 0;
    *puVar3 = 0;
    func_0x0c4349c0(puVar3 + 1,0,0xc);
    psVar4[0x158] = 0;
    psVar4[0x159] = 0;
    psVar4[0x15a] = 0;
    psVar4[0x15b] = 0;
    psVar4[0x15c] = 0;
    psVar4[0x15d] = 0;
    psVar4[0x15e] = 0;
    psVar4[0x15f] = 0;
    *(undefined1 *)(psVar4 + 0x13c) = 0;
    psVar4[0x160] = 0;
    psVar4[0x161] = -0x4080;
    func_0x0c18b3e0(2,0x2c6786fb,0x2c6786e5,sVar1,4);
    iVar6 = *(int *)(param_1 + 0x10);
    if (iVar6 != 0) {
      iVar5 = *(int *)(iVar6 + 0x100);
      if (iVar5 != 0) {
        func_0x0c3f0c6c(iVar5 + 0x94);
        *(undefined4 *)(iVar5 + 0x94) = 0;
        func_0x0c3f0c6c(iVar5 + 0x98);
        *(undefined4 *)(iVar5 + 0x98) = 0;
        func_0x0c3f0c6c(iVar5 + 0x9c);
        *(undefined4 *)(iVar5 + 0x9c) = 0;
        func_0x0c3f0c6c(iVar5 + 0xa0);
        *(undefined4 *)(iVar5 + 0xa0) = 0;
        func_0x0c3f0c6c(iVar5 + 0xa4);
        *(undefined4 *)(iVar5 + 0xa4) = 0;
        func_0x0c17fdac(iVar5);
      }
      iVar5 = *(int *)(iVar6 + 0x1d4);
      if (iVar5 != 0) {
        func_0x0c400240(*(undefined4 *)(iVar5 + 100));
        func_0x0c17fdac(iVar5);
      }
      iVar5 = *(int *)(iVar6 + 0x104);
      if (iVar5 != 0) {
        iVar7 = *(int *)(iVar5 + 0x1c);
        *(undefined4 *)(iVar5 + 8) = 0;
        if (iVar7 != 0) {
          if (*(int *)(iVar7 + 0xc) != 0) {
            func_0x0c17fdac();
          }
          func_0x0c17fdac(iVar7);
        }
        func_0x0c3ffcd8(*(undefined4 *)(iVar5 + 4));
        func_0x0c17fdac(iVar5);
      }
      iVar5 = *(int *)(iVar6 + 0x228);
      *(undefined4 *)(iVar6 + 0x104) = 0;
      if (iVar5 != 0) {
        func_0x0c3f0c6c(iVar5 + 0xe8);
        func_0x0c17fdac(iVar5);
      }
      iVar5 = *(int *)(iVar6 + 0x22c);
      *(undefined4 *)(iVar6 + 0x228) = 0;
      if (iVar5 != 0) {
        iVar7 = iVar5;
        do {
          func_0x0c17fdac(*(undefined4 *)(iVar7 + 0x13c));
          *(undefined4 *)(iVar7 + 0x13c) = 0;
          func_0x0c17fdac(*(undefined4 *)(iVar7 + 0x140));
          *(undefined4 *)(iVar7 + 0x140) = 0;
          func_0x0c17fdac(*(undefined4 *)(iVar7 + 0x144));
          iVar8 = iVar7 + 0x14;
          *(undefined4 *)(iVar7 + 0x144) = 0;
          iVar7 = iVar8;
        } while (iVar8 != iVar5 + 0x3c);
        func_0x0c17fdac(*(undefined4 *)(iVar5 + 0x87c));
        *(undefined4 *)(iVar5 + 0x87c) = 0;
        func_0x0c17fdac(*(undefined4 *)(iVar5 + 0x880));
        *(undefined4 *)(iVar5 + 0x880) = 0;
        func_0x0c17fdac(*(undefined4 *)(iVar5 + 0x884));
        *(undefined4 *)(iVar5 + 0x884) = 0;
        func_0x0c17fdac(iVar5);
      }
      *(undefined4 *)(iVar6 + 0x22c) = 0;
      func_0x0c400240(*(undefined4 *)(iVar6 + 0x240));
      *(undefined4 *)(iVar6 + 0x240) = 0;
      func_0x0c400240(*(undefined4 *)(iVar6 + 0x244));
      *(undefined4 *)(iVar6 + 0x244) = 0;
      func_0x0c400240(*(undefined4 *)(iVar6 + 0x274));
      *(undefined4 *)(iVar6 + 0x274) = 0;
      func_0x0c17fdac(iVar6);
    }
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  return;
}


