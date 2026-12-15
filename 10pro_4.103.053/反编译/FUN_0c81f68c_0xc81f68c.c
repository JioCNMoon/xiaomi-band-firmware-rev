// FUN_0c81f68c @ 0xc81f68c  (thumb)

/* WARNING: Instruction at (ram,0x0c81f6e0) overlaps instruction at (ram,0x0c81f6de)
    */
/* WARNING: Removing unreachable block (ram,0x0c81f658) */

void FUN_0c81f68c(byte *param_1)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  uint uVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  byte *pbVar7;
  uint *puVar8;
  byte *pbVar9;
  uint uVar10;
  uint uVar11;
  undefined2 uVar12;
  uint *unaff_r6;
  undefined1 **ppuVar13;
  int unaff_r8;
  undefined4 *puVar14;
  undefined4 uVar15;
  undefined4 in_cr2;
  undefined8 uVar16;
  undefined1 auVar17 [16];
  undefined8 unaff_d8;
  undefined1 in_q8 [16];
  undefined1 in_q12 [16];
  undefined2 uStack_528;
  undefined2 uStack_526;
  undefined2 uStack_520;
  undefined2 uStack_518;
  uint *puStack_514;
  undefined1 uStack_510;
  undefined2 uStack_50e;
  uint uStack_3c4;
  uint uStack_3c0;
  undefined2 uStack_3a0;
  undefined2 uStack_39e;
  undefined2 uStack_398;
  undefined1 auStack_390 [340];
  byte *pbStack_23c;
  uint uStack_238;
  undefined4 uStack_228;
  uint uStack_224;
  undefined1 *puStack_220;
  byte *pbStack_21c;
  undefined1 *puStack_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined1 *puStack_20c;
  undefined1 *puStack_208;
  undefined1 auStack_200 [492];
  
  puVar14 = &uStack_210;
  puVar5 = (undefined1 *)(uint)*param_1;
  ppuVar13 = &puStack_208;
  if (puVar5 != (undefined1 *)0x0) {
    uStack_210 = 0x2cdec750;
    puStack_20c = puVar5;
    FUN_0ca4ef40(3,0,0x2cc4d684,0x2ccb1358);
    return;
  }
  pbVar9 = *(byte **)(param_1 + 0x114);
  uVar4 = (uint)*pbVar9;
  if (uVar4 == 4) {
    uVar4 = (uint)pbVar9[1];
    pbVar7 = (byte *)0x0;
    if (uVar4 == 4) goto code_r0x0c81f6a8;
  }
  else {
    FUN_0ca3dfe4(0x2ccafdc8,0x23a,0);
  }
  uVar15 = 0xc81f741;
  FUN_0ca3dfe4(0x2ccafdc8,0x23b,0);
  puStack_218 = auStack_200;
  uVar6 = VectorGetElement(unaff_d8,0,4,0);
  auVar17 = VectorDoubleMultiplyLong(in_q12,uVar6,4,0);
  SatQ(auVar17,4,0);
  coprocessor_storelong(0xc,in_cr2,unaff_r8 + 0x328);
  puVar14 = &uStack_228;
  uVar10 = (uint)*(byte *)((int)uVar4 >> 0xd);
  puStack_220 = puVar5;
  pbStack_21c = pbVar9;
  uStack_214 = uVar15;
  puStack_208 = puVar5;
  if (uVar10 != 0) {
    uStack_228 = 0x2cdec714;
    uStack_224 = uVar10;
    FUN_0ca4ef40(3,0,0x2cc4d684,0x2ccb1358);
    return;
  }
  pbVar7 = *(byte **)((byte *)((int)uVar4 >> 0xd) + 0x114);
  uVar4 = (uint)*pbVar7;
  if (uVar4 == 4) {
    uVar4 = (uint)pbVar7[1];
    if (uVar4 == 2) {
      iVar3 = FUN_0c822948(*(undefined4 *)(pbVar7 + 0x10),1);
      ActivateHandle(iVar3 == 0);
      uStack_224 = *(uint *)(pbVar7 + 0x10);
      uStack_228 = 0x2cdec714;
      FUN_0ca4ef40(6,0,0x2ccaffe0,0x2ccb1358);
      return;
    }
  }
  else {
    FUN_0ca3dfe4(0x2ccafdc8,0x210,0);
  }
  uVar11 = uVar10;
  uVar16 = FUN_0ca3dfe4(0x2ccafdc8,0x211);
  ppuVar13 = &puStack_218;
  uVar6 = VectorGetElement(uVar16,0,4,0);
  auVar17 = VectorDoubleMultiplyLong(in_q8,uVar6,4,0);
  SatQ(auVar17,4,0);
  puStack_220 = (undefined1 *)uVar11;
  pbStack_21c = pbVar7;
  if (SBORROW4((int)pbVar7,0xcb)) {
    pbVar9 = (byte *)0x0;
code_r0x0c81f6a8:
    func_0x0c596e18(ppuVar13,pbVar7,0x90);
    func_0x0c596e18(ppuVar13 + 0x24,pbVar7,0x160);
    uVar2 = FUN_0c822ba0(pbVar9 + 0x10);
    *(undefined1 *)(ppuVar13 + 2) = uVar2;
    uVar12 = *(undefined2 *)pbVar9;
    *(undefined2 *)ppuVar13 = 5;
    *(undefined2 *)(ppuVar13 + 0x24) = uVar12;
    *(undefined2 *)((int)ppuVar13 + 0x92) = 6;
    func_0x0c595e30(ppuVar13 + 0x26,ppuVar13,0x90);
    FUN_0c8ee6ac(ppuVar13 + 0x24,pbVar7,pbVar7);
    uVar6 = *(undefined4 *)(pbVar9 + 0x10);
    *puVar14 = 0x2cdec750;
    puVar14[1] = uVar6;
    FUN_0ca4ef40(6,0,0x2ccaffa8,0x2ccb1358);
    return;
  }
  coprocessor_storelong(0xc,in_cr2,unaff_r8 + 0x328);
  uVar11 = (uint)*(byte *)((int)uVar4 >> 0xd);
  pbStack_23c = pbVar7;
  uStack_238 = uVar10;
  if (uVar11 != 0) {
    FUN_0ca4ef40(3,0,0x2cc4d684,0x2ccb1358);
    return;
  }
  pbVar9 = *(byte **)((byte *)((int)uVar4 >> 0xd) + 0x114);
  uVar4 = (uint)*pbVar9;
  if (uVar4 == 4) {
    uVar4 = (uint)pbVar9[1];
    if (uVar4 != 7) goto LAB_0c81f8d8;
  }
  else {
    FUN_0ca3dfe4(0x2ccafdc8,0x1d3,0);
LAB_0c81f8d8:
    if (uVar4 != 0xe) {
      FUN_0ca3dfe4(0x2ccafdc8,0x1d4,0);
      *unaff_r6 = uVar4;
      unaff_r6[1] = (uint)pbVar9;
      unaff_r6[2] = 0;
      unaff_r6[3] = (uint)unaff_r6;
      unaff_r6[4] = (uint)&uStack_3a0;
      coprocessor_storelong(0xc,in_cr2,unaff_r8 + 0x328);
      cVar1 = *(char *)((int)uVar4 >> 0xd);
      uStack_3c4 = uVar11;
      uStack_3c0 = uVar11;
      if (cVar1 != '\0') {
        FUN_0ca4ef40(6,0,0x2cc4d684,0x2ccb1358,0x2cdec6b0,cVar1);
        return;
      }
      puVar8 = *(uint **)((char *)((int)uVar4 >> 0xd) + 0x114);
      if ((char)*puVar8 == '\x04') {
        if (*(char *)((int)puVar8 + 1) == '\0') {
          uVar6 = 0x2cdec6b0;
          FUN_0ca4ef40(6,0,0x2ccb0060,0x2ccb1358,0x2cdec6b0);
          if ((short)puVar8[2] == 0x10) {
            uVar15 = 0x14;
            uVar12 = (undefined2)puVar8[4];
            FUN_0ca4ef40(6,0,0x2ccb0084,0x2ccb1358,0x2cdec6b0,uVar12,0x14);
          }
          else {
            uVar15 = 0xffff;
            uVar12 = 0;
          }
          func_0x0c596e18(&uStack_528,0,0x160);
          uStack_528 = (undefined2)*puVar8;
          uStack_526 = 6;
          uStack_520 = 1;
          puVar8 = (uint *)FUN_0c8227f0(uVar12,uVar15,0);
          if (puVar8 != (uint *)0x0) {
            uStack_510 = 1;
            uStack_50e = (undefined2)puVar8[1];
            uStack_518 = (undefined2)*puVar8;
            puStack_514 = (uint *)*puVar8;
            if (puStack_514 != (uint *)0x0) {
              puStack_514 = puVar8 + 2;
            }
            FUN_0ca4ef40(6,0,0x2ccb00e8,0x2ccb1358,0x2cdec6b0,puVar8[1] & 0xffff,*puVar8 & 0xffff);
            FUN_0c8ee6ac(&uStack_528,0);
            FUN_0ca4ef40(6,0,0x2ccb0124,0x2ccb1358,0x2cdec6b0);
            FUN_0c8226ec(puVar8);
            return;
          }
          goto LAB_0c81fa0a;
        }
      }
      else {
        FUN_0ca3dfe4(0x2ccafdc8,0x17a,0);
      }
      FUN_0ca3dfe4(0x2ccafdc8,0x17b,0);
      uVar6 = 0;
LAB_0c81fa0a:
      FUN_0ca4ef40(3,0,0x2ccb00c0,0x2ccb1358,uVar6);
      uStack_526 = 100;
      uStack_520 = CONCAT11(uStack_520._1_1_,0xff);
      FUN_0c8ee6ac(&uStack_528,puVar8,puVar8);
      FUN_0c8226ec(puVar8);
      return;
    }
  }
  func_0x0c596e18(&uStack_3a0,0,0x160);
  uStack_3a0 = *(undefined2 *)pbVar9;
  uStack_39e = 6;
  uStack_398 = 10;
  if (pbVar9[1] == 7) {
    iVar3 = FUN_0c823b48();
joined_r0x0c81f846:
    if (iVar3 != 0) {
      func_0x0c595e30(auStack_390,iVar3 + 8,0x78);
      FUN_0c8ee6ac(&uStack_3a0,0);
      FUN_0ca4ef40(6,0,0x2ccb002c,0x2ccb1358);
      FUN_0c8226ec(iVar3);
      return;
    }
  }
  else if (pbVar9[1] == 0xe) {
    if ((((*(short *)(pbVar9 + 2) != 6) || (*(short *)(pbVar9 + 8) != 2)) ||
        (*(char **)(pbVar9 + 0x10) == (char *)0x0)) || (**(char **)(pbVar9 + 0x10) == '\0'))
    goto LAB_0c81f820;
    iVar3 = FUN_0c823a4c();
    goto joined_r0x0c81f846;
  }
  FUN_0ca4ef40(3,0,0x2ccb0000,0x2ccb1358);
LAB_0c81f820:
  uStack_398 = CONCAT11(uStack_398._1_1_,0xff);
  uStack_39e = 100;
  FUN_0c8ee6ac(&uStack_3a0,0);
  FUN_0c8226ec(0);
  return;
}


