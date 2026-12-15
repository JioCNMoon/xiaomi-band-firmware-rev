// FUN_0c557a48 @ 0xc557a48  (thumb)

int FUN_0c557a48(int param_1)

{
  uint *puVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  uint *puVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint *puVar11;
  uint *puVar12;
  bool bVar13;
  float fVar14;
  undefined4 uStack_40;
  undefined1 uStack_3c;
  uint uStack_3b;
  undefined3 uStack_37;
  undefined4 uStack_34;
  undefined8 uStack_30;
  undefined4 uStack_28;
  
  if (*(char *)(param_1 + 0xc) == '\0') {
    return param_1;
  }
  puVar1 = (uint *)FUN_0ca46f2c(*(undefined4 *)(param_1 + 4),0x2cbc1f2c);
  if (puVar1 == (uint *)0x0) {
    iVar3 = FUN_0ca4ef40(4,0,0x2cc2f224,0x2cc2ef2c,*(undefined4 *)(param_1 + 4));
    return iVar3;
  }
  uVar2 = FUN_0ca4686c();
  uStack_3b = uStack_3b & 0xffffff;
  uStack_37 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_28 = 0;
  uStack_40 = 1;
  iVar3 = FUN_0ca26840(uVar2,0xc,&uStack_40);
  if (-1 < iVar3) {
    uVar7 = *(undefined4 *)(*(int *)(param_1 + 8) + 8);
    uStack_3b = *(undefined4 *)(*(int *)(param_1 + 8) + 0xc);
    uStack_3c = (undefined1)((uint)uVar7 >> 0x18);
    uStack_40 = CONCAT31((int3)uVar7,1);
    iVar3 = FUN_0ca47704(&uStack_40,1,9,puVar1);
    if (iVar3 != 9) {
      FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,1);
    }
    fVar14 = (float)*(byte *)(*(int *)(param_1 + 8) + 0x18);
    uStack_3c = (undefined1)((uint)fVar14 >> 0x18);
    uStack_40 = CONCAT31(SUB43(fVar14,0),2);
    iVar3 = FUN_0ca47704(&uStack_40,1,5,puVar1);
    if (iVar3 != 5) {
      FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,2);
    }
    uVar7 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x58);
    uStack_40._1_3_ = (uint3)uVar7;
    uStack_40 = CONCAT31(uStack_40._1_3_,3);
    uStack_3c = (undefined1)((uint)uVar7 >> 0x18);
    iVar3 = FUN_0ca47704(&uStack_40,1,5,puVar1);
    if (iVar3 != 5) {
      FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,3);
    }
    uStack_3c = 0;
    uStack_40._1_3_ = (uint3)*(byte *)(*(int *)(param_1 + 8) + 0x60);
    uStack_40 = CONCAT31(uStack_40._1_3_,4);
    iVar3 = FUN_0ca47704(&uStack_40,1,5,puVar1);
    if (iVar3 != 5) {
      FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,4);
    }
    uStack_3c = 0;
    uStack_40._1_3_ = (uint3)*(ushort *)(*(int *)(param_1 + 8) + 0x78);
    uStack_40 = CONCAT31(uStack_40._1_3_,5);
    iVar3 = FUN_0ca47704(&uStack_40,1,5,puVar1);
    if (iVar3 != 5) {
      FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,5);
    }
    uStack_3c = 0;
    uStack_40._1_3_ = (uint3)*(ushort *)(*(int *)(param_1 + 8) + 0x3c);
    uStack_40 = CONCAT31(uStack_40._1_3_,0x15);
    iVar3 = FUN_0ca47704(&uStack_40,1,5,puVar1);
    if (iVar3 != 5) {
      FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,0x15);
    }
    uStack_3c = 0;
    uStack_40._1_3_ = (uint3)*(ushort *)(*(int *)(param_1 + 8) + 0x3e);
    uStack_40 = CONCAT31(uStack_40._1_3_,0x16);
    iVar3 = FUN_0ca47704(&uStack_40,1,5,puVar1);
    if (iVar3 != 5) {
      FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,0x16);
    }
    uStack_3c = 0;
    uStack_40._1_3_ = (uint3)*(ushort *)(*(int *)(param_1 + 8) + 0x40);
    uStack_40 = CONCAT31(uStack_40._1_3_,0x17);
    iVar3 = FUN_0ca47704(&uStack_40,1,5,puVar1);
    if (iVar3 != 5) {
      FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,0x17);
    }
    uStack_3c = 0;
    uStack_40._1_3_ = (uint3)*(ushort *)(*(int *)(param_1 + 8) + 0x42);
    uStack_40 = CONCAT31(uStack_40._1_3_,0x18);
    iVar3 = FUN_0ca47704(&uStack_40,1,5,puVar1);
    if (iVar3 != 5) {
      FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,0x18);
    }
    uStack_3c = 0;
    uStack_40._1_3_ = (uint3)*(ushort *)(*(int *)(param_1 + 8) + 0x44);
    uStack_40 = CONCAT31(uStack_40._1_3_,0x19);
    iVar3 = FUN_0ca47704(&uStack_40,1,5,puVar1);
    if (iVar3 != 5) {
      FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,0x19);
    }
    uStack_3c = 0;
    uStack_40._1_3_ = (uint3)*(ushort *)(*(int *)(param_1 + 8) + 0x46);
    uStack_40 = CONCAT31(uStack_40._1_3_,0x1a);
    iVar3 = FUN_0ca47704(&uStack_40,1,5,puVar1);
    if (iVar3 != 5) {
      FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,0x1a);
    }
    uStack_3c = 0;
    uStack_40._1_3_ = (uint3)*(ushort *)(*(int *)(param_1 + 8) + 0x48);
    uStack_40 = CONCAT31(uStack_40._1_3_,0x1b);
    iVar3 = FUN_0ca47704(&uStack_40,1,5,puVar1);
    if (iVar3 != 5) {
      FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,0x1b);
    }
    uStack_3c = 0;
    uStack_40._1_3_ = (uint3)*(byte *)(*(int *)(param_1 + 8) + 0x76);
    uStack_40 = CONCAT31(uStack_40._1_3_,6);
    iVar3 = FUN_0ca47704(&uStack_40,1,5,puVar1);
    if (iVar3 != 5) {
      FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,6);
    }
    uVar7 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x5c);
    uStack_40._1_3_ = (uint3)uVar7;
    uStack_40 = CONCAT31(uStack_40._1_3_,7);
    uStack_3c = (undefined1)((uint)uVar7 >> 0x18);
    iVar3 = FUN_0ca47704(&uStack_40,1,5,puVar1);
    if (iVar3 != 5) {
      FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,7);
    }
    uVar7 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x4c);
    uStack_3c = (undefined1)((uint)uVar7 >> 0x18);
    uStack_40 = CONCAT31((int3)uVar7,8);
    iVar3 = FUN_0ca47704(&uStack_40,1,5,puVar1);
    if (iVar3 != 5) {
      FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,8);
    }
    uVar7 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x50);
    uStack_3b = *(uint *)(*(int *)(param_1 + 8) + 0x54);
    uStack_3c = (undefined1)((uint)uVar7 >> 0x18);
    uStack_40 = CONCAT31((int3)uVar7,0x1c);
    iVar3 = FUN_0ca47704(&uStack_40,1,9,puVar1);
    if (iVar3 != 9) {
      FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,0x1c);
    }
    uStack_3c = 0;
    uStack_40._1_3_ = (uint3)*(byte *)(*(int *)(param_1 + 8) + 0x4a);
    uStack_40 = CONCAT31(uStack_40._1_3_,9);
    iVar3 = FUN_0ca47704(&uStack_40,1,5,puVar1);
    if (iVar3 != 5) {
      FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,9);
    }
    uStack_3c = 0;
    uStack_40._1_3_ = (uint3)*(byte *)(*(int *)(param_1 + 8) + 0x4b);
    uStack_40 = CONCAT31(uStack_40._1_3_,10);
    iVar3 = FUN_0ca47704(&uStack_40,1,5,puVar1);
    if (iVar3 != 5) {
      FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,10);
    }
    uVar7 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x10);
    uStack_3c = (undefined1)((uint)uVar7 >> 0x18);
    uStack_40 = CONCAT31((int3)uVar7,0xb);
    iVar3 = FUN_0ca47704(&uStack_40,1,5,puVar1);
    if (iVar3 != 5) {
      FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,0xb);
    }
    uStack_3c = 0;
    uStack_40._1_3_ = (uint3)*(ushort *)(*(int *)(param_1 + 8) + 100);
    uStack_40 = CONCAT31(uStack_40._1_3_,0xc);
    iVar3 = FUN_0ca47704(&uStack_40,1,5,puVar1);
    if (iVar3 != 5) {
      FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,0xc);
    }
    uStack_3c = 0;
    uStack_40._1_3_ = (uint3)*(ushort *)(*(int *)(param_1 + 8) + 0x66);
    uStack_40 = CONCAT31(uStack_40._1_3_,0xd);
    iVar3 = FUN_0ca47704(&uStack_40,1,5,puVar1);
    if (iVar3 != 5) {
      FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,0xd);
    }
    uStack_3c = 0;
    uStack_40._1_3_ = (uint3)*(ushort *)(*(int *)(param_1 + 8) + 0x68);
    uStack_40 = CONCAT31(uStack_40._1_3_,0xe);
    iVar3 = FUN_0ca47704(&uStack_40,1,5,puVar1);
    if (iVar3 != 5) {
      FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,0xe);
    }
    uStack_3c = 0;
    uStack_40._1_3_ = (uint3)*(ushort *)(*(int *)(param_1 + 8) + 0x6a);
    uStack_40 = CONCAT31(uStack_40._1_3_,0xf);
    iVar3 = FUN_0ca47704(&uStack_40,1,5,puVar1);
    if (iVar3 != 5) {
      FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,0xf);
    }
    uStack_3c = 0;
    uStack_40._1_3_ = (uint3)*(byte *)(*(int *)(param_1 + 8) + 0x61);
    uStack_40 = CONCAT31(uStack_40._1_3_,0x10);
    iVar3 = FUN_0ca47704(&uStack_40,1,5,puVar1);
    if (iVar3 != 5) {
      FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,0x10);
    }
    uStack_3c = 0;
    uStack_40._1_3_ = (uint3)*(byte *)(*(int *)(param_1 + 8) + 0x62);
    uStack_40 = CONCAT31(uStack_40._1_3_,0x11);
    iVar3 = FUN_0ca47704(&uStack_40,1,5,puVar1);
    if (iVar3 != 5) {
      FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,0x11);
    }
    uVar7 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x6c);
    uStack_40._1_3_ = (uint3)uVar7;
    uStack_40 = CONCAT31(uStack_40._1_3_,0x12);
    uStack_3c = (undefined1)((uint)uVar7 >> 0x18);
    iVar3 = FUN_0ca47704(&uStack_40,1,5,puVar1);
    if (iVar3 != 5) {
      FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,0x12);
    }
    uVar7 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x70);
    uStack_40._1_3_ = (uint3)uVar7;
    uStack_40 = CONCAT31(uStack_40._1_3_,0x13);
    uStack_3c = (undefined1)((uint)uVar7 >> 0x18);
    iVar3 = FUN_0ca47704(&uStack_40,1,5,puVar1);
    if (iVar3 != 5) {
      FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,0x13);
    }
    uStack_3c = 0;
    uStack_40._1_3_ = (uint3)*(ushort *)(*(int *)(param_1 + 8) + 0x74);
    uStack_40 = CONCAT31(uStack_40._1_3_,0x14);
    iVar3 = FUN_0ca47704(&uStack_40,1,5,puVar1);
    if (iVar3 != 5) {
      FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,0x14);
    }
    uStack_3c = 0;
    uStack_40._1_3_ = (uint3)*(byte *)(*(int *)(param_1 + 8) + 0x18);
    uStack_40 = CONCAT31(uStack_40._1_3_,0x1d);
    iVar3 = FUN_0ca47704(&uStack_40,1,5,puVar1);
    if (iVar3 != 5) {
      FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,0x1d);
    }
    uStack_3c = 0;
    uStack_40._1_3_ = (uint3)*(ushort *)(*(int *)(param_1 + 8) + 0x1a);
    uStack_40 = CONCAT31(uStack_40._1_3_,0x1e);
    iVar3 = FUN_0ca47704(&uStack_40,1,5,puVar1);
    if (iVar3 != 5) {
      FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,0x1e);
    }
    uStack_3c = 0;
    uStack_40._1_3_ = (uint3)*(ushort *)(*(int *)(param_1 + 8) + 0x1c);
    uStack_40 = CONCAT31(uStack_40._1_3_,0x1f);
    iVar3 = FUN_0ca47704(&uStack_40,1,5,puVar1);
    if (iVar3 != 5) {
      FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,0x1f);
    }
    uStack_3c = 0;
    uStack_40._1_3_ = (uint3)*(ushort *)(*(int *)(param_1 + 8) + 0x1e);
    uStack_40 = CONCAT31(uStack_40._1_3_,0x20);
    iVar3 = FUN_0ca47704(&uStack_40,1,5,puVar1);
    if (iVar3 != 5) {
      FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,0x20);
    }
    uStack_3c = 0;
    uStack_40._1_3_ = (uint3)*(ushort *)(*(int *)(param_1 + 8) + 0x20);
    uStack_40 = CONCAT31(uStack_40._1_3_,0x21);
    iVar3 = FUN_0ca47704(&uStack_40,1,5,puVar1);
    if (iVar3 != 5) {
      FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,0x21);
    }
    uStack_3c = 0;
    uStack_40._1_3_ = (uint3)*(ushort *)(*(int *)(param_1 + 8) + 0x22);
    uStack_40 = CONCAT31(uStack_40._1_3_,0x22);
    iVar3 = FUN_0ca47704(&uStack_40,1,5,puVar1);
    if (iVar3 != 5) {
      FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,0x22);
    }
    uStack_3c = 0;
    uStack_40._1_3_ = (uint3)*(ushort *)(*(int *)(param_1 + 8) + 0x24);
    uStack_40 = CONCAT31(uStack_40._1_3_,0x23);
    iVar3 = FUN_0ca47704(&uStack_40,1,5,puVar1);
    if (iVar3 != 5) {
      FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,0x23);
    }
    uStack_3c = 0;
    uStack_40._1_3_ = (uint3)*(ushort *)(*(int *)(param_1 + 8) + 0x26);
    uStack_40 = CONCAT31(uStack_40._1_3_,0x24);
    iVar3 = FUN_0ca47704(&uStack_40,1,5,puVar1);
    if (iVar3 != 5) {
      FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,0x24);
    }
    uStack_3c = 0;
    uStack_40._1_3_ = (uint3)*(ushort *)(*(int *)(param_1 + 8) + 0x28);
    uStack_40 = CONCAT31(uStack_40._1_3_,0x25);
    iVar3 = FUN_0ca47704(&uStack_40,1,5,puVar1);
    if (iVar3 != 5) {
      FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,0x25);
    }
    uStack_3c = 0;
    uStack_40._1_3_ = (uint3)*(ushort *)(*(int *)(param_1 + 8) + 0x2a);
    uStack_40 = CONCAT31(uStack_40._1_3_,0x26);
    iVar3 = FUN_0ca47704(&uStack_40,1,5,puVar1);
    if (iVar3 != 5) {
      FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,0x26);
    }
    uStack_3c = 0;
    uStack_40._1_3_ = (uint3)*(ushort *)(*(int *)(param_1 + 8) + 0x2c);
    uStack_40 = CONCAT31(uStack_40._1_3_,0x27);
    iVar3 = FUN_0ca47704(&uStack_40,1,5,puVar1);
    if (iVar3 != 5) {
      FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,0x27);
    }
    uStack_3c = 0;
    uStack_40._1_3_ = (uint3)*(ushort *)(*(int *)(param_1 + 8) + 0x2e);
    uStack_40 = CONCAT31(uStack_40._1_3_,0x28);
    iVar3 = FUN_0ca47704(&uStack_40,1,5,puVar1);
    if (iVar3 != 5) {
      FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,0x28);
    }
    uStack_3c = 0;
    uStack_40._1_3_ = (uint3)*(ushort *)(*(int *)(param_1 + 8) + 0x30);
    uStack_40 = CONCAT31(uStack_40._1_3_,0x29);
    iVar3 = FUN_0ca47704(&uStack_40,1,5,puVar1);
    if (iVar3 != 5) {
      FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,0x29);
    }
    uStack_3c = 0;
    uStack_40._1_3_ = (uint3)*(ushort *)(*(int *)(param_1 + 8) + 0x32);
    uStack_40 = CONCAT31(uStack_40._1_3_,0x2a);
    iVar3 = FUN_0ca47704(&uStack_40,1,5,puVar1);
    if (iVar3 != 5) {
      FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,0x2a);
    }
    uStack_3c = 0;
    uStack_40._1_3_ = (uint3)*(ushort *)(*(int *)(param_1 + 8) + 0x34);
    uStack_40 = CONCAT31(uStack_40._1_3_,0x2b);
    iVar3 = FUN_0ca47704(&uStack_40,1,5,puVar1);
    if (iVar3 != 5) {
      FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,0x2b);
    }
    uStack_3c = 0;
    uStack_40._1_3_ = (uint3)*(ushort *)(*(int *)(param_1 + 8) + 0x36);
    uStack_40 = CONCAT31(uStack_40._1_3_,0x2c);
    iVar3 = FUN_0ca47704(&uStack_40,1,5,puVar1);
    if (iVar3 != 5) {
      FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,0x2c);
    }
    uStack_3c = 0;
    uStack_40._1_3_ = (uint3)*(ushort *)(*(int *)(param_1 + 8) + 0x38);
    uStack_40 = CONCAT31(uStack_40._1_3_,0x2d);
    iVar3 = FUN_0ca47704(&uStack_40,1,5,puVar1);
    if (iVar3 != 5) {
      FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,0x2d);
    }
    uStack_3c = 0;
    uStack_40._1_3_ = (uint3)*(ushort *)(*(int *)(param_1 + 8) + 0x3a);
    uStack_40 = CONCAT31(uStack_40._1_3_,0x2e);
    iVar3 = FUN_0ca47704(&uStack_40,1,5,puVar1);
    if (iVar3 != 5) {
      FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,0x2e);
    }
    uStack_3c = 0;
    uStack_40._1_3_ = (uint3)*(byte *)(*(int *)(param_1 + 8) + 99);
    uStack_40 = CONCAT31(uStack_40._1_3_,0x2f);
    iVar3 = FUN_0ca47704(&uStack_40,1,5,puVar1);
    if (iVar3 != 5) {
      FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,0x2f);
    }
    uStack_3c = 0;
    uStack_40._1_3_ = (uint3)*(byte *)(*(int *)(param_1 + 8) + 0x7a);
    uStack_40 = CONCAT31(uStack_40._1_3_,0x30);
    iVar3 = FUN_0ca47704(&uStack_40,1,5,puVar1);
    if (iVar3 != 5) {
      FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,0x30);
    }
    uStack_3c = 0;
    uStack_40._1_3_ = (uint3)*(byte *)(*(int *)(param_1 + 8) + 0x7b);
    uStack_40 = CONCAT31(uStack_40._1_3_,0x31);
    iVar3 = FUN_0ca47704(&uStack_40,1,5,puVar1);
    if (iVar3 != 5) {
      FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,0x31);
    }
    iVar3 = *(int *)(param_1 + 8);
    iVar9 = (int)*(char *)(iVar3 + 1);
    uVar10 = (uint)*(ushort *)(iVar3 + 0x78);
    FUN_0ca4ef40(6,0,0x2cc2f2b8,0x2cc2ef2c,*(undefined4 *)(iVar3 + 0x4c),uVar10,iVar9);
    uStack_28 = 0;
    uStack_3b = uStack_3b & 0xffffff;
    uStack_37 = 0;
    uStack_34 = 0;
    uStack_30 = 0;
    uStack_40 = 2;
    iVar3 = FUN_0ca26840(uVar2,0xb,&uStack_40);
    if (iVar3 < 0) {
      puVar5 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(4,0,0x2cc2f1ec,0x2cc2ef2c,*puVar5,uVar10,iVar9);
    }
    iVar3 = FUN_0ca47014(puVar1);
    *(undefined1 *)(param_1 + 0xc) = 0;
    return iVar3;
  }
  piVar4 = (int *)FUN_0ca40254();
  if (*piVar4 == 0x23) {
    FUN_0ca4ef40(3,0,0x2cc2f164,0x2cc2ef2c);
  }
  else {
    puVar5 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(4,0,0x2cc2f190,0x2cc2ef2c,*puVar5);
  }
  if (puVar1 == (uint *)0x0) {
    uVar2 = 0x16;
  }
  else {
    iVar3 = FUN_0ca479c0();
    puVar5 = (undefined4 *)FUN_0ca40254();
    uVar2 = *puVar5;
    puVar6 = (uint *)FUN_0ca47eb0(0);
    if (((puVar1 != puVar6) && (puVar6 = (uint *)FUN_0ca47eb0(1), puVar1 != puVar6)) &&
       (puVar6 = (uint *)FUN_0ca47eb0(2), puVar1 != puVar6)) {
      puVar6 = (uint *)FUN_0ca47e90();
      uVar8 = *(uint *)(iRam200b8060 + 0x34);
      uVar10 = *puVar6;
      while( true ) {
        bVar13 = uVar10 == 0x7fffffff;
        if ((bVar13) && (bVar13 = (bool)hasExclusiveAccess(puVar6), bVar13)) {
          *puVar6 = uVar8;
        }
        if (((bVar13) || (uVar10 = FUN_0ca67ca8(puVar6), -1 < (int)uVar10)) ||
           ((uVar10 != 0xfffffffc && (uVar10 != 0xffffff83)))) break;
        uVar8 = *(uint *)(iRam200b8060 + 0x34);
        uVar10 = *puVar6;
      }
      puVar11 = (uint *)puVar6[0x67];
      if (puVar11 != (uint *)0x0) {
        if (puVar11 != puVar1) {
          uVar10 = 0;
          puVar12 = (uint *)*puVar11;
          do {
            if (puVar12 == puVar1) {
              if (puVar6[0x67] != 0) {
                if (puVar1 == (uint *)puVar6[0x68]) {
                  uVar8 = 0;
                }
                else {
                  uVar8 = *puVar1;
                }
                if (puVar1 == (uint *)puVar6[0x68]) {
                  puVar6[0x68] = (uint)puVar11;
                }
                *puVar11 = uVar8;
                *puVar1 = 0;
                puVar12 = (uint *)*puVar11;
                goto joined_r0x0ca47084;
              }
            }
            else {
joined_r0x0ca47084:
              if (puVar12 == (uint *)0x0) goto LAB_0ca470ca;
            }
            puVar11 = puVar12;
            puVar12 = (uint *)*puVar12;
          } while( true );
        }
        puVar6[0x67] = *puVar1;
        if ((uint *)puVar6[0x68] == puVar1) {
          puVar6[0x68] = 0;
        }
        else {
          *puVar1 = 0;
        }
      }
LAB_0ca470ca:
      puVar6[0x69] = puVar6[0x69] - 1;
      ExclusiveAccess(puVar6);
      bVar13 = *puVar6 != (*puVar6 & 0x7fffffff);
      if (!bVar13) {
        *puVar6 = 0x7fffffff;
        uVar10 = 0;
      }
      if (bVar13 || uVar10 != 0) {
        FUN_0ca67ffc(puVar6);
      }
      if ((code *)puVar1[9] == (code *)0x0) {
        iVar9 = FUN_0ca2661c(puVar1[10]);
      }
      else {
        iVar9 = (*(code *)puVar1[9])();
      }
      if (iVar3 == 0) {
        puVar5 = (undefined4 *)FUN_0ca40254();
        uVar2 = *puVar5;
        iVar3 = iVar9;
      }
      FUN_0ca4284c(puVar1 + 1);
      if ((puVar1[0xb] != 0) && (-1 < (int)((uint)*(byte *)((int)puVar1 + 0x7e) << 0x1c))) {
        FUN_0ca57f88();
      }
      FUN_0ca57f88(puVar1);
    }
    if (iVar3 == 0) {
      return 0;
    }
  }
  puVar5 = (undefined4 *)FUN_0ca40254();
  *puVar5 = uVar2;
  return -1;
}


