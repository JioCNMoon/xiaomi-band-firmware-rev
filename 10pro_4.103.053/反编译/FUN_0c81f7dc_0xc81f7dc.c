// FUN_0c81f7dc @ 0xc81f7dc  (thumb)

void FUN_0c81f7dc(byte *param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  uint *puVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined2 uVar8;
  uint *unaff_r6;
  int unaff_r8;
  undefined4 uVar9;
  undefined4 in_cr2;
  undefined2 uStack_300;
  undefined2 uStack_2fe;
  undefined2 uStack_2f8;
  undefined2 uStack_2f0;
  uint *puStack_2ec;
  undefined1 uStack_2e8;
  undefined2 uStack_2e6;
  uint uStack_19c;
  uint uStack_198;
  undefined2 uStack_178;
  undefined2 uStack_176;
  undefined2 uStack_170;
  undefined1 auStack_168 [340];
  
  uVar6 = (uint)*param_1;
  if (uVar6 != 0) {
    FUN_0ca4ef40(3,0,0x2cc4d684,0x2ccb1358);
    return;
  }
  pbVar4 = *(byte **)(param_1 + 0x114);
  uVar3 = (uint)*pbVar4;
  if (uVar3 == 4) {
    uVar3 = (uint)pbVar4[1];
    if (uVar3 != 7) goto LAB_0c81f8d8;
  }
  else {
    FUN_0ca3dfe4(0x2ccafdc8,0x1d3,0);
LAB_0c81f8d8:
    if (uVar3 != 0xe) {
      FUN_0ca3dfe4(0x2ccafdc8,0x1d4,0);
      *unaff_r6 = uVar3;
      unaff_r6[1] = (uint)pbVar4;
      unaff_r6[2] = 0;
      unaff_r6[3] = (uint)unaff_r6;
      unaff_r6[4] = (uint)&uStack_178;
      coprocessor_storelong(0xc,in_cr2,unaff_r8 + 0x328);
      cVar1 = *(char *)((int)uVar3 >> 0xd);
      uStack_19c = uVar6;
      uStack_198 = uVar6;
      if (cVar1 != '\0') {
        FUN_0ca4ef40(6,0,0x2cc4d684,0x2ccb1358,0x2cdec6b0,cVar1);
        return;
      }
      puVar5 = *(uint **)((char *)((int)uVar3 >> 0xd) + 0x114);
      if ((char)*puVar5 == '\x04') {
        if (*(char *)((int)puVar5 + 1) == '\0') {
          uVar7 = 0x2cdec6b0;
          FUN_0ca4ef40(6,0,0x2ccb0060,0x2ccb1358,0x2cdec6b0);
          if ((short)puVar5[2] == 0x10) {
            uVar9 = 0x14;
            uVar8 = (undefined2)puVar5[4];
            FUN_0ca4ef40(6,0,0x2ccb0084,0x2ccb1358,0x2cdec6b0,uVar8,0x14);
          }
          else {
            uVar9 = 0xffff;
            uVar8 = 0;
          }
          func_0x0c596e18(&uStack_300,0,0x160);
          uStack_300 = (undefined2)*puVar5;
          uStack_2fe = 6;
          uStack_2f8 = 1;
          puVar5 = (uint *)FUN_0c8227f0(uVar8,uVar9,0);
          if (puVar5 != (uint *)0x0) {
            uStack_2e8 = 1;
            uStack_2e6 = (undefined2)puVar5[1];
            uStack_2f0 = (undefined2)*puVar5;
            puStack_2ec = (uint *)*puVar5;
            if (puStack_2ec != (uint *)0x0) {
              puStack_2ec = puVar5 + 2;
            }
            FUN_0ca4ef40(6,0,0x2ccb00e8,0x2ccb1358,0x2cdec6b0,puVar5[1] & 0xffff,*puVar5 & 0xffff);
            FUN_0c8ee6ac(&uStack_300,0);
            FUN_0ca4ef40(6,0,0x2ccb0124,0x2ccb1358,0x2cdec6b0);
            FUN_0c8226ec(puVar5);
            return;
          }
          goto LAB_0c81fa0a;
        }
      }
      else {
        FUN_0ca3dfe4(0x2ccafdc8,0x17a,0);
      }
      FUN_0ca3dfe4(0x2ccafdc8,0x17b,0);
      uVar7 = 0;
LAB_0c81fa0a:
      FUN_0ca4ef40(3,0,0x2ccb00c0,0x2ccb1358,uVar7);
      uStack_2fe = 100;
      uStack_2f8 = CONCAT11(uStack_2f8._1_1_,0xff);
      FUN_0c8ee6ac(&uStack_300,puVar5,puVar5);
      FUN_0c8226ec(puVar5);
      return;
    }
  }
  func_0x0c596e18(&uStack_178,0,0x160);
  uStack_178 = *(undefined2 *)pbVar4;
  uStack_176 = 6;
  uStack_170 = 10;
  if (pbVar4[1] == 7) {
    iVar2 = FUN_0c823b48();
joined_r0x0c81f846:
    if (iVar2 != 0) {
      func_0x0c595e30(auStack_168,iVar2 + 8,0x78);
      FUN_0c8ee6ac(&uStack_178,0);
      FUN_0ca4ef40(6,0,0x2ccb002c,0x2ccb1358);
      FUN_0c8226ec(iVar2);
      return;
    }
  }
  else if (pbVar4[1] == 0xe) {
    if ((((*(short *)(pbVar4 + 2) != 6) || (*(short *)(pbVar4 + 8) != 2)) ||
        (*(char **)(pbVar4 + 0x10) == (char *)0x0)) || (**(char **)(pbVar4 + 0x10) == '\0'))
    goto LAB_0c81f820;
    iVar2 = FUN_0c823a4c();
    goto joined_r0x0c81f846;
  }
  FUN_0ca4ef40(3,0,0x2ccb0000,0x2ccb1358);
LAB_0c81f820:
  uStack_170 = CONCAT11(uStack_170._1_1_,0xff);
  uStack_176 = 100;
  FUN_0c8ee6ac(&uStack_178,0);
  FUN_0c8226ec(0);
  return;
}


