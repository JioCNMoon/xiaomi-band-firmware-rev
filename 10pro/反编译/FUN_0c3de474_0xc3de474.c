// FUN_0c3de474 @ 0xc3de474  (thumb)

void FUN_0c3de474(int param_1)

{
  bool bVar1;
  char cVar2;
  uint uVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  float fVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  
  iVar5 = *(int *)(param_1 + 0x24);
  if (iVar5 == 0) {
    FUN_0c130d20(3,0x2cb7f5dc,0x2cb7f5c0);
    return;
  }
  fVar4 = (float)FUN_0c6b00f0(*(undefined4 *)(iVar5 + 0xd0),iVar5 + 0x90);
  if (fVar4 != 0.0) {
    FUN_0c130d20(6,0x2cb7f5ec,0x2cb7f5c0,fVar4);
    return;
  }
  fStack_38 = fVar4;
  fStack_34 = fVar4;
  fStack_30 = fVar4;
  fStack_2c = fVar4;
  FUN_0c141fe0(1,&fStack_38);
  FUN_0c67ddfc(*(undefined4 *)(iVar5 + 0xb4));
  FUN_0c67ddfc(*(undefined4 *)(iVar5 + 0xb0));
  FUN_0c67ddfc(*(undefined4 *)(iVar5 + 0xac));
  FUN_0c67ddfc(*(undefined4 *)(iVar5 + 0xa8));
  FUN_0c67ddfc(*(undefined4 *)(iVar5 + 0xa0));
  FUN_0c67ddfc(*(undefined4 *)(iVar5 + 0x9c));
  FUN_0c67ddfc(*(undefined4 *)(iVar5 + 0x98));
  FUN_0c67ddfc(*(undefined4 *)(iVar5 + 0x94));
  FUN_0c67ddfc(*(undefined4 *)(iVar5 + 0x90));
  LE_Set_Resolvable_Private_Address_Timeout(param_1,0,0x2cb7f5fc);
  fStack_38 = fVar4;
  fStack_34 = fVar4;
  fStack_30 = fVar4;
  fStack_2c = fVar4;
  FUN_0c141fe0(1,&fStack_38);
  uVar3 = (int)fStack_30 / 1000000;
  iVar6 = (int)fStack_38 * 1000 + uVar3;
  iVar8 = (((int)fStack_34 +
           (((((int)fStack_34 << 5 | (uint)fStack_38 >> 0x1b) - (int)fStack_34) -
            (uint)((uint)((int)fStack_38 * 0x20) < (uint)fStack_38)) * 4 |
           (uint)((int)fStack_38 * 0x1f) >> 0x1e) +
           (uint)CARRY4((int)fStack_38 * 0x7c,(uint)fStack_38)) * 8 |
          (uint)((int)fStack_38 * 0x7d) >> 0x1d) +
          ((int)uVar3 >> 0x1f) + (uint)CARRY4((int)fStack_38 * 1000,uVar3);
  FUN_0c67ddfc(*(undefined4 *)(iVar5 + 0xb4));
  FUN_0c67ddfc(*(undefined4 *)(iVar5 + 0xb0));
  FUN_0c67ddfc(*(undefined4 *)(iVar5 + 0xac));
  FUN_0c67ddfc(*(undefined4 *)(iVar5 + 0xa8));
  FUN_0c67ddfc(*(undefined4 *)(iVar5 + 0xa0));
  uVar10 = FUN_0c67ddfc(*(undefined4 *)(iVar5 + 0x9c));
  uVar11 = FUN_0c67ddfc(*(undefined4 *)(iVar5 + 0x98));
  uVar12 = FUN_0c67ddfc(*(undefined4 *)(iVar5 + 0x94));
  uVar13 = FUN_0c67ddfc(*(undefined4 *)(iVar5 + 0x90));
  FUN_0c130d20(7,0x2cb7f63c,0x2cb7f5c0);
  iVar7 = *(int *)(param_1 + 0x24);
  cVar2 = *(char *)(iVar7 + 10);
  if (cVar2 != *(char *)(iVar5 + 0xa4)) {
    *(char *)(iVar7 + 10) = *(char *)(iVar5 + 0xa4);
    fStack_40 = fVar4;
    fStack_3c = fVar4;
    iVar6 = FUN_0c6b01b0(*(undefined4 *)(*(int *)(param_1 + 0x24) + 0xd0),&fStack_40,cVar2,
                         *(int *)(param_1 + 0x24),iVar6,iVar8,uVar13,uVar12,uVar11,uVar10);
    fVar4 = fStack_40;
    if (iVar6 == 0) {
      *(float *)(iVar5 + 100) = fStack_40;
      *(float *)(iVar5 + 0x68) = fStack_3c;
    }
    FUN_0c67ddfc(fStack_3c);
    FUN_0c67ddfc(fVar4);
    FUN_0c130d20(6,0x2cb7f680,0x2cb7f5c0);
    iVar6 = FUN_0c6b0218(*(undefined4 *)(*(int *)(param_1 + 0x24) + 0xd0),&fStack_40);
    fVar4 = fStack_40;
    if (iVar6 == 0) {
      *(float *)(iVar5 + 0x84) = fStack_40;
      *(float *)(iVar5 + 0x88) = fStack_3c;
    }
    FUN_0c67ddfc(fStack_3c);
    FUN_0c67ddfc(fVar4);
    FUN_0c130d20(6,0x2cb7f698,0x2cb7f5c0);
    iVar6 = FUN_0c6b01c6(*(undefined4 *)(*(int *)(param_1 + 0x24) + 0xd0),&fStack_40);
    fVar4 = fStack_40;
    if (iVar6 == 0) {
      fVar9 = fStack_40;
      if (120.0 < fStack_40) {
        bVar1 = fStack_3c < 120.0 == NAN(fStack_3c);
        fVar9 = (float)((uint)(fStack_3c != 120.0 && bVar1) * 0x42f00000 +
                       (uint)(fStack_3c == 120.0 || !bVar1) * (int)fStack_3c);
      }
      *(float *)(iVar5 + 0x6c) = fVar9;
      *(float *)(iVar5 + 0x70) = fStack_3c;
    }
    FUN_0c67ddfc(fStack_3c);
    FUN_0c67ddfc(fVar4);
    FUN_0c130d20(6,0x2cb7f6b4,0x2cb7f5c0);
    iVar6 = FUN_0c6b0202(*(undefined4 *)(*(int *)(param_1 + 0x24) + 0xd0),&fStack_40);
    fVar4 = fStack_40;
    if (iVar6 == 0) {
      *(float *)(iVar5 + 0x74) = fStack_40;
      *(float *)(iVar5 + 0x78) = fStack_3c;
    }
    FUN_0c67ddfc(fStack_3c);
    FUN_0c67ddfc(fVar4);
    FUN_0c130d20(6,0x2cb7f6d0,0x2cb7f5c0);
    iVar6 = FUN_0c6b01ec(*(undefined4 *)(*(int *)(param_1 + 0x24) + 0xd0),&fStack_40);
    if (iVar6 == 0) {
      *(float *)(iVar5 + 0x7c) = fStack_40;
      *(float *)(iVar5 + 0x80) = fStack_3c;
    }
    fStack_38 = 0.0;
    fStack_34 = 0.0;
    fStack_30 = 0.0;
    fStack_2c = 0.0;
    FUN_0c141fe0(1,&fStack_38);
    uVar3 = (int)fStack_30 / 1000000;
    iVar6 = (int)fStack_38 * 1000 + uVar3;
    iVar7 = (((int)fStack_34 +
             (((((int)fStack_34 << 5 | (uint)fStack_38 >> 0x1b) - (int)fStack_34) -
              (uint)((uint)((int)fStack_38 * 0x20) < (uint)fStack_38)) * 4 |
             (uint)((int)fStack_38 * 0x1f) >> 0x1e) +
             (uint)CARRY4((int)fStack_38 * 0x7c,(uint)fStack_38)) * 8 |
            (uint)((int)fStack_38 * 0x7d) >> 0x1d) +
            ((int)uVar3 >> 0x1f) + (uint)CARRY4((int)fStack_38 * 1000,uVar3);
    FUN_0c67ddfc(*(undefined4 *)(iVar5 + 0x88));
    FUN_0c67ddfc(*(undefined4 *)(iVar5 + 0x84));
    FUN_0c67ddfc(*(undefined4 *)(iVar5 + 0x80));
    FUN_0c67ddfc(*(undefined4 *)(iVar5 + 0x7c));
    FUN_0c67ddfc(*(undefined4 *)(iVar5 + 0x78));
    FUN_0c67ddfc(*(undefined4 *)(iVar5 + 0x74));
    uVar13 = FUN_0c67ddfc(*(undefined4 *)(iVar5 + 0x70));
    uVar12 = FUN_0c67ddfc(*(undefined4 *)(iVar5 + 0x6c));
    uVar10 = FUN_0c67ddfc(*(undefined4 *)(iVar5 + 0x68));
    uVar11 = FUN_0c67ddfc(*(undefined4 *)(iVar5 + 100));
    LE_Set_Resolvable_Private_Address_Timeout(param_1,0,0x2cb7f6ec);
    FUN_0c130d20(6,0x2cb7f71c,0x2cb7f5c0,0,iVar6,iVar7,uVar11,uVar10,uVar12,uVar13);
    fStack_38 = 0.0;
    fStack_34 = 0.0;
    fStack_30 = 0.0;
    fStack_2c = 0.0;
    FUN_0c141fe0(1,&fStack_38);
    uVar3 = (int)fStack_30 / 1000000;
    iVar6 = (int)fStack_38 * 1000 + uVar3;
    iVar8 = (((int)fStack_34 +
             (((((int)fStack_34 << 5 | (uint)fStack_38 >> 0x1b) - (int)fStack_34) -
              (uint)((uint)((int)fStack_38 * 0x20) < (uint)fStack_38)) * 4 |
             (uint)((int)fStack_38 * 0x1f) >> 0x1e) +
             (uint)CARRY4((int)fStack_38 * 0x7c,(uint)fStack_38)) * 8 |
            (uint)((int)fStack_38 * 0x7d) >> 0x1d) +
            ((int)uVar3 >> 0x1f) + (uint)CARRY4((int)fStack_38 * 1000,uVar3);
    FUN_0c67ddfc(*(undefined4 *)(iVar5 + 0x88));
    FUN_0c67ddfc(*(undefined4 *)(iVar5 + 0x84));
    FUN_0c67ddfc(*(undefined4 *)(iVar5 + 0x80));
    FUN_0c67ddfc(*(undefined4 *)(iVar5 + 0x7c));
    FUN_0c67ddfc(*(undefined4 *)(iVar5 + 0x78));
    FUN_0c67ddfc(*(undefined4 *)(iVar5 + 0x74));
    FUN_0c67ddfc(*(undefined4 *)(iVar5 + 0x70));
    FUN_0c67ddfc(*(undefined4 *)(iVar5 + 0x6c));
    uVar12 = FUN_0c67ddfc(*(undefined4 *)(iVar5 + 0x68));
    uVar13 = FUN_0c67ddfc(*(undefined4 *)(iVar5 + 100));
    FUN_0c130d20(7,0x2cb7f730,0x2cb7f5c0);
    iVar7 = *(int *)(param_1 + 0x24);
  }
  fStack_38 = 0.0;
  fStack_34 = 0.0;
  fStack_30 = 0.0;
  fStack_2c = 0.0;
  FUN_0c141fe0(0,&fStack_38);
  iVar5 = (int)fStack_34 +
          (((((int)fStack_34 << 5 | (uint)fStack_38 >> 0x1b) - (int)fStack_34) -
           (uint)((uint)((int)fStack_38 * 0x20) < (uint)fStack_38)) * 0x200 |
          (uint)((int)fStack_38 * 0x1f) >> 0x17) +
          (uint)CARRY4((int)fStack_38 * 0x3e00,(uint)fStack_38);
  uVar3 = (int)fStack_30 / 1000;
  *(uint *)(iVar7 + 0x10) = (int)fStack_38 * 1000000 + uVar3;
  *(uint *)(iVar7 + 0x14) =
       (int)fStack_34 +
       (((iVar5 * 0x40 | (uint)((int)fStack_38 * 0x3e01) >> 0x1a) - iVar5) -
       (uint)((uint)((int)fStack_38 * 0xf8040) < (uint)((int)fStack_38 * 0x3e01))) +
       (uint)CARRY4((int)fStack_38 * 999999,(uint)fStack_38) +
       ((int)uVar3 >> 0x1f) + (uint)CARRY4((int)fStack_38 * 1000000,uVar3);
  *(undefined1 *)(*(int *)(param_1 + 0x24) + 0x18) = 0;
  iVar5 = *(int *)(param_1 + 0x24);
  *(undefined4 *)(iVar5 + 0x20) = *(undefined4 *)(iVar5 + 0x90);
  *(undefined4 *)(iVar5 + 0x24) = *(undefined4 *)(iVar5 + 0x94);
  *(undefined4 *)(iVar5 + 0x28) = *(undefined4 *)(iVar5 + 0x98);
  *(undefined4 *)(iVar5 + 0x2c) = *(undefined4 *)(iVar5 + 0x9c);
  *(undefined4 *)(iVar5 + 0x30) = *(undefined4 *)(iVar5 + 0xa0);
  *(undefined4 *)(iVar5 + 0x34) = *(undefined4 *)(iVar5 + 0xa4);
  *(undefined4 *)(iVar5 + 0x38) = *(undefined4 *)(iVar5 + 0xa8);
  *(undefined4 *)(iVar5 + 0x3c) = *(undefined4 *)(iVar5 + 0xac);
  *(undefined4 *)(iVar5 + 0x40) = *(undefined4 *)(iVar5 + 0xb0);
  *(undefined4 *)(iVar5 + 0x44) = *(undefined4 *)(iVar5 + 0xb4);
  *(undefined4 *)(iVar5 + 0x48) = *(undefined4 *)(iVar5 + 0xb8);
  *(undefined4 *)(iVar5 + 0x4c) = *(undefined4 *)(iVar5 + 0xbc);
  *(undefined4 *)(iVar5 + 0x50) = *(undefined4 *)(iVar5 + 0xc0);
  *(undefined4 *)(iVar5 + 0x54) = *(undefined4 *)(iVar5 + 0xc4);
  *(undefined4 *)(iVar5 + 0x58) = *(undefined4 *)(iVar5 + 200);
  *(undefined4 *)(iVar5 + 0x5c) = *(undefined4 *)(iVar5 + 0xcc);
  FUN_0c2297a0(*(undefined4 *)(param_1 + 0x20),*(int *)(param_1 + 0x24) + 0x10,uRam2cd113a8,
               *(undefined4 *)(iVar5 + 0xcc),iVar6,iVar8,uVar13,uVar12);
  return;
}


