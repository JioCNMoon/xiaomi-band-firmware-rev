//  @ 0xc1bd920  (thumb)

undefined4 FUN_0c1bd920(void)

{
  undefined2 uVar1;
  undefined1 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 extraout_r1;
  code *pcVar7;
  undefined8 uVar8;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 auStack_5c [15];
  
  piVar3 = (int *)func_0x0c17fd9c(0x3bc);
  if (piVar3 != (int *)0x0) {
    func_0x0c474f64(piVar3,0x2c67cbfd);
    *piVar3 = 0x2c672e84;
    piVar3[0xee] = 0;
    uStack_60 = 0x2c672ffc;
    auStack_5c[0] = 0;
    func_0x0c45e86c(piVar3,&uStack_60,5);
    puRam200a0914 = &UNK_0c207215;
    func_0x0c18cc08(0x2c6724a8);
    func_0x0c18cc08(0x2c67160f);
    func_0x0c18cc08(0x2c67cc0d);
    func_0x0c18cc08(0x2c6724c3);
    func_0x0c18cc08(0x2c67cc20);
    func_0x0c18973c();
    func_0x0c18b500();
    func_0x0c18cca4();
    uStack_60 = 0;
    func_0x0c4349c0(auStack_5c,0,0x3c);
    func_0x0c45c9dc(&uStack_60);
    iVar4 = func_0x0c2fe30c(&uStack_60,0x407,0x1b6);
    if (iVar4 < 0) {
      puVar5 = (undefined4 *)func_0x0c064120();
      uVar6 = func_0x0c068494(*puVar5);
      puVar5 = (undefined4 *)func_0x0c064120();
      func_0x0c06b0e8(3,0x2c640361,0x2c63f7f5,0x2c67d66c,uVar6,*puVar5);
    }
    else {
      uStack_68 = 0;
      uStack_64 = 0;
      uVar8 = func_0x0c2ff458(iVar4,&uStack_68,8);
      if (((int)uVar8 != 8) || (uStack_64._1_1_ != '\x02')) {
        func_0x0c301460(iVar4,(int)((ulonglong)uVar8 >> 0x20),0,0);
        uStack_68 = 0;
        uStack_64 = CONCAT22(uStack_64._2_2_,0x23c);
        func_0x0c2fe1f4(iVar4,extraout_r1,0,0,0);
        func_0x0c2ff0fc(iVar4,&uStack_68,8);
      }
      func_0x0c2fdba4(iVar4);
    }
  }
  pcVar7 = *(code **)(*piVar3 + 8);
  puVar5 = (undefined4 *)func_0x0c17fd9c(0x18);
  if (puVar5 != (undefined4 *)0x0) {
    puVar5[2] = 0x2c67cc2f;
    *(undefined1 *)(puVar5 + 3) = 1;
    puVar5[1] = 0;
    *puVar5 = 0x2c67d294;
    *(undefined1 *)(puVar5 + 5) = 0;
    puVar5[4] = 0xffffffff;
  }
  (*pcVar7)(piVar3,puVar5);
  pcVar7 = *(code **)(*piVar3 + 8);
  puVar5 = (undefined4 *)func_0x0c17fd9c(0x34);
  if (puVar5 != (undefined4 *)0x0) {
    puVar5[2] = 0x2c6710c2;
    *(undefined1 *)(puVar5 + 3) = 1;
    puVar5[6] = puVar5;
    puVar5[7] = 0;
    *puVar5 = 0x2c67d0c4;
    puVar5[9] = 0;
    puVar5[10] = 0;
    puVar5[4] = 0xffffffff;
    puVar5[5] = 0xffffffff;
    puVar5[0xb] = 0xffffffff;
    puVar5[0xc] = 0xffffffff;
    puVar5[1] = 0;
    *(undefined1 *)(puVar5 + 8) = 0;
    *(undefined2 *)((int)puVar5 + 0x22) = 0;
  }
  (*pcVar7)(piVar3,puVar5);
  pcVar7 = *(code **)(*piVar3 + 8);
  puVar5 = (undefined4 *)func_0x0c17fd9c(0x2f0);
  if (puVar5 != (undefined4 *)0x0) {
    puVar5[2] = 0x2c6730f8;
    *puVar5 = 0x2c674494;
    puVar5[4] = 0;
    puVar5[5] = 0;
    puVar5[6] = 0;
    puVar5[7] = 0;
    puVar5[8] = 0xffffffff;
    puVar5[9] = 0xffffffff;
    puVar5[1] = 0;
    *(undefined1 *)(puVar5 + 3) = 0;
    puVar5[10] = 0xffffffff;
    *(undefined1 *)(puVar5 + 0xb) = 0;
    *(undefined1 *)(puVar5 + 0xc) = 0;
    func_0x0c4349c0((int)puVar5 + 0x32,0,0x1e);
    puVar5[0x15] = 0x1000000;
    puVar5[0x14] = 0xffffffff;
    func_0x0c4349c0(puVar5 + 0x16,0,0x68);
    *(undefined1 *)(puVar5 + 0x30) = 0;
    func_0x0c4349c0(puVar5 + 0x31,0,0x10);
    func_0x0c4349c0(puVar5 + 0x36,0,0xf0);
    func_0x0c4349c0(puVar5 + 0x72,0,0xf0);
    puVar5[0xae] = 0;
    puVar5[0xaf] = 0;
    puVar5[0xb0] = 0;
    puVar5[0xb1] = 0;
    func_0x0c45cfb4(puVar5 + 0xb2);
    func_0x0c45cfb4(puVar5 + 0xb6);
    puVar5[0xba] = 0;
    puVar5[0xbb] = 0;
  }
  (*pcVar7)(piVar3,puVar5);
  pcVar7 = *(code **)(*piVar3 + 8);
  puVar5 = (undefined4 *)func_0x0c17fd9c(0x150);
  if (puVar5 != (undefined4 *)0x0) {
    puVar5[2] = 0x2c67cc88;
    *(undefined1 *)(puVar5 + 3) = 1;
    *puVar5 = 0x2c6761f8;
    puVar5[0x1a] = 0xffffffff;
    puVar5[0x1b] = 0xffffffff;
    puVar5[0x1c] = 0xffffffff;
    puVar5[0x1d] = 0xffffffff;
    puVar5[0x1e] = 0xffffffff;
    puVar5[0x1f] = 0xffffffff;
    puVar5[4] = 0;
    puVar5[5] = 0;
    puVar5[6] = 0;
    puVar5[7] = 0;
    puVar5[8] = 0;
    puVar5[9] = 0;
    puVar5[10] = 0;
    puVar5[0xb] = 0;
    puVar5[0xc] = 0;
    puVar5[0xd] = 0;
    puVar5[0xe] = 0;
    puVar5[0xf] = 0;
    puVar5[0x10] = 0;
    puVar5[0x11] = 0;
    puVar5[0x12] = 0;
    puVar5[0x13] = 0;
    puVar5[0x14] = 0;
    puVar5[0x15] = 0;
    puVar5[0x16] = 0;
    puVar5[0x17] = 0;
    puVar5[0x18] = 0;
    puVar5[0x19] = 0;
    puVar5[1] = 0;
    func_0x0c4349c0(puVar5 + 0x20,0,0x5c);
    func_0x0c4349c0(puVar5 + 0x37,0,0x5c);
    puVar5[0x50] = 0;
    puVar5[0x51] = 0;
    puVar5[0x52] = 0;
    puVar5[0x53] = 0;
    *(undefined2 *)(puVar5 + 0x4e) = 0;
    puVar5[0x4f] = puVar5 + 0x50;
  }
  (*pcVar7)(piVar3,puVar5);
  pcVar7 = *(code **)(*piVar3 + 8);
  puVar5 = (undefined4 *)func_0x0c17fd9c(0x378);
  if (puVar5 != (undefined4 *)0x0) {
    puVar5[2] = 0x2c6710f8;
    puVar5[10] = 0x200be3cc;
    *puVar5 = 0x2c672dcc;
    *(undefined2 *)(puVar5 + 9) = 0x100;
    puVar5[5] = 0x2c672da4;
    puVar5[0xc] = 0x2c672da4;
    puVar5[0x13] = 0x2c672da4;
    puVar5[0x1a] = 0x2c672da4;
    puVar5[0x11] = 0x200be3cc;
    *(undefined2 *)(puVar5 + 0x10) = 0x100;
    puVar5[0x18] = 0x200be3cc;
    *(undefined2 *)(puVar5 + 0x17) = 0x100;
    puVar5[0x1f] = 0x200be3cc;
    *(undefined2 *)(puVar5 + 0x1e) = 0x100;
    puVar5[6] = 0xffffffff;
    puVar5[7] = 0;
    puVar5[0xd] = 0xffffffff;
    puVar5[0xe] = 0;
    puVar5[0x14] = 0xffffffff;
    puVar5[0x15] = 0;
    puVar5[0x1b] = 0xffffffff;
    puVar5[0x1c] = 0;
    puVar5[1] = 0;
    *(undefined1 *)(puVar5 + 3) = 0;
    puVar5[4] = 0;
    puVar5[8] = 0;
    puVar5[0xb] = 0;
    puVar5[0xf] = 0;
    puVar5[0x12] = 0;
    puVar5[0x16] = 0;
    puVar5[0x19] = 0;
    puVar5[0x1d] = 0;
    puVar5[0x20] = 0;
    puVar5[0x21] = 0x2c672da4;
    puVar5[0x28] = 0x2c672da4;
    puVar5[0x2f] = 0x2c672da4;
    puVar5[0x22] = 0xffffffff;
    puVar5[0x23] = 0;
    puVar5[0x29] = 0xffffffff;
    puVar5[0x2a] = 0;
    puVar5[0x30] = 0xffffffff;
    puVar5[0x31] = 0;
    puVar5[0x26] = 0x200be3cc;
    *(undefined2 *)(puVar5 + 0x25) = 0x100;
    puVar5[0x2d] = 0x200be3cc;
    *(undefined2 *)(puVar5 + 0x2c) = 0x100;
    puVar5[0x34] = 0x200be3cc;
    *(undefined2 *)(puVar5 + 0x33) = 0x100;
    puVar5[0x24] = 0;
    puVar5[0x27] = 0;
    puVar5[0x2b] = 0;
    puVar5[0x2e] = 0;
    puVar5[0x32] = 0;
    puVar5[0x35] = 0;
    *(undefined1 *)(puVar5 + 0x36) = 0;
    func_0x0c4349c0((int)puVar5 + 0xd9,0,0x40);
    puVar5[0x47] = 0xffffffff;
    func_0x0c4349c0(puVar5 + 0x48,0,0x68);
    *(undefined2 *)(puVar5 + 0x62) = 0;
    func_0x0c474d88(puVar5 + 99,puVar5);
    puVar5[99] = 0x2c67d5d8;
    uVar2 = uRam2c67cf58;
    uVar1 = uRam2c67cf56;
    puVar5[0x82] = uRam2c67cf52;
    *(undefined1 *)((int)puVar5 + 0x20e) = uVar2;
    *(undefined2 *)(puVar5 + 0x83) = uVar1;
    uVar6 = func_0x0c4349c0((int)puVar5 + 0x20f,0,0x50);
    *(undefined2 *)(puVar5 + 0x79) = 7;
    puVar5[0x7c] = uVar6;
    puVar5[0x7d] = 0x500000;
    *(undefined2 *)(puVar5 + 0x7b) = 0x10;
    puVar5[0x78] = puVar5 + 0x82;
    puVar5[0x7a] = puVar5 + 0x7e;
    func_0x0c4349c0(puVar5 + 0x7e,0);
    puVar5[0x99] = 0xffffffff;
    func_0x0c4349c0(puVar5 + 0x9a,0,0x40);
    puVar5[0x98] = 0x2c67d60c;
    puVar5[0xaa] = puVar5;
    puVar5[0xab] = 0;
    puVar5[0xad] = 0;
    puVar5[0xae] = 0;
    puVar5[0xac] = 0;
    *(undefined1 *)((int)puVar5 + 0x2bd) = 0;
    uVar6 = func_0x0c4349c0((int)puVar5 + 0x2be,0,0x3a);
    puVar5[0xad] = uVar6;
    *(undefined1 *)(puVar5 + 0xaf) = 5;
    puVar5[0xbe] = uVar6;
    puVar5[0xbf] = (int)puVar5 + 0x2c3;
    *(undefined2 *)(puVar5 + 0xae) = 0x3a;
    func_0x0c474d88(puVar5 + 0xc0,puVar5);
    *(undefined2 *)(puVar5 + 0xd6) = 1;
    puVar5[0xd5] = puVar5 + 0xdb;
    *(undefined4 *)((int)puVar5 + 0x371) = 0;
    puVar5[0xc0] = 0x2c67d640;
    *(undefined1 *)(puVar5 + 0xdb) = 0;
    *(undefined4 *)((int)puVar5 + 0x36d) = 0;
    puVar5[0xdd] = 0;
    *(undefined2 *)(puVar5 + 0xd8) = 0xb;
    puVar5[0xd7] = (int)puVar5 + 0x36d;
    *(undefined2 *)((int)puVar5 + 0x36a) = 0xb;
    *(undefined2 *)(puVar5 + 0xda) = 0;
    puVar5[0xd9] = (int)puVar5 + 0x36d;
  }
  (*pcVar7)(piVar3,puVar5);
  pcVar7 = *(code **)(*piVar3 + 8);
  puVar5 = (undefined4 *)func_0x0c17fd9c(0x2c);
  if (puVar5 != (undefined4 *)0x0) {
    puVar5[2] = 0x2c671623;
    puVar5[8] = 0;
    puVar5[9] = 0;
    *puVar5 = 0x2c67d0fc;
    puVar5[1] = 0;
    puVar5[4] = 0x3c;
    puVar5[5] = 0;
    puVar5[6] = 0x3c;
    puVar5[7] = 0;
    puVar5[3] = 0;
    puVar5[10] = 0xffffffff;
  }
  (*pcVar7)(piVar3,puVar5);
  pcVar7 = *(code **)(*piVar3 + 8);
  puVar5 = (undefined4 *)func_0x0c17fd9c(0x70);
  if (puVar5 != (undefined4 *)0x0) {
    puVar5[2] = 0x2c67cc38;
    *puVar5 = 0x2c672f84;
    puVar5[4] = 0xffffffff;
    puVar5[5] = 0xffffffff;
    puVar5[6] = 0xffffffff;
    puVar5[9] = 0xffffffff;
    puVar5[10] = 0x194;
    puVar5[0xb] = 0;
    *(undefined2 *)(puVar5 + 0xc) = 0x101;
    puVar5[0x10] = 0;
    puVar5[0x11] = 0;
    puVar5[0xd] = 0x200be3cc;
    puVar5[1] = 0;
    puVar5[8] = 0x2c672db8;
    *(undefined1 *)(puVar5 + 3) = 0;
    puVar5[0xe] = 0;
    puVar5[0xf] = 0;
    func_0x0c4349c0(puVar5 + 0x12,0,0x18);
    puVar5[0x19] = 0;
    *(undefined1 *)(puVar5 + 0x18) = 2;
    *(undefined1 *)(puVar5 + 0x1b) = 0;
  }
  (*pcVar7)(piVar3,puVar5);
  pcVar7 = *(code **)(*piVar3 + 8);
  puVar5 = (undefined4 *)func_0x0c17fd9c(0xdd0);
  if (puVar5 != (undefined4 *)0x0) {
    puVar5[2] = 0x2c6711f4;
    *(undefined2 *)(puVar5 + 3) = 0x200;
    *puVar5 = 0x2c672e04;
    puVar5[4] = 0xffffffff;
    puVar5[5] = 0;
    puVar5[1] = 0;
    *(undefined1 *)((int)puVar5 + 0xe) = 0;
    func_0x0c4349c0(puVar5 + 6,0);
    func_0x0c4349c0(puVar5 + 0xc,0,0x20);
    func_0x0c4349c0(puVar5 + 0x14,0,0x31c);
    func_0x0c4349c0(puVar5 + 0xdb,0,0x160);
    func_0x0c4349c0(puVar5 + 0x133,0,0x160);
    func_0x0c4349c0(puVar5 + 0x18b,0,0x160);
    func_0x0c4349c0(puVar5 + 0x1e3,0,0x1c);
    puVar5[0x1ea] = 0;
    puVar5[0x1eb] = 0;
    func_0x0c4349c0(puVar5 + 0x1ec,0,0x61c);
    *(undefined2 *)(puVar5 + 0x373) = 0;
  }
  (*pcVar7)(piVar3,puVar5);
  pcVar7 = *(code **)(*piVar3 + 8);
  puVar5 = (undefined4 *)func_0x0c17fd9c(0x88);
  if (puVar5 != (undefined4 *)0x0) {
    puVar5[2] = 0x2c67cc44;
    *(undefined2 *)(puVar5 + 3) = 0x200;
    puVar5[4] = 0xffffffff;
    puVar5[1] = 0;
    *(undefined1 *)((int)puVar5 + 0xe) = 0;
    *puVar5 = 0x2c672ef0;
    func_0x0c4349c0(puVar5 + 6,0,0x30);
    func_0x0c4349c0(puVar5 + 0x12,0,0x30);
    puVar5[0x1e] = 0;
    puVar5[0x1f] = 0;
    *(undefined1 *)(puVar5 + 0x20) = 0;
    func_0x0c187350(puVar5);
  }
  (*pcVar7)(piVar3,puVar5);
  pcVar7 = *(code **)(*piVar3 + 8);
  puVar5 = (undefined4 *)func_0x0c17fd9c(0x14);
  if (puVar5 != (undefined4 *)0x0) {
    puVar5[1] = 0;
    *(undefined1 *)(puVar5 + 3) = 0;
    *puVar5 = 0x2c67d5a0;
    puVar5[2] = 0x2c67cc4e;
    puVar5[4] = 0xffffffff;
  }
  (*pcVar7)(piVar3,puVar5);
  pcVar7 = *(code **)(*piVar3 + 8);
  puVar5 = (undefined4 *)func_0x0c17fd9c(0xb8);
  if (puVar5 != (undefined4 *)0x0) {
    puVar5[2] = 0x2c67cc59;
    *(undefined2 *)(puVar5 + 3) = 0x200;
    puVar5[4] = 0xffffffff;
    puVar5[5] = 0xffffffff;
    *puVar5 = 0x2c672d10;
    puVar5[1] = 0;
    *(undefined1 *)((int)puVar5 + 0xe) = 0;
    func_0x0c4349c0(puVar5 + 6,0,0x30);
    func_0x0c4349c0(puVar5 + 0x12,0,0x30);
    func_0x0c4349c0(puVar5 + 0x1e,0,0x30);
    func_0x0c4349c0(puVar5 + 0x2a,0,0x10);
    func_0x0c1873a4(puVar5);
  }
  (*pcVar7)(piVar3,puVar5);
  (**(code **)(*piVar3 + 0xc))(piVar3);
  (**(code **)(*piVar3 + 4))(piVar3);
  return 0;
}


