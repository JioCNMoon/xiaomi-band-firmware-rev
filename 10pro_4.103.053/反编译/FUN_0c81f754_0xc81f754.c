// FUN_0c81f754 @ 0xc81f754  (thumb)

void FUN_0c81f754(byte *param_1)

{
  char cVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  byte *pbVar5;
  uint *puVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined2 uVar9;
  uint *unaff_r6;
  int unaff_r8;
  undefined4 uVar10;
  undefined4 in_cr2;
  undefined8 uVar11;
  undefined1 in_q8 [16];
  undefined1 auVar12 [16];
  undefined2 uStack_318;
  undefined2 uStack_316;
  undefined2 uStack_310;
  undefined2 uStack_308;
  uint *puStack_304;
  undefined1 uStack_300;
  undefined2 uStack_2fe;
  uint uStack_1b4;
  uint uStack_1b0;
  undefined2 uStack_190;
  undefined2 uStack_18e;
  undefined2 uStack_188;
  undefined1 auStack_180 [340];
  byte *pbStack_2c;
  uint uStack_28;
  
  uVar7 = (uint)*param_1;
  if (uVar7 != 0) {
    FUN_0ca4ef40(3,0,0x2cc4d684,0x2ccb1358);
    return;
  }
  pbVar5 = *(byte **)(param_1 + 0x114);
  uVar4 = (uint)*pbVar5;
  if (uVar4 == 4) {
    uVar4 = (uint)pbVar5[1];
    if (uVar4 == 2) {
      iVar2 = FUN_0c822948(*(undefined4 *)(pbVar5 + 0x10),1);
      ActivateHandle(iVar2 == 0);
      FUN_0ca4ef40(6,0,0x2ccaffe0,0x2ccb1358);
      return;
    }
  }
  else {
    FUN_0ca3dfe4(0x2ccafdc8,0x210,0);
  }
  uVar11 = FUN_0ca3dfe4(0x2ccafdc8,0x211);
  pbVar3 = (byte *)((int)uVar4 >> 0xd);
  uVar8 = VectorGetElement(uVar11,0,4,0);
  auVar12 = VectorDoubleMultiplyLong(in_q8,uVar8,4,0);
  SatQ(auVar12,4,0);
  if (SBORROW4((int)pbVar5,0xcb)) {
    func_0x0c595e30(pbVar3 + 0x92);
    FUN_0c8ee6ac(&stack0x00000088,pbVar5,pbVar5);
    FUN_0ca4ef40(6,0,0x2ccaffa8,0x2ccb1358);
    return;
  }
  coprocessor_storelong(0xc,in_cr2,unaff_r8 + 0x328);
  uVar4 = (uint)*pbVar3;
  pbStack_2c = pbVar5;
  uStack_28 = uVar7;
  if (uVar4 != 0) {
    FUN_0ca4ef40(3,0,0x2cc4d684,0x2ccb1358);
    return;
  }
  pbVar5 = *(byte **)(pbVar3 + 0x114);
  uVar7 = (uint)*pbVar5;
  if (uVar7 == 4) {
    uVar7 = (uint)pbVar5[1];
    if (uVar7 != 7) goto LAB_0c81f8d8;
  }
  else {
    FUN_0ca3dfe4(0x2ccafdc8,0x1d3,0);
LAB_0c81f8d8:
    if (uVar7 != 0xe) {
      FUN_0ca3dfe4(0x2ccafdc8,0x1d4,0);
      *unaff_r6 = uVar7;
      unaff_r6[1] = (uint)pbVar5;
      unaff_r6[2] = 0;
      unaff_r6[3] = (uint)unaff_r6;
      unaff_r6[4] = (uint)&uStack_190;
      coprocessor_storelong(0xc,in_cr2,unaff_r8 + 0x328);
      cVar1 = *(char *)((int)uVar7 >> 0xd);
      uStack_1b4 = uVar4;
      uStack_1b0 = uVar4;
      if (cVar1 != '\0') {
        FUN_0ca4ef40(6,0,0x2cc4d684,0x2ccb1358,0x2cdec6b0,cVar1);
        return;
      }
      puVar6 = *(uint **)((char *)((int)uVar7 >> 0xd) + 0x114);
      if ((char)*puVar6 == '\x04') {
        if (*(char *)((int)puVar6 + 1) == '\0') {
          uVar8 = 0x2cdec6b0;
          FUN_0ca4ef40(6,0,0x2ccb0060,0x2ccb1358,0x2cdec6b0);
          if ((short)puVar6[2] == 0x10) {
            uVar10 = 0x14;
            uVar9 = (undefined2)puVar6[4];
            FUN_0ca4ef40(6,0,0x2ccb0084,0x2ccb1358,0x2cdec6b0,uVar9,0x14);
          }
          else {
            uVar10 = 0xffff;
            uVar9 = 0;
          }
          func_0x0c596e18(&uStack_318,0,0x160);
          uStack_318 = (undefined2)*puVar6;
          uStack_316 = 6;
          uStack_310 = 1;
          puVar6 = (uint *)FUN_0c8227f0(uVar9,uVar10,0);
          if (puVar6 != (uint *)0x0) {
            uStack_300 = 1;
            uStack_2fe = (undefined2)puVar6[1];
            uStack_308 = (undefined2)*puVar6;
            puStack_304 = (uint *)*puVar6;
            if (puStack_304 != (uint *)0x0) {
              puStack_304 = puVar6 + 2;
            }
            FUN_0ca4ef40(6,0,0x2ccb00e8,0x2ccb1358,0x2cdec6b0,puVar6[1] & 0xffff,*puVar6 & 0xffff);
            FUN_0c8ee6ac(&uStack_318,0);
            FUN_0ca4ef40(6,0,0x2ccb0124,0x2ccb1358,0x2cdec6b0);
            FUN_0c8226ec(puVar6);
            return;
          }
          goto LAB_0c81fa0a;
        }
      }
      else {
        FUN_0ca3dfe4(0x2ccafdc8,0x17a,0);
      }
      FUN_0ca3dfe4(0x2ccafdc8,0x17b,0);
      uVar8 = 0;
LAB_0c81fa0a:
      FUN_0ca4ef40(3,0,0x2ccb00c0,0x2ccb1358,uVar8);
      uStack_316 = 100;
      uStack_310 = CONCAT11(uStack_310._1_1_,0xff);
      FUN_0c8ee6ac(&uStack_318,puVar6,puVar6);
      FUN_0c8226ec(puVar6);
      return;
    }
  }
  func_0x0c596e18(&uStack_190,0,0x160);
  uStack_190 = *(undefined2 *)pbVar5;
  uStack_18e = 6;
  uStack_188 = 10;
  if (pbVar5[1] == 7) {
    iVar2 = FUN_0c823b48();
joined_r0x0c81f846:
    if (iVar2 != 0) {
      func_0x0c595e30(auStack_180,iVar2 + 8,0x78);
      FUN_0c8ee6ac(&uStack_190,0);
      FUN_0ca4ef40(6,0,0x2ccb002c,0x2ccb1358);
      FUN_0c8226ec(iVar2);
      return;
    }
  }
  else if (pbVar5[1] == 0xe) {
    if ((((*(short *)(pbVar5 + 2) != 6) || (*(short *)(pbVar5 + 8) != 2)) ||
        (*(char **)(pbVar5 + 0x10) == (char *)0x0)) || (**(char **)(pbVar5 + 0x10) == '\0'))
    goto LAB_0c81f820;
    iVar2 = FUN_0c823a4c();
    goto joined_r0x0c81f846;
  }
  FUN_0ca4ef40(3,0,0x2ccb0000,0x2ccb1358);
LAB_0c81f820:
  uStack_188 = CONCAT11(uStack_188._1_1_,0xff);
  uStack_18e = 100;
  FUN_0c8ee6ac(&uStack_190,0);
  FUN_0c8226ec(0);
  return;
}


