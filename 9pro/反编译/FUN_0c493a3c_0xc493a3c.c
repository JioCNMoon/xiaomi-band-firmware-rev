// FUN_0c493a3c @ 0xc493a3c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0c513d70) overlaps instruction at (ram,0x0c513d6e)
    */

uint * FUN_0c493a3c(uint *param_1)

{
  byte bVar1;
  char cVar2;
  undefined1 *puVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint *puVar8;
  uint *puVar9;
  uint uVar10;
  uint uVar11;
  uint *puVar12;
  int iVar13;
  undefined4 uVar14;
  char *pcVar15;
  uint uVar16;
  uint *unaff_r5;
  int unaff_r6;
  char *pcVar17;
  uint *unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  uint **ppuVar18;
  bool bVar19;
  bool bVar20;
  uint *puStack_58;
  uint *puStack_54;
  undefined *puStack_50;
  uint uStack_4c;
  uint *puStack_48;
  undefined1 auStack_28 [4];
  uint auStack_24 [2];
  
  puVar9 = (uint *)param_1[0xb];
  pcVar15 = (char *)param_1[3];
  param_1[0xb] = (uint)(puVar9 + 5);
  ppuVar18 = (uint **)auStack_28;
  if (*pcVar15 == 'T') {
    param_1[3] = (uint)(pcVar15 + 1);
    if (pcVar15[1] != '\0') {
      param_1[3] = (uint)(pcVar15 + 2);
      uVar11 = (byte)pcVar15[1] - 0x41;
      bVar20 = 0x34 < uVar11;
      bVar19 = uVar11 == 0x35;
      puVar12 = (uint *)&UNK_0c493b60;
      puVar8 = param_1;
      puVar3 = auStack_28;
      switch(uVar11) {
      case 0:
        return puVar9;
      case 1:
      case 3:
      case 4:
      case 6:
      case 10:
      case 0xb:
      case 0xc:
      case 0xd:
      case 0xe:
      case 0xf:
      case 0x10:
      case 0x11:
      case 0x14:
      case 0x17:
      case 0x18:
      case 0x19:
      case 0x1a:
      case 0x1b:
      case 0x1c:
      case 0x1d:
      case 0x1e:
      case 0x1f:
      case 0x20:
      case 0x21:
      case 0x23:
      case 0x24:
      case 0x25:
      case 0x26:
      case 0x28:
      case 0x29:
      case 0x2a:
      case 0x2b:
      case 0x2c:
      case 0x2d:
      case 0x2e:
      case 0x2f:
      case 0x30:
      case 0x31:
      case 0x32:
      case 0x33:
      case 0x34:
        return unaff_r5;
      case 2:
        if (0x35 < uVar11) {
          return param_1;
        }
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      case 5:
        *(char *)((int)unaff_r5 + 2) = (char)param_1;
        param_1 = (uint *)hula_hoop();
        if (param_1 == (uint *)0x0) {
          return (uint *)0x0;
        }
      case 7:
        *(char *)param_1 = (char)unaff_r7;
        *(char *)((int)param_1 + 1) = (char)unaff_r6;
        *(undefined2 *)((int)param_1 + 2) = 100;
      case 8:
        puVar12 = param_1;
        func_0x0c4349f0(puVar12 + 2);
        puVar9 = (uint *)0x2c7cd844;
        param_1 = auStack_24;
        puVar8 = puVar12;
      case 9:
        iVar5 = func_0x0c5138d0(param_1,puVar9,puVar12);
        if (iVar5 != 0) {
          FUN_0c0e0aa0(puVar8);
          return unaff_r5;
        }
        FUN_0c0e0aa0(puVar8);
        unaff_r5 = (uint *)0x0;
      case 0x13:
        if (unaff_r6 == 0) {
          unaff_r6 = 0x2c7afa4c;
        }
        http_code(0x2c7d0820,unaff_r6);
      case 0x15:
        return unaff_r5;
      case 0x12:
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      case 0x16:
        puVar9 = param_1;
        param_1 = unaff_r7;
        ppuVar18 = (uint **)auStack_28;
        if (uVar11 < 0x36) {
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        while (!bVar19) {
          puVar7 = (undefined4 *)nfc_app_bridge_sem_timedwait();
          unaff_r5 = (uint *)((int)unaff_r5 + 1);
          *ppuVar18 = unaff_r5;
          FUN_0c06b0e8(4,unaff_r9,*puVar7,unaff_r6);
          puVar8 = (uint *)FUN_0c06e82c(unaff_r8);
          if (unaff_r5 == (uint *)0x4) {
            return (uint *)0x0;
          }
code_r0x0c513dee:
          puVar7 = (undefined4 *)nfc_app_bridge_sem_timedwait(puVar8);
          FUN_0c06b0e8(4,unaff_r10,*puVar7,(char)*puVar9);
          (*(code *)puVar9[0x21])(param_1);
          while( true ) {
            unaff_r6 = (*(code *)puVar9[0x23])((undefined1 *)((int)ppuVar18 + 0xf));
            bVar20 = unaff_r6 != 0;
            bVar19 = unaff_r6 == 1;
            puVar8 = puVar9;
            unaff_r7 = param_1;
            puVar3 = (undefined1 *)ppuVar18;
code_r0x0c513e14:
            ppuVar18 = (uint **)puVar3;
            param_1 = unaff_r7;
            puVar9 = puVar8;
            if (bVar20 && !bVar19) break;
            FUN_0c06e82c(unaff_r8);
          }
          if ((code *)puVar9[0x22] != (code *)0x0) {
            (*(code *)puVar9[0x22])();
          }
          bVar19 = unaff_r6 == 2;
        }
        break;
      case 0x22:
        puStack_50 = &UNK_0c493b60;
        ppuVar18 = &puStack_58;
        unaff_r5 = (uint *)0x0;
        uStack_4c = uVar11 & 0xffffff;
        puStack_58 = param_1;
        puStack_54 = puVar9;
        puStack_48 = param_1;
        if ((puVar9[0x21] != 0) && (puVar9[0x23] != 0)) {
          unaff_r10 = 0x2c7d086b;
          puVar8 = param_1;
          goto code_r0x0c513de6;
        }
        puVar7 = (undefined4 *)nfc_app_bridge_sem_timedwait();
        puStack_54 = (uint *)puVar9[0x23];
        puStack_58 = (uint *)puVar9[0x21];
        FUN_0c06b0e8(4,0x2c7d0835,*puVar7,(char)*puVar9);
        break;
      case 0x27:
        puVar8 = (uint *)&UNK_0c513fa8;
        puVar9 = param_1;
        param_1 = unaff_r7;
code_r0x0c513de6:
        unaff_r8 = 1000000;
        unaff_r9 = 0x2c7d0892;
        goto code_r0x0c513dee;
      case 0x35:
        goto code_r0x0c513e14;
      default:
        goto LAB_0c493aaa;
      }
      return (uint *)0x1;
    }
LAB_0c493aaa:
    return (uint *)0x0;
  }
  if (*pcVar15 != 'G') {
    return (uint *)0x0;
  }
  param_1[3] = (uint)(pcVar15 + 1);
  if (pcVar15[1] == '\0') {
    return (uint *)0x0;
  }
  param_1[3] = (uint)(pcVar15 + 2);
  bVar1 = pcVar15[1];
  if (bVar1 < 0x57) {
    if (bVar1 < 0x41) {
      return (uint *)0x0;
    }
    switch(bVar1) {
    case 0x41:
      if ((pcVar15[2] == 'G') || (pcVar15[2] == 'T')) {
        uVar16 = FUN_0c493a3c();
      }
      else {
        uVar16 = FUN_0c494144();
      }
      uVar10 = 0;
      uVar11 = 0x17;
      break;
    default:
      goto LAB_0c493aaa;
    case 0x52:
      uVar16 = FUN_0c493eb0();
      uVar11 = param_1[5];
      if ((int)uVar11 < (int)param_1[6]) {
        uVar6 = param_1[4];
        uVar10 = uVar6 + uVar11 * 0x14;
        *(undefined4 *)(uVar10 + 4) = 0;
        *(undefined4 *)(uVar10 + 8) = 0;
        param_1[5] = uVar11 + 1;
        *(undefined1 *)(uVar6 + uVar11 * 0x14) = 0x43;
        auStack_24[0] = uVar16;
        uVar14 = FUN_0c491b0c(param_1);
        *(undefined4 *)(uVar10 + 0xc) = uVar14;
        uVar16 = auStack_24[0];
      }
      else {
        uVar10 = 0;
      }
      uVar11 = 0x16;
      break;
    case 0x54:
      if (pcVar15[2] == '\0') {
code_r0x0c493e7a:
        uVar16 = FUN_0c494144(param_1,0);
      }
      else {
        param_1[3] = (uint)(pcVar15 + 3);
        cVar2 = pcVar15[3];
        if (pcVar15[2] == 'n') {
          if ((cVar2 == 'G') || (cVar2 == 'T')) {
            uVar16 = FUN_0c493a3c();
          }
          else {
            uVar16 = FUN_0c494144();
          }
          uVar10 = 0;
          uVar11 = 0x4b;
          break;
        }
        if ((cVar2 != 'G') && (cVar2 != 'T')) goto code_r0x0c493e7a;
        uVar16 = FUN_0c493a3c(param_1);
      }
      uVar10 = 0;
      uVar11 = 0x4a;
      break;
    case 0x56:
      uVar16 = FUN_0c493eb0();
      uVar10 = 0;
      uVar11 = 0x13;
    }
  }
  else {
    if (bVar1 != 0x72) {
      return (uint *)0x0;
    }
    iVar5 = FUN_0c491b0c();
    if (iVar5 < 2) {
      return (uint *)0x0;
    }
    pcVar15 = (char *)param_1[3];
    if (*pcVar15 == '\0') {
      return (uint *)0x0;
    }
    pcVar17 = pcVar15 + 1;
    param_1[3] = (uint)pcVar17;
    if (*pcVar15 != '_') {
      return (uint *)0x0;
    }
    iVar5 = iVar5 + -1;
    uVar11 = 0;
    do {
      if (*pcVar17 == '\0') {
        return (uint *)0x0;
      }
      if (*pcVar17 == '$') {
        cVar2 = pcVar17[1];
        if (cVar2 == 'S') {
          uVar14 = 0x2f;
        }
        else if (cVar2 == '_') {
          uVar14 = 0x2e;
        }
        else {
          if (cVar2 != '$') {
            return (uint *)0x0;
          }
          uVar14 = 0x24;
        }
        uVar10 = param_1[5];
        if ((int)param_1[6] <= (int)uVar10) {
          param_1[3] = param_1[3] + 2;
          return (uint *)0x0;
        }
        uVar6 = param_1[4];
        iVar5 = iVar5 + -2;
        uVar16 = uVar6 + uVar10 * 0x14;
        *(undefined4 *)(uVar16 + 4) = 0;
        *(undefined4 *)(uVar16 + 8) = 0;
        param_1[5] = uVar10 + 1;
        *(undefined1 *)(uVar6 + uVar10 * 0x14) = 0x42;
        uVar10 = param_1[3];
        *(undefined4 *)(uVar16 + 0xc) = uVar14;
        pcVar17 = (char *)(uVar10 + 2);
        param_1[3] = (uint)pcVar17;
      }
      else {
        iVar13 = 0;
        pcVar15 = pcVar17;
        while (iVar13 = iVar13 + 1, iVar13 < iVar5) {
          pcVar15 = pcVar15 + 1;
          if ((*pcVar15 == '\0') || (*pcVar15 == '$')) break;
        }
        uVar16 = FUN_0c491ac4(param_1,pcVar17);
        iVar5 = iVar5 - iVar13;
        pcVar17 = (char *)(param_1[3] + iVar13);
        param_1[3] = (uint)pcVar17;
        if (uVar16 == 0) {
          return (uint *)0x0;
        }
      }
      if ((uVar11 != 0) && (uVar16 = FUN_0c4919d8(param_1,0x41,uVar11), uVar16 == 0)) {
        return (uint *)0x0;
      }
      uVar11 = uVar16;
    } while (0 < iVar5);
    uVar10 = 0;
    uVar11 = 0x40;
  }
  uVar6 = uVar16;
  if (uVar11 < 0x32) {
    if (0x28 < uVar11) {
      if (8 < uVar11 - 0x29) {
        return (uint *)0x0;
      }
      puVar9 = (uint *)(**(code **)(&UNK_0c491a44 + (uVar11 - 0x29) * 4))();
      return puVar9;
    }
    if (uVar11 < 0xb) {
      if (uVar11 < 5) goto joined_r0x0c491a8e;
      if (1 < uVar11 - 9) {
        return (uint *)0x0;
      }
    }
    else {
      uVar4 = 1 << (uVar11 - 0xb & 0xff);
      if ((uVar4 & 0x2f801ffe) == 0) {
        if ((uVar4 & 0x3fc000) != 0) goto LAB_0c4919fc;
        if ((uVar4 & 0x400001) == 0) {
          return (uint *)0x0;
        }
joined_r0x0c491a8e:
        uVar6 = uVar10;
        if (uVar16 == 0) {
          return (uint *)0x0;
        }
      }
    }
  }
  else {
    uVar4 = uVar11 - 0x34 & 0xff;
    if (0x1d < uVar4) {
      return (uint *)0x0;
    }
    uVar4 = 1 << uVar4;
    if ((uVar4 & 0x1c71107) == 0) {
      if ((uVar4 & 0xa002ef8) != 0) goto joined_r0x0c491a8e;
      uVar6 = uVar4 & 0x34000000;
    }
  }
  if (uVar6 == 0) {
    return (uint *)0x0;
  }
LAB_0c4919fc:
  uVar6 = param_1[5];
  if ((int)param_1[6] <= (int)uVar6) {
    return (uint *)0x0;
  }
  uVar4 = param_1[4];
  puVar9 = (uint *)(uVar4 + uVar6 * 0x14);
  puVar9[1] = 0;
  puVar9[2] = 0;
  param_1[5] = uVar6 + 1;
  *(char *)(uVar4 + uVar6 * 0x14) = (char)uVar11;
  puVar9[3] = uVar16;
  puVar9[4] = uVar10;
  return puVar9;
}


