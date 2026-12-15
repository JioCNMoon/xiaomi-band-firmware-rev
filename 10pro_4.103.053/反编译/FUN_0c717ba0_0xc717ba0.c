// FUN_0c717ba0 @ 0xc717ba0  (thumb)

undefined4 FUN_0c717ba0(byte *param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int *piVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  ushort *puVar8;
  ushort *extraout_r1;
  uint uVar9;
  byte *pbVar10;
  char *pcVar11;
  uint uVar12;
  uint uVar13;
  undefined4 uVar14;
  undefined4 *puVar15;
  undefined4 unaff_r8;
  undefined4 *puVar16;
  undefined8 uVar17;
  int iStack_a0;
  int iStack_9c;
  undefined1 auStack_98 [72];
  undefined4 uStack_50;
  uint uStack_4c;
  undefined1 auStack_44 [4];
  undefined4 uStack_40;
  uint uStack_3c;
  uint uStack_38;
  undefined4 *puStack_34;
  undefined4 uStack_28;
  uint uStack_24;
  uint uStack_20;
  undefined4 uStack_18;
  
  puVar16 = &uStack_28;
  uVar12 = (uint)*param_1;
  if (uVar12 != 0) {
LAB_0c717c00:
    uStack_28 = 0x2cdd6bdc;
    uStack_24 = uVar12;
    uVar7 = FUN_0ca4ef40(3,0,0x2cc4d684,0x2cc452d0);
    return uVar7;
  }
  pbVar10 = *(byte **)(param_1 + 0x114);
  uVar13 = (uint)*pbVar10;
  if (uVar13 == 0x14) {
    param_4 = (uint)pbVar10[1];
    if (param_4 == 3) {
      uStack_24 = *(uint *)(pbVar10 + 0x10);
      uStack_28 = 0x2cdd6bdc;
      FUN_0ca4ef40(6,0,0x2cc7d420,0x2cc452d0);
      uVar7 = *(undefined4 *)(pbVar10 + 0x10);
      puVar8 = *(ushort **)(pbVar10 + 0x14);
      if (puVar8 != (ushort *)0x0) {
        if (*puVar8 != 0x14) {
          uStack_28 = 0x2cdd6bdc;
          uStack_24 = (uint)*puVar8;
          uStack_20 = uVar13;
          uVar7 = FUN_0ca4ef40(3,0,0x2cc7d3e0,0x2cc452d0);
          return uVar7;
        }
        puVar8 = puVar8 + 1;
      }
      piVar5 = (int *)FUN_0c714bc8(uVar7,puVar8);
      uStack_4c = uVar7;
      if (piVar5 == (int *)0x0) {
        uStack_50 = 0x2cdd6644;
        uVar7 = FUN_0ca4ef40(3,0,0x2cc7beec,0x2cc452d0);
      }
      else {
        if (*(char *)((int)piVar5 + 0x3b) == '\0') {
          piVar1 = piVar5 + 1;
          FUN_0ca4ecfc(auStack_98,*piVar1,0x80);
          (**(code **)(iRam200eb21c + 0xc))(auStack_98);
          iVar3 = (**(code **)(iRam200eb21c + 0x3c))();
          FUN_0c717800(piVar1);
          FUN_0ca4ef40(6,0,0x2cc7be6c,0x2cc452d0,0x2cdd6658);
          iVar4 = FUN_0c7189a0(piVar1,iVar3);
          if (iVar4 != 0) {
            FUN_0ca4ef40(3,0,0x2cc7be8c,0x2cc452d0,0x2cdd6658,auStack_98);
          }
          uVar7 = FUN_0ca4ef40(6,0,0x2cc7beb4,0x2cc452d0,0x2cdd6658);
          *(undefined2 *)((int)piVar5 + 0x3a) = 0;
          if (iVar3 == 0) {
            FUN_0c715978(piVar5);
            FUN_0ca4ef40(6,0,0x2cc7becc,0x2cc452d0,0x2cdd6658,auStack_98);
            iStack_a0 = iVar3;
            iStack_9c = iVar3;
            iVar3 = FUN_0c712f00(0,&iStack_a0);
            if (iVar3 != 0) {
              iStack_a0 = FUN_0c901054();
              iStack_a0 = iStack_a0 + 0x60;
            }
            iStack_9c = CONCAT31(iStack_9c._1_3_,1);
            uVar7 = FUN_0c712f94(auStack_98,&iStack_a0);
          }
          if (pcRam2010a388 != (code *)0x0) {
            uVar7 = (*pcRam2010a388)(auStack_98,1);
          }
          return uVar7;
        }
        *(undefined1 *)((int)piVar5 + 0x3a) = 1;
        if (*piVar5 == 0) {
          uStack_50 = 0x2cdd6644;
          uVar7 = FUN_0ca4ef40(3,0,0x2cc7bf1c,0x2cc452d0);
          return uVar7;
        }
        func_0x0c596e18(auStack_44,0,0x2c);
        uStack_38 = 0x200eaec8;
        uStack_50 = 0x2cdd6644;
        uStack_40 = (char *)CONCAT22(*(undefined2 *)(*piVar5 + 0x16),(undefined2)uStack_40);
        FUN_0ca4ef40(4,0,0x2cc7bf34,0x2cc452d0);
        uVar7 = (*pcRam200eae90)(auStack_44);
      }
      return uVar7;
    }
  }
  else {
    FUN_0ca3dfe4(0x2cc7d2f8,0x117,0);
  }
  uVar9 = uVar12;
  uVar17 = FUN_0ca3dfe4(0x2cc7d2f8,0x118);
  pbVar10 = (byte *)uVar17;
  pcVar11 = *(char **)(param_4 + 0x3c);
  *(short *)(uVar9 + param_4) = (short)uVar17;
  do {
    uVar7 = 0;
    puVar15 = &uStack_18;
    if ((int)(pcVar11 + -0xc4) < 0) goto LAB_0c717c7c;
    if (pcVar11 < (char *)0xc7) goto LAB_0c717c00;
    if (SBORROW4((int)pcVar11,199)) {
      uVar7 = FUN_0ca4ef40(pbVar10,(int)((ulonglong)uVar17 >> 0x20),0x2cc4d684);
      return uVar7;
    }
  } while ((char *)0xc3 < pcVar11);
  puVar15 = &uStack_40;
  puVar16 = &uStack_50;
  uStack_4c = (uint)*pbVar10;
  uStack_40 = pcVar11;
  uStack_3c = uVar12;
  uStack_38 = uVar13;
  puStack_34 = &uStack_18;
  if (uStack_4c != 0) {
    uStack_50 = 0x2cdd6bc4;
    uVar7 = FUN_0ca4ef40(3,0,0x2cc4d684,0x2cc452d0);
    return uVar7;
  }
  pcVar11 = *(char **)(pbVar10 + 0x114);
  if (*pcVar11 == '\x14') {
    if (pcVar11[1] != '\x04') goto LAB_0c717d04;
    uVar7 = 0x2cdd6bc4;
    uStack_50 = 0x2cdd6bc4;
    FUN_0ca4ef40(6,0,0x2cc7d448,0x2cc452d0);
    pbVar10 = (byte *)0x6;
    unaff_r8 = 0x14;
LAB_0c717c7c:
    *puVar16 = uVar7;
    FUN_0ca4ef40(pbVar10,0,0x2cc7d468,0x2cc452d0);
    uVar14 = *(undefined4 *)(pcVar11 + 0x18);
    *puVar16 = uVar7;
    puVar16[1] = uVar14;
    FUN_0ca4ef40(6,0,0x2cc7d490,0x2cc452d0);
    uVar14 = *(undefined4 *)(pcVar11 + 0x10);
    *puVar16 = uVar7;
    puVar16[1] = uVar14;
    FUN_0ca4ef40(6,0,0x2cc7d4bc,0x2cc452d0);
    puVar8 = *(ushort **)(pcVar11 + 0x14);
    if (puVar8 != (ushort *)0x0) {
      uVar2 = *puVar8;
      if (uVar2 != 0x14) {
        *puVar16 = uVar7;
        puVar16[1] = (uint)uVar2;
        puVar16[2] = unaff_r8;
        uVar7 = FUN_0ca4ef40(3,0,0x2cc7d3e0,0x2cc452d0);
        return uVar7;
      }
      uVar7 = *(undefined4 *)(pcVar11 + 0x10);
      puVar8 = puVar8 + 1;
      goto FUN_0c715738;
    }
  }
  else {
    FUN_0ca3dfe4(0x2cc7d2f8,0xee,0);
LAB_0c717d04:
    FUN_0ca3dfe4(0x2cc7d2f8,0xef,0);
    puVar8 = extraout_r1;
  }
  uVar7 = *(undefined4 *)(pcVar11 + 0x10);
FUN_0c715738:
  puVar15[5] = puVar15[5];
  puVar15[4] = puVar15[3];
  puVar15[3] = puVar15[1];
  puVar15[2] = *puVar15;
  puVar6 = (undefined4 *)FUN_0c7156ac(uVar7,puVar8);
  if (puVar6 == (undefined4 *)0x0) {
    puVar15[-0xc] = 0x2cdd69ec;
    puVar15[-0xb] = uVar7;
    FUN_0ca4ef40(3,0,0x2cc7beec,0x2cc452d0);
    uVar7 = 0xffffffff;
  }
  else {
    FUN_0c8da45c(uVar7,0x18);
    func_0x0c596e18(puVar15 + -9,0,0x2c);
    puVar15[-5] = *puVar6;
    (*pcRam200eae98)(puVar15 + -9);
    uVar7 = 0;
  }
  return uVar7;
}


