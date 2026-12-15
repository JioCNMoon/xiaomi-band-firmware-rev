// FUN_0c7a9710 @ 0xc7a9710  (thumb)

void FUN_0c7a9710(int param_1,uint *param_2)

{
  undefined1 uVar1;
  int iVar2;
  uint *puVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  
  iVar6 = param_1 + 0x88;
  iVar2 = FUN_0c7a9260();
  *(int *)(param_1 + 0x88) = iVar2;
  if (iVar2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc4ef48,0x2cc9a24c,0x2cde3f40);
  }
  else {
    *(undefined4 *)(param_1 + 0xa8) = 0xffffffff;
    if (param_2 == (uint *)0x0) {
      puVar3 = *(uint **)(param_1 + 0x8c);
    }
    else {
      uVar5 = *param_2;
      if (0x2712 < uVar5) {
        uVar5 = 1;
      }
      puVar3 = (uint *)FUN_0c77df48(0,uVar5,param_2[2],param_2[3],param_2[4],param_2[5],param_2[6],
                                    param_2[7],param_2[8],param_2[9],param_2[10],param_2[0xb],
                                    (char)param_2[0xc]);
      *(uint **)(param_1 + 0x8c) = puVar3;
    }
    if (puVar3 == (uint *)0x0) {
      *(undefined4 *)(param_1 + 0x98) = 0;
      *(undefined4 *)(param_1 + 0x9c) = 0;
      *(undefined4 *)(param_1 + 0x90) = 0;
      *(undefined4 *)(param_1 + 0x94) = 0xc00;
      func_0x0c597080(param_1 + 0xac,param_1 + 0x90);
      *(undefined4 *)(param_1 + 0xa0) = 0;
      uVar5 = 0;
    }
    else {
      uVar5 = *puVar3;
      *(uint *)(param_1 + 0x90) = uVar5;
      *(char *)(param_1 + 0x94) = (char)puVar3[2];
      if (puVar3[0xc] == 0) {
        uVar1 = 0xc;
      }
      else {
        uVar1 = *(undefined1 *)(puVar3[0xc] + 0xc);
      }
      *(undefined1 *)(param_1 + 0x95) = uVar1;
      uVar1 = FUN_0c778554(uVar5);
      *(undefined1 *)(param_1 + 0x96) = uVar1;
      *(bool *)(param_1 + 0x98) = (byte)puVar3[2] - 1 < 10 || (byte)puVar3[2] == 0x14;
      *(bool *)(param_1 + 0x99) = (char)puVar3[2] == '\x14';
      iVar2 = FUN_0c77863c(uVar5);
      if (iVar2 == 0) {
        *(undefined1 *)(param_1 + 0x9a) = 0;
        iVar2 = 0;
      }
      else {
        iVar2 = *(int *)(param_1 + 0x88);
        *(undefined1 *)(param_1 + 0x9a) = 1;
        if (iVar2 != 0) {
          iVar2 = (**(code **)(iVar2 + 0x3c))();
        }
      }
      *(char *)(param_1 + 0x9b) = (char)iVar2;
      uVar1 = FUN_0c924c18(uVar5 & 0xffff,7);
      *(undefined1 *)(param_1 + 0x9c) = uVar1;
      uVar1 = FUN_0c778714(uVar5);
      *(undefined1 *)(param_1 + 0x9d) = uVar1;
      *(bool *)(param_1 + 0x9e) = uVar5 == 0x32b;
      *(undefined1 *)(param_1 + 0x97) = 0;
      *(bool *)(param_1 + 0x9f) = uVar5 == 0xd0;
      func_0x0c597080(param_1 + 0xac,param_1 + 0x90);
      *(undefined4 *)(param_1 + 0xa0) = 0;
      if ((*(char *)(param_1 + 0x98) != '\0') && (*(int *)(param_1 + 0x88) != 0)) {
        (**(code **)(*(int *)(param_1 + 0x88) + 0x44))((char)puVar3[2],param_1 + 0xa0);
      }
    }
    func_0x0c597080(param_1 + 0xcc,param_1 + 0xa0);
    func_0x0c596b90(param_1 + 0xec,0);
    func_0x0c596b90(param_1 + 0x10c,uRam2010e123);
    func_0x0c596b70(param_1 + 300,param_1 + 0x28c,param_1 + 0x2ec,0x60,0x2ccef414);
    func_0x0c596b90(param_1 + 0x14c,0);
    func_0x0c596b70(param_1 + 0x16c,param_1 + 0x34c,param_1 + 0x38c,0x40,0x2ccef414);
    func_0x0c596b90(param_1 + 0x18c,0);
    func_0x0c596b70(param_1 + 0x1ac,param_1 + 0x3cc,param_1 + 0x40c,0x40,0x2ccef414);
    func_0x0c596b90(param_1 + 0x1cc,0);
    func_0x0c596b90(param_1 + 0x1ec,0);
    uVar4 = FUN_0c8a60d0();
    func_0x0c596b90(param_1 + 0x20c,uVar4);
    func_0x0c596b90(param_1 + 0x22c,0);
    func_0x0c596b90(param_1 + 0x24c,0);
    func_0x0c596b90(param_1 + 0x26c,0);
    if ((puVar3 != (uint *)0x0) && (puVar3[0xd] != 0)) {
      FUN_0c79edec(uVar5,puVar3[0xd],0x2a,0);
    }
    FUN_0c7a9568(iVar6);
    FUN_0c7a95c4(iVar6);
    FUN_0c7a9650(iVar6);
    (**(code **)(*(int *)(param_1 + 0x88) + 0x50))();
    FUN_0c7a9274(*(undefined4 *)(param_1 + 0x88),&UNK_0c7aa081,param_1);
    if (*(char *)(param_1 + 0x96) != '\0') {
      uVar4 = (**(code **)(*(int *)(param_1 + 0x88) + 0x58))(0xf0016,&UNK_0c7a9eed,0,param_1);
      *(undefined4 *)(param_1 + 0x44c) = uVar4;
      uVar4 = (**(code **)(*(int *)(param_1 + 0x88) + 0x58))(0xf0017,&UNK_0c7a9eb9,0,param_1);
      *(undefined4 *)(param_1 + 0x450) = uVar4;
      uVar4 = (**(code **)(*(int *)(param_1 + 0x88) + 0x58))(0xf0026,&UNK_0c7a9e79,0,param_1);
      *(undefined4 *)(param_1 + 0x454) = uVar4;
    }
    uVar4 = (**(code **)(*(int *)(param_1 + 0x88) + 0x58))(10,&UNK_0c7aa03d,0,param_1);
    *(undefined **)(param_1 + 0x10) = &UNK_0c7a9ca9;
    *(undefined **)(param_1 + 0x14) = &UNK_0c7a9c75;
    *(undefined **)(param_1 + 0x1c) = &UNK_0c7a9ffd;
    *(undefined4 *)(param_1 + 0xc) = 0xc7a9ce5;
    *(undefined4 *)(param_1 + 0x24) = 0xc7a96c5;
    *(undefined **)(param_1 + 0x28) = &UNK_0c7a9bdd;
    *(undefined4 *)(param_1 + 0x458) = uVar4;
    *(undefined **)(param_1 + 0x20) = &UNK_0c7a9f9d;
    *(undefined4 *)(param_1 + 0x38) = 0xc7a950d;
    *(undefined **)(param_1 + 0x3c) = &UNK_0c7a9ba1;
    *(undefined **)(param_1 + 0x2c) = &UNK_0c7a9dc5;
    *(undefined **)(param_1 + 0x34) = &UNK_0c7a9f5d;
    *(undefined4 *)(param_1 + 0x48) = 0xc7a94fd;
    *(undefined4 *)(param_1 + 0x4c) = 0xc7a94ed;
    *(undefined4 *)(param_1 + 0x40) = 0xc7a9b3d;
    *(undefined **)(param_1 + 0x44) = &UNK_0c7a9f21;
    *(undefined4 *)(param_1 + 0x50) = 0xc7a94dd;
    *(undefined4 *)(param_1 + 0x54) = 0xc7a94c9;
    *(undefined4 *)(param_1 + 0x5c) = 0xc7a94b5;
    *(undefined4 *)(param_1 + 0x60) = 0xc7a94a5;
    *(undefined4 *)(param_1 + 100) = 0xc7a9491;
    *(undefined4 *)(param_1 + 0x68) = 0xc7a947d;
    *(undefined4 *)(param_1 + 0x6c) = 0xc7a9469;
    *(undefined4 *)(param_1 + 0x70) = 0xc7a9455;
    *(undefined4 *)(param_1 + 0x74) = 0xc7a9441;
    *(undefined4 *)(param_1 + 0x78) = 0xc7a942d;
    *(undefined4 *)(param_1 + 0x7c) = 0xc7a9419;
    *(undefined4 *)(param_1 + 0x80) = 0xc7a9405;
    *(undefined **)(param_1 + 0x18) = &UNK_0c7a9c41;
    *(undefined4 *)(param_1 + 0x84) = 0xc7a93f1;
    *(undefined **)(param_1 + 0x30) = &UNK_0c7a9d69;
    *(undefined4 *)(param_1 + 0x58) = 0xc7a93dd;
  }
  return;
}


