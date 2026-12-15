// FUN_0c5cfbc4 @ 0xc5cfbc4  (thumb)

void FUN_0c5cfbc4(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  byte bVar6;
  int iVar7;
  undefined4 uVar8;
  undefined1 *puVar9;
  int iVar10;
  undefined4 uVar11;
  float fVar12;
  undefined8 uVar13;
  int iStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined1 uStack_f0;
  undefined8 uStack_e8;
  undefined1 uStack_e0;
  undefined1 auStack_d8 [8];
  undefined8 uStack_d0;
  undefined1 uStack_c8;
  undefined1 uStack_c7;
  ushort uStack_c6;
  int iStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  byte bStack_98;
  byte bStack_97;
  undefined2 uStack_96;
  undefined2 uStack_94;
  undefined2 uStack_92;
  undefined2 uStack_90;
  undefined1 uStack_8e;
  char cStack_8d;
  undefined4 uStack_8c;
  
  iVar2 = iRam20104d6c;
  if (param_2 == 0) {
    return;
  }
  *(char *)(iRam20104d6c + 0x88) = *(char *)(iRam20104d6c + 0x88) + '\x01';
  func_0x0c596e18(auStack_d8,0,0xa8);
  uVar13 = *(undefined8 *)(iVar2 + 0x80);
  uStack_c8 = *(undefined1 *)(iVar2 + 0x88);
  uStack_c7 = *(undefined1 *)(iVar2 + 0x70);
  cVar1 = *(char *)(param_2 + 0x32);
  auStack_d8[0] = 1;
  uStack_d0 = uVar13;
  if (cVar1 == '\0') {
    iVar10 = 1;
    puVar9 = auStack_d8;
    do {
      iVar7 = (uint)*(ushort *)(param_2 + 4) * 0x3c;
      *(int *)(puVar9 + 0x18) = iVar7;
      uVar11 = *(undefined4 *)(param_2 + 0x18);
      *(undefined4 *)(puVar9 + 0x1c) = uVar11;
      uVar8 = *(undefined4 *)(param_2 + 0x20);
      uVar13 = CONCAT44(uVar11,iVar7);
      *(undefined4 *)(puVar9 + 0x20) = uVar8;
      FUN_0ca4ef40(6,0,0x2cc3c670,0x2cc30850,uVar13,uVar8);
      param_2 = *(int *)(param_2 + 0x38);
      puVar9 = puVar9 + 0xc;
      if (param_2 == 0) {
        bVar6 = (byte)iVar10;
        goto LAB_0c5cfc82;
      }
      iVar10 = iVar10 + 1;
    } while (iVar10 != 0xd);
    bVar6 = 0xc;
    FUN_0ca4ef40(3,0,0x2cc3c65c,0x2cc30850,uVar13,uVar8);
    iVar10 = 0xc;
LAB_0c5cfc82:
    uStack_c6 = (ushort)bVar6;
    uVar13 = uStack_d0;
    FUN_0ca4ef40(6,0,0x2cc3c68c,0x2cc30850,(int)uStack_d0,uStack_d0._4_4_,iVar10);
  }
  else {
    fVar12 = *(float *)(param_2 + 0x34) * 100.0;
    uStack_c6 = 0x101;
    bStack_97 = (byte)param_4 & ~(byte)((int)param_4 >> 0x1f);
    iVar10 = (uint)*(ushort *)(param_2 + 4) * 0x3c;
    uVar11 = *(undefined4 *)(param_2 + 0x18);
    uVar8 = *(undefined4 *)(param_2 + 0x20);
    bStack_98 = (byte)param_3 & ~(byte)((int)param_3 >> 0x1f);
    uStack_b4 = CONCAT22(*(undefined2 *)(param_2 + 6),*(undefined2 *)(param_2 + 2));
    uStack_92 = (undefined2)*(undefined4 *)(param_2 + 0x2c);
    uStack_90 = (undefined2)((uint)*(undefined4 *)(param_2 + 0x2c) >> 0x10);
    uStack_8e = *(undefined1 *)(param_2 + 0x30);
    uStack_96 = (undefined2)*(undefined4 *)(param_2 + 0x28);
    uStack_94 = (undefined2)((uint)*(undefined4 *)(param_2 + 0x28) >> 0x10);
    uStack_b0._0_2_ = CONCAT11((0.0 < fVar12) * (char)(int)fVar12,*(undefined1 *)(param_2 + 0x31));
    uStack_108 = *(undefined4 *)(param_2 + 0x10);
    uStack_104 = *(undefined4 *)(param_2 + 0x14);
    uStack_110 = *(undefined4 *)(param_2 + 8);
    uStack_10c = *(undefined4 *)(param_2 + 0xc);
    uStack_11c = uStack_b4;
    uStack_118 = uStack_b0;
    uStack_114 = uStack_ac;
    uStack_100 = CONCAT22(uStack_96,CONCAT11(bStack_97,bStack_98));
    uStack_fc = CONCAT22(uStack_92,uStack_94);
    uStack_f8 = CONCAT13(cVar1,CONCAT12(uStack_8e,uStack_90));
    uStack_f4 = uStack_8c;
    iStack_128 = iVar10;
    uStack_124 = uVar11;
    uStack_120 = uVar8;
    uStack_f0 = uStack_c7;
    uStack_e8 = uVar13;
    uStack_e0 = uStack_c8;
    iStack_c0 = iVar10;
    uStack_bc = uVar11;
    uStack_b8 = uVar8;
    uStack_a8 = uStack_110;
    uStack_a4 = uStack_10c;
    uStack_a0 = uStack_108;
    uStack_9c = uStack_104;
    cStack_8d = cVar1;
    func_0x0c595e30(param_1 + 0x98,&iStack_128,0x50);
    *(undefined1 *)(param_1 + 0x90) = 1;
    FUN_0ca4ef40(6,0,0x2cc3c62c,0x2cc30850,uVar13,iVar10,uVar11,uVar8);
  }
  if ((char)uStack_c6 != '\0') {
    uVar5 = (uint)uRam2ce0a77c;
    uVar3 = FUN_0c287554(*(undefined4 *)(iVar2 + 0x30),auStack_d8,uVar5);
    if (uVar3 != uVar5) {
      uVar8 = *(undefined4 *)(iVar2 + 0x30);
      puVar4 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(3,0,0x2cc3c6c0,0x2cc30850,0xffffffff,uVar8,*puVar4);
    }
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc3c6ac,0x2cc30850,uVar13,iVar10);
  return;
}


