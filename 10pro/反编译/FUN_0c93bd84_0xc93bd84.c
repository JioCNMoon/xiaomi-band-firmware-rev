// FUN_0c93bd84 @ 0xc93bd84  (thumb)

/* WARNING: Control flow encountered bad instruction data */

uint FUN_0c93bd84(int *param_1,int *param_2)

{
  ushort uVar1;
  ushort uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  uint uVar8;
  uint *puVar9;
  undefined4 *puVar10;
  uint *puVar11;
  int iVar12;
  int iVar13;
  uint *puVar14;
  int iVar15;
  undefined4 uVar16;
  int unaff_r6;
  uint *unaff_r8;
  int iVar17;
  uint *unaff_r9;
  undefined4 uVar18;
  uint *unaff_r10;
  uint uVar19;
  bool bVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  
  uVar21 = CONCAT44(param_2,param_1);
  uVar2 = *(ushort *)((int)param_1 + 0xe);
  uVar19 = (uint)uVar2;
  uVar1 = *(ushort *)((int)param_2 + 0xe);
  puVar14 = (uint *)(uint)uVar1;
  if (((uint)puVar14 & 7) != (uVar19 & 7)) {
    return 0;
  }
  switch((uint)puVar14 & 7) {
  case 3:
code_r0x0c93be32:
    iVar12 = *(int *)uVar21;
    unaff_r6 = *(int *)((ulonglong)uVar21 >> 0x20);
    if (iVar12 != unaff_r6) {
      return 0;
    }
    if (uVar19 != 3) {
      FUN_0c124180(0x2cc8eadc,0x434,0);
      return 1;
    }
    unaff_r8 = (uint *)((int *)uVar21)[2];
    unaff_r9 = unaff_r8 + iVar12 * 8;
    if (unaff_r9 == unaff_r8) {
      return 1;
    }
    if (puVar14 != (uint *)0x3) {
      FUN_0c124180(0x2cc8eadc,0x483,0);
      goto code_r0x0c93c084;
    }
code_r0x0c93be52:
    if ((*(ushort *)((int)unaff_r8 + 0xe) & 0x400) != 0) {
      puVar14 = (uint *)param_2[2];
      unaff_r10 = puVar14 + unaff_r6 * 8;
      if (puVar14 == unaff_r10) {
        return 0;
      }
      if ((int)((uint)*(ushort *)((int)unaff_r8 + 0xe) << 0x13) < 0) goto code_r0x0c93bf0c;
      do {
        if (-1 < (int)((uint)*(ushort *)((int)puVar14 + 0xe) << 0x15)) goto code_r0x0c93bfbe;
        if ((int)((uint)*(ushort *)((int)puVar14 + 0xe) << 0x13) < 0) {
          if (*unaff_r8 == 0xd - *(byte *)((int)puVar14 + 0xd)) {
            puVar9 = (uint *)unaff_r8[2];
            puVar11 = puVar14;
code_r0x0c93c034:
            if ((puVar9 == puVar11) || (iVar12 = FUN_0c130b48(), iVar12 == 0))
            goto code_r0x0c93c002;
          }
        }
        else if (*unaff_r8 == *puVar14) {
          puVar9 = (uint *)unaff_r8[2];
          puVar11 = (uint *)puVar14[2];
          goto code_r0x0c93c034;
        }
        puVar14 = puVar14 + 8;
        if (puVar14 == unaff_r10) {
          return 0;
        }
      } while( true );
    }
code_r0x0c93c084:
    FUN_0c124180(0x2cc8eadc,0x484);
    puVar11 = puVar14;
code_r0x0c93bff4:
    do {
      bVar20 = puVar14 == unaff_r8;
      puVar14 = puVar11;
      if ((bVar20) || (iVar12 = FUN_0c130b48(unaff_r8), iVar12 == 0)) goto code_r0x0c93c002;
      do {
        while( true ) {
          puVar14 = puVar11 + 8;
          if (puVar14 == unaff_r10) {
            return 0;
          }
code_r0x0c93bf0c:
          if (-1 < (int)((uint)*(ushort *)((int)puVar14 + 0xe) << 0x15)) goto code_r0x0c93bfbe;
          uVar8 = 0xd - *(byte *)((int)unaff_r8 + 0xd);
          puVar11 = puVar14;
          if (-1 < (int)((uint)*(ushort *)((int)puVar14 + 0xe) << 0x13)) break;
          if ((uint)*(byte *)((int)puVar14 + 0xd) == (uint)*(byte *)((int)unaff_r8 + 0xd))
          goto code_r0x0c93bff4;
        }
code_r0x0c93bfec:
      } while (*puVar11 != uVar8);
      puVar14 = (uint *)puVar11[2];
    } while( true );
  case 4:
    iVar12 = *param_1;
    if (iVar12 != *param_2) {
      return 0;
    }
    if (iVar12 == 0) {
      return 1;
    }
    if ((uVar19 == 4) && (iVar13 = param_1[2], puVar14 == (uint *)0x4)) {
      iVar17 = 0;
      iVar15 = param_2[2];
      do {
        uVar19 = FUN_0c93bd84(iVar13,iVar15);
        if (uVar19 == 0) {
          return 0;
        }
        iVar17 = iVar17 + 1;
        iVar13 = iVar13 + 0x10;
        iVar15 = iVar15 + 0x10;
      } while (iVar12 != iVar17);
      return uVar19;
    }
    uVar21 = FUN_0c124180(0x2cc8eadc,0x5da,0);
    break;
  case 5:
    uVar8 = uVar19 & 0x400;
    if ((uVar2 & 0x400) == 0) {
      FUN_0c124180(0x2cc8eadc,0x7c9);
      puVar11 = puVar14;
      goto code_r0x0c93bfec;
    }
    if (-1 < (int)puVar14 << 0x15) goto code_r0x0c93bfbe;
    if ((uVar2 & 0x1000) == 0) {
      iVar12 = *param_1;
      if ((uVar1 & 0x1000) == 0) {
        if (iVar12 != *param_2) {
          return 0;
        }
        param_1 = (int *)param_1[2];
        goto code_r0x0c93bee4;
      }
code_r0x0c93bf3e:
      if (0xd - (uint)*(byte *)((int)param_2 + 0xd) != iVar12) {
        return 0;
      }
      if ((uVar2 & 0x1000) == 0) {
        param_1 = (int *)param_1[2];
      }
    }
    else {
      iVar12 = 0xd - (uint)*(byte *)((int)param_1 + 0xd);
      if ((uVar1 & 0x1000) != 0) goto code_r0x0c93bf3e;
      if (*param_2 != iVar12) {
        return 0;
      }
code_r0x0c93bee4:
      param_2 = (int *)param_2[2];
    }
    if (param_2 != param_1) {
      iVar12 = FUN_0c130b48();
      return (uint)(iVar12 == 0);
    }
LAB_0c93bddc:
    return 1;
  case 6:
    if ((uVar2 & 0x200) == 0) {
      if (-1 < (int)puVar14 << 0x16) {
        return (uint)(param_1[1] == param_2[1] && *param_1 == *param_2);
      }
      if ((uVar2 & 0x10) == 0) goto code_r0x0c93be26;
      if ((uVar2 & 0x20) != 0) goto code_r0x0c93bfca;
      if ((uVar2 & 0x40) != 0) {
        uVar21 = FUN_0c67ddb8(*param_1);
        goto code_r0x0c93be20;
      }
      if ((uVar2 & 0x80) != 0) {
        uVar21 = FUN_0c67de50(*param_1,param_1[1]);
        goto code_r0x0c93be20;
      }
      if ((uVar2 & 0x100) != 0) {
        uVar21 = FUN_0c67de40(*param_1,param_1[1]);
        goto code_r0x0c93be20;
      }
      goto code_r0x0c93c09a;
    }
    break;
  default:
    goto LAB_0c93bddc;
  }
  puVar10 = (undefined4 *)((ulonglong)uVar21 >> 0x20);
  puVar7 = (undefined8 *)uVar21;
  if ((uVar19 & 0x10) == 0) goto code_r0x0c93be26;
  uVar3 = *puVar7;
  uVar6 = *puVar7;
  uVar5 = *puVar7;
  uVar4 = *puVar7;
  uVar21 = *puVar7;
  if (-1 < (int)puVar14 << 0x1b) goto code_r0x0c93be26;
  if ((int)puVar14 << 0x16 < 0) {
code_r0x0c93bfb8:
    uVar22 = *(undefined8 *)param_2;
    uVar3 = uVar21;
  }
  else if ((int)puVar14 << 0x1a < 0) {
    uVar22 = FUN_0c67ddd8(*puVar10);
  }
  else if ((int)puVar14 << 0x19 < 0) {
    uVar22 = FUN_0c67ddb8(*puVar10);
    uVar3 = uVar6;
  }
  else if ((int)puVar14 << 0x18 < 0) {
    uVar22 = FUN_0c67de50(*param_2,param_2[1]);
    uVar3 = uVar5;
  }
  else {
    if (-1 < (int)puVar14 << 0x17) {
code_r0x0c93c09a:
      FUN_0c124180(0x2cc8eadc,0x67c,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    uVar22 = FUN_0c67de40(*param_2,param_2[1]);
    uVar3 = uVar4;
  }
  uVar18 = (undefined4)((ulonglong)uVar3 >> 0x20);
  uVar16 = (undefined4)((ulonglong)uVar22 >> 0x20);
  iVar12 = FUN_0c67e3b8((int)uVar3,uVar18,(int)uVar22,uVar16);
  if (iVar12 == 0) {
    return 0;
  }
  iVar12 = FUN_0c67e37c((int)uVar3,uVar18,(int)uVar22,uVar16);
  if (iVar12 != 0) {
    return 1;
  }
  return 0;
code_r0x0c93c002:
  if (puVar14 == unaff_r10) {
    return 0;
  }
  uVar8 = FUN_0c93bd84(unaff_r8 + 4,puVar14 + 4);
  if (uVar8 == 0) {
    return 0;
  }
  unaff_r8 = unaff_r8 + 8;
  if (unaff_r9 == unaff_r8) {
    return uVar8;
  }
  goto code_r0x0c93be52;
code_r0x0c93bfbe:
  param_1 = (int *)FUN_0c124180(0x2cc8eadc,0x7ca,0);
code_r0x0c93bfca:
  uVar21 = FUN_0c67ddd8(*param_1);
code_r0x0c93be20:
  if ((int)puVar14 << 0x1b < 0) goto code_r0x0c93bfb8;
code_r0x0c93be26:
  uVar21 = FUN_0c124180(0x2cc8eadc,0x677,0);
  goto code_r0x0c93be32;
}


