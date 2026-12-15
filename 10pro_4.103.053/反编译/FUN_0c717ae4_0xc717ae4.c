// FUN_0c717ae4 @ 0xc717ae4  (thumb)

int FUN_0c717ae4(byte *param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int *piVar1;
  ushort uVar2;
  int *piVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;
  byte *pbVar7;
  ushort *puVar8;
  ushort *extraout_r1;
  ushort *puVar9;
  byte *pbVar10;
  uint uVar11;
  undefined4 uVar12;
  uint uVar13;
  uint uVar14;
  undefined4 uVar15;
  uint *puVar16;
  undefined4 unaff_r8;
  char *pcVar17;
  uint in_r12;
  undefined4 *puVar18;
  char *pcVar19;
  undefined8 uVar20;
  int iStack_c8;
  int iStack_c4;
  undefined1 auStack_c0 [72];
  undefined4 uStack_78;
  uint uStack_74;
  undefined1 auStack_6c [4];
  undefined4 uStack_68;
  uint uStack_64;
  uint uStack_60;
  uint *puStack_5c;
  undefined4 uStack_50;
  uint uStack_4c;
  uint uStack_48;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  undefined1 *puStack_34;
  undefined4 uStack_2c;
  uint uStack_28;
  uint uStack_24;
  uint uStack_20;
  int iStack_1c;
  
  uVar11 = (uint)*param_1;
  if (uVar11 != 0) {
    uVar20 = 3;
    uStack_28 = 0x2cdd6c1c;
    uStack_24 = uVar11;
LAB_0c717b4c:
    iVar6 = FUN_0ca4ef40((int)uVar20,(int)((ulonglong)uVar20 >> 0x20),0x2cc4d684);
    return iVar6;
  }
  pbVar10 = *(byte **)(param_1 + 0x114);
  uVar14 = (uint)*pbVar10;
  if (uVar14 == 0x14) {
    param_4 = (uint)pbVar10[1];
    if (param_4 == 8) goto LAB_0c717b00;
  }
  else {
    FUN_0ca3dfe4(0x2cc7d2f8,0x145,0);
  }
  uVar12 = 0xc717b89;
  uVar13 = uVar11;
  uVar20 = FUN_0ca3dfe4(0x2cc7d2f8,0x146);
  pbVar7 = (byte *)uVar20;
  *(short *)(uVar13 + param_4) = (short)uVar20;
  if (pbVar10 < (byte *)0xc4) {
LAB_0c717b00:
    uVar12 = *(undefined4 *)(pbVar10 + 0x10);
    uStack_20 = (uint)**(ushort **)(pbVar10 + 0x18);
    unaff_r8 = 0x2cdd6c1c;
    uStack_28 = 0x2cdd6c1c;
    uStack_24 = uVar12;
    FUN_0ca4ef40(6,0,0x2cc7d3b8,0x2cc452d0);
    puVar8 = *(ushort **)(pbVar10 + 0x14);
    if (puVar8 != (ushort *)0x0) {
      in_r12 = (uint)*puVar8;
      if (in_r12 != 0x14) {
        uVar20 = 3;
LAB_0c717b5c:
        uStack_28 = unaff_r8;
        uStack_24 = in_r12;
        uStack_20 = uVar14;
        iVar6 = FUN_0ca4ef40((int)uVar20,(int)((ulonglong)uVar20 >> 0x20),0x2cc7d3e0,0x2cc452d0);
        return iVar6;
      }
      puVar8 = puVar8 + 1;
    }
    puVar9 = *(ushort **)(pbVar10 + 0x18);
    uVar11 = (uint)*puVar9;
    iVar6 = FUN_0c7187ac(uVar12,0x2010a6b0);
    if (iVar6 != 0) {
LAB_0c715806:
      uStack_28 = 0x2cdd69d0;
      uStack_24 = uVar12;
      iVar6 = FUN_0ca4ef40(3,0,0x2cc7beec,0x2cc452d0);
      return iVar6;
    }
    if (puVar8 != (ushort *)0x0) {
      pcVar17 = (char *)((int)puVar8 + -1);
      pcVar19 = (char *)(iRam2010a6c0 + -1);
      do {
        pcVar17 = pcVar17 + 1;
        pcVar19 = pcVar19 + 1;
        if (*pcVar17 != *pcVar19) {
          uStack_28 = 0x2cdd6a00;
          uStack_24 = uVar12;
          FUN_0ca4ef40(3,0,0x2cc7c7c8,0x2cc452d0);
          uStack_28 = 0x2cdd6a00;
          FUN_0ca4ef40(3,0,0x2cc7c7f4,0x2cc452d0);
          uStack_28 = 0x2cdd6a00;
          FUN_0ca4ef40(3,0,0x2cc7c814,0x2cc452d0);
          goto LAB_0c715806;
        }
      } while (pcVar17 != (char *)((int)puVar8 + 0x13));
    }
    iVar6 = FUN_0ca57fd4(uVar11);
    if (iVar6 == 0) {
      uStack_38 = 0x2cdd68cc;
      puStack_34 = (undefined1 *)uVar11;
      iVar6 = FUN_0ca4ef40(3,0,0x2cc7c670,0x2cc452d0);
    }
    else {
      func_0x0c595e30(iVar6,puVar9 + 1,uVar11);
      uStack_38 = 0;
      uStack_24 = 0;
      uStack_20 = 0;
      uStack_2c = 0x83;
      uStack_28 = uVar11;
      iStack_1c = iVar6;
      iVar4 = FUN_0c286518(0x2010a454,uVar12,&uStack_2c,0xc7151cd);
      iVar6 = iVar4;
      if (iVar4 != 0) {
        uStack_38 = 0x2cdd68cc;
        puStack_34 = (undefined1 *)iVar4;
        iVar6 = FUN_0ca4ef40(3,0,0x2cc7c698,0x2cc452d0);
        if ((iVar4 == -0x16) || (iVar4 == -0xc)) {
          iVar6 = FUN_0ca57f88(iStack_1c);
        }
      }
    }
    return iVar6;
  }
  do {
    uStack_3c = *(uint *)(param_4 + 0x40);
    if (SBORROW4(uStack_3c,0xdd)) {
      uStack_24 = uRam00000018;
      uStack_28 = uVar14;
      uStack_20 = uStack_3c;
      iVar6 = FUN_0ca4ef40(pbVar7,0,0x2cc7d368,0x2cc452d0);
      return iVar6;
    }
    if (uStack_3c < 0xc4) goto LAB_0c717b5c;
  } while (0xc6 < uStack_3c);
  puVar18 = &uStack_50;
  uVar13 = (uint)*pbVar7;
  uStack_38 = uVar11;
  puStack_34 = (undefined1 *)uVar14;
  uStack_2c = uVar12;
  if (uVar13 != 0) {
LAB_0c717c00:
    uStack_50 = 0x2cdd6bdc;
    uStack_4c = uVar13;
    iVar6 = FUN_0ca4ef40(3,0,0x2cc4d684,0x2cc452d0);
    return iVar6;
  }
  pbVar10 = *(byte **)(pbVar7 + 0x114);
  uVar11 = (uint)*pbVar10;
  if (uVar11 == 0x14) {
    param_4 = (uint)pbVar10[1];
    if (param_4 == 3) {
      uStack_4c = *(uint *)(pbVar10 + 0x10);
      uStack_50 = 0x2cdd6bdc;
      FUN_0ca4ef40(6,0,0x2cc7d420,0x2cc452d0);
      uVar12 = *(undefined4 *)(pbVar10 + 0x10);
      puVar8 = *(ushort **)(pbVar10 + 0x14);
      if (puVar8 != (ushort *)0x0) {
        if (*puVar8 != 0x14) {
          uStack_50 = 0x2cdd6bdc;
          uStack_4c = (uint)*puVar8;
          uStack_48 = uVar11;
          iVar6 = FUN_0ca4ef40(3,0,0x2cc7d3e0,0x2cc452d0);
          return iVar6;
        }
        puVar8 = puVar8 + 1;
      }
      piVar3 = (int *)FUN_0c714bc8(uVar12,puVar8);
      uVar11 = uStack_38;
      uStack_40 = uStack_3c;
      uStack_74 = uVar12;
      if (piVar3 == (int *)0x0) {
        uStack_78 = 0x2cdd6644;
        iVar6 = FUN_0ca4ef40(3,0,0x2cc7beec,0x2cc452d0);
      }
      else {
        if (*(char *)((int)piVar3 + 0x3b) == '\0') {
          uStack_38 = (uint)puStack_34;
          uStack_3c = uVar11;
          piVar1 = piVar3 + 1;
          puStack_34 = &stack0xffffffe8;
          FUN_0ca4ecfc(auStack_c0,*piVar1,0x80);
          (**(code **)(iRam200eb21c + 0xc))(auStack_c0);
          iVar6 = (**(code **)(iRam200eb21c + 0x3c))();
          FUN_0c717800(piVar1);
          FUN_0ca4ef40(6,0,0x2cc7be6c,0x2cc452d0,0x2cdd6658);
          iVar4 = FUN_0c7189a0(piVar1,iVar6);
          if (iVar4 != 0) {
            FUN_0ca4ef40(3,0,0x2cc7be8c,0x2cc452d0,0x2cdd6658,auStack_c0);
          }
          iVar4 = FUN_0ca4ef40(6,0,0x2cc7beb4,0x2cc452d0,0x2cdd6658);
          *(undefined2 *)((int)piVar3 + 0x3a) = 0;
          if (iVar6 == 0) {
            FUN_0c715978(piVar3);
            FUN_0ca4ef40(6,0,0x2cc7becc,0x2cc452d0,0x2cdd6658,auStack_c0);
            iStack_c8 = iVar6;
            iStack_c4 = iVar6;
            iVar6 = FUN_0c712f00(0,&iStack_c8);
            if (iVar6 != 0) {
              iStack_c8 = FUN_0c901054();
              iStack_c8 = iStack_c8 + 0x60;
            }
            iStack_c4 = CONCAT31(iStack_c4._1_3_,1);
            iVar4 = FUN_0c712f94(auStack_c0,&iStack_c8);
          }
          if (pcRam2010a388 != (code *)0x0) {
            iVar4 = (*pcRam2010a388)(auStack_c0,1);
          }
          return iVar4;
        }
        *(undefined1 *)((int)piVar3 + 0x3a) = 1;
        if (*piVar3 == 0) {
          uStack_78 = 0x2cdd6644;
          iVar6 = FUN_0ca4ef40(3,0,0x2cc7bf1c,0x2cc452d0);
          return iVar6;
        }
        func_0x0c596e18(auStack_6c,0,0x2c);
        uStack_60 = 0x200eaec8;
        uStack_78 = 0x2cdd6644;
        uStack_68 = (char *)CONCAT22(*(undefined2 *)(*piVar3 + 0x16),(undefined2)uStack_68);
        FUN_0ca4ef40(4,0,0x2cc7bf34,0x2cc452d0);
        iVar6 = (*pcRam200eae90)(auStack_6c);
      }
      return iVar6;
    }
  }
  else {
    FUN_0ca3dfe4(0x2cc7d2f8,0x117,0);
  }
  uVar14 = uVar13;
  uVar20 = FUN_0ca3dfe4(0x2cc7d2f8,0x118);
  pbVar10 = (byte *)uVar20;
  pcVar17 = *(char **)(param_4 + 0x3c);
  *(short *)(uVar14 + param_4) = (short)uVar20;
  do {
    uVar12 = 0;
    puVar16 = &uStack_40;
    if ((int)(pcVar17 + -0xc4) < 0) goto LAB_0c717c7c;
    if (pcVar17 < (char *)0xc7) goto LAB_0c717c00;
    if (SBORROW4((int)pcVar17,199)) goto LAB_0c717b4c;
  } while ((char *)0xc3 < pcVar17);
  puVar16 = &uStack_68;
  puVar18 = &uStack_78;
  uStack_74 = (uint)*pbVar10;
  uStack_68 = pcVar17;
  uStack_64 = uVar13;
  uStack_60 = uVar11;
  puStack_5c = &uStack_40;
  if (uStack_74 != 0) {
    uStack_78 = 0x2cdd6bc4;
    iVar6 = FUN_0ca4ef40(3,0,0x2cc4d684,0x2cc452d0);
    return iVar6;
  }
  pcVar17 = *(char **)(pbVar10 + 0x114);
  if (*pcVar17 == '\x14') {
    if (pcVar17[1] != '\x04') goto LAB_0c717d04;
    uVar12 = 0x2cdd6bc4;
    uStack_78 = 0x2cdd6bc4;
    FUN_0ca4ef40(6,0,0x2cc7d448,0x2cc452d0);
    pbVar10 = (byte *)0x6;
    unaff_r8 = 0x14;
LAB_0c717c7c:
    *puVar18 = uVar12;
    FUN_0ca4ef40(pbVar10,0,0x2cc7d468,0x2cc452d0);
    uVar15 = *(undefined4 *)(pcVar17 + 0x18);
    *puVar18 = uVar12;
    puVar18[1] = uVar15;
    FUN_0ca4ef40(6,0,0x2cc7d490,0x2cc452d0);
    uVar15 = *(undefined4 *)(pcVar17 + 0x10);
    *puVar18 = uVar12;
    puVar18[1] = uVar15;
    FUN_0ca4ef40(6,0,0x2cc7d4bc,0x2cc452d0);
    puVar8 = *(ushort **)(pcVar17 + 0x14);
    if (puVar8 != (ushort *)0x0) {
      uVar2 = *puVar8;
      if (uVar2 != 0x14) {
        *puVar18 = uVar12;
        puVar18[1] = (uint)uVar2;
        puVar18[2] = unaff_r8;
        iVar6 = FUN_0ca4ef40(3,0,0x2cc7d3e0,0x2cc452d0);
        return iVar6;
      }
      uVar11 = *(uint *)(pcVar17 + 0x10);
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
  uVar11 = *(uint *)(pcVar17 + 0x10);
FUN_0c715738:
  puVar16[5] = puVar16[5];
  puVar16[4] = puVar16[3];
  puVar16[3] = puVar16[1];
  puVar16[2] = *puVar16;
  puVar5 = (uint *)FUN_0c7156ac(uVar11,puVar8);
  if (puVar5 == (uint *)0x0) {
    puVar16[-0xc] = 0x2cdd69ec;
    puVar16[-0xb] = uVar11;
    FUN_0ca4ef40(3,0,0x2cc7beec,0x2cc452d0);
    iVar6 = -1;
  }
  else {
    FUN_0c8da45c(uVar11,0x18);
    func_0x0c596e18(puVar16 + -9,0,0x2c);
    puVar16[-5] = *puVar5;
    (*pcRam200eae98)(puVar16 + -9);
    iVar6 = 0;
  }
  return iVar6;
}


