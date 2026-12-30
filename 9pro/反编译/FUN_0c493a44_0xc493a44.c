// FUN_0c493a44 @ 0xc493a44  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0c513d70) overlaps instruction at (ram,0x0c513d6e)
    */

uint * FUN_0c493a44(uint *param_1,uint *param_2,uint param_3,char *param_4)

{
  byte bVar1;
  char cVar2;
  undefined1 *puVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  uint uVar9;
  uint uVar10;
  uint *puVar11;
  int iVar12;
  undefined4 uVar13;
  char *pcVar14;
  uint uVar15;
  uint *unaff_r5;
  int unaff_r6;
  char *pcVar16;
  uint *unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  uint **ppuVar17;
  bool bVar18;
  bool bVar19;
  uint *puStack_58;
  uint *puStack_54;
  undefined4 uStack_50;
  uint uStack_4c;
  uint *puStack_48;
  undefined1 auStack_28 [4];
  uint auStack_24 [2];
  
  param_1[0xb] = param_3;
  ppuVar17 = (uint **)auStack_28;
  if (*param_4 == 'T') {
    param_1[3] = (uint)(param_4 + 1);
    if (param_4[1] != '\0') {
      param_1[3] = (uint)(param_4 + 2);
      uVar10 = (byte)param_4[1] - 0x41;
      bVar19 = 0x34 < uVar10;
      bVar18 = uVar10 == 0x35;
      puVar11 = (uint *)0xc493b60;
      puVar5 = param_1;
      puVar3 = auStack_28;
      switch(uVar10) {
      case 0:
        return param_2;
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
        if (0x35 < uVar10) {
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
        puVar11 = param_1;
        func_0x0c4349f0(puVar11 + 2);
        param_2 = (uint *)0x2c7cd844;
        param_1 = auStack_24;
        puVar5 = puVar11;
      case 9:
        iVar6 = func_0x0c5138d0(param_1,param_2,puVar11);
        if (iVar6 != 0) {
          FUN_0c0e0aa0(puVar5);
          return unaff_r5;
        }
        FUN_0c0e0aa0(puVar5);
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
        param_2 = param_1;
        param_1 = unaff_r7;
        ppuVar17 = (uint **)auStack_28;
        if (uVar10 < 0x36) {
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        while (!bVar18) {
          puVar8 = (undefined4 *)nfc_app_bridge_sem_timedwait();
          unaff_r5 = (uint *)((int)unaff_r5 + 1);
          *ppuVar17 = unaff_r5;
          FUN_0c06b0e8(4,unaff_r9,*puVar8,unaff_r6);
          puVar5 = (uint *)FUN_0c06e82c(unaff_r8);
          if (unaff_r5 == (uint *)0x4) {
            return (uint *)0x0;
          }
code_r0x0c513dee:
          puVar8 = (undefined4 *)nfc_app_bridge_sem_timedwait(puVar5);
          FUN_0c06b0e8(4,unaff_r10,*puVar8,(char)*param_2);
          (*(code *)param_2[0x21])(param_1);
          while( true ) {
            unaff_r6 = (*(code *)param_2[0x23])((undefined1 *)((int)ppuVar17 + 0xf));
            bVar19 = unaff_r6 != 0;
            bVar18 = unaff_r6 == 1;
            puVar5 = param_2;
            unaff_r7 = param_1;
            puVar3 = (undefined1 *)ppuVar17;
code_r0x0c513e14:
            ppuVar17 = (uint **)puVar3;
            param_1 = unaff_r7;
            param_2 = puVar5;
            if (bVar19 && !bVar18) break;
            FUN_0c06e82c(unaff_r8);
          }
          if ((code *)param_2[0x22] != (code *)0x0) {
            (*(code *)param_2[0x22])();
          }
          bVar18 = unaff_r6 == 2;
        }
        break;
      case 0x22:
        uStack_50 = 0xc493b60;
        ppuVar17 = &puStack_58;
        unaff_r5 = (uint *)0x0;
        uStack_4c = uVar10 & 0xffffff;
        puStack_58 = param_1;
        puStack_54 = param_2;
        puStack_48 = param_1;
        if ((param_2[0x21] != 0) && (param_2[0x23] != 0)) {
          unaff_r10 = 0x2c7d086b;
          puVar5 = param_1;
          goto code_r0x0c513de6;
        }
        puVar8 = (undefined4 *)nfc_app_bridge_sem_timedwait();
        puStack_54 = (uint *)param_2[0x23];
        puStack_58 = (uint *)param_2[0x21];
        FUN_0c06b0e8(4,0x2c7d0835,*puVar8,(char)*param_2);
        break;
      case 0x27:
        puVar5 = (uint *)&UNK_0c513fa8;
        param_2 = param_1;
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
  if (*param_4 != 'G') {
    return (uint *)0x0;
  }
  param_1[3] = (uint)(param_4 + 1);
  if (param_4[1] == '\0') {
    return (uint *)0x0;
  }
  param_1[3] = (uint)(param_4 + 2);
  bVar1 = param_4[1];
  if (bVar1 < 0x57) {
    if (bVar1 < 0x41) {
      return (uint *)0x0;
    }
    switch(bVar1) {
    case 0x41:
      if ((param_4[2] == 'G') || (param_4[2] == 'T')) {
        uVar15 = FUN_0c493a3c();
      }
      else {
        uVar15 = FUN_0c494144();
      }
      uVar9 = 0;
      uVar10 = 0x17;
      break;
    default:
      goto LAB_0c493aaa;
    case 0x52:
      uVar15 = FUN_0c493eb0();
      uVar10 = param_1[5];
      if ((int)uVar10 < (int)param_1[6]) {
        uVar7 = param_1[4];
        uVar9 = uVar7 + uVar10 * 0x14;
        *(undefined4 *)(uVar9 + 4) = 0;
        *(undefined4 *)(uVar9 + 8) = 0;
        param_1[5] = uVar10 + 1;
        *(undefined1 *)(uVar7 + uVar10 * 0x14) = 0x43;
        auStack_24[0] = uVar15;
        uVar13 = FUN_0c491b0c(param_1);
        *(undefined4 *)(uVar9 + 0xc) = uVar13;
        uVar15 = auStack_24[0];
      }
      else {
        uVar9 = 0;
      }
      uVar10 = 0x16;
      break;
    case 0x54:
      if (param_4[2] == '\0') {
LAB_0c493e7a:
        uVar15 = FUN_0c494144(param_1,0);
      }
      else {
        param_1[3] = (uint)(param_4 + 3);
        cVar2 = param_4[3];
        if (param_4[2] == 'n') {
          if ((cVar2 == 'G') || (cVar2 == 'T')) {
            uVar15 = FUN_0c493a3c();
          }
          else {
            uVar15 = FUN_0c494144();
          }
          uVar9 = 0;
          uVar10 = 0x4b;
          break;
        }
        if ((cVar2 != 'G') && (cVar2 != 'T')) goto LAB_0c493e7a;
        uVar15 = FUN_0c493a3c(param_1);
      }
      uVar9 = 0;
      uVar10 = 0x4a;
      break;
    case 0x56:
      uVar15 = FUN_0c493eb0();
      uVar9 = 0;
      uVar10 = 0x13;
    }
  }
  else {
    if (bVar1 != 0x72) {
      return (uint *)0x0;
    }
    iVar6 = FUN_0c491b0c();
    if (iVar6 < 2) {
      return (uint *)0x0;
    }
    pcVar14 = (char *)param_1[3];
    if (*pcVar14 == '\0') {
      return (uint *)0x0;
    }
    pcVar16 = pcVar14 + 1;
    param_1[3] = (uint)pcVar16;
    if (*pcVar14 != '_') {
      return (uint *)0x0;
    }
    iVar6 = iVar6 + -1;
    uVar10 = 0;
    do {
      if (*pcVar16 == '\0') {
        return (uint *)0x0;
      }
      if (*pcVar16 == '$') {
        cVar2 = pcVar16[1];
        if (cVar2 == 'S') {
          uVar13 = 0x2f;
        }
        else if (cVar2 == '_') {
          uVar13 = 0x2e;
        }
        else {
          if (cVar2 != '$') {
            return (uint *)0x0;
          }
          uVar13 = 0x24;
        }
        uVar9 = param_1[5];
        if ((int)param_1[6] <= (int)uVar9) {
          param_1[3] = param_1[3] + 2;
          return (uint *)0x0;
        }
        uVar7 = param_1[4];
        iVar6 = iVar6 + -2;
        uVar15 = uVar7 + uVar9 * 0x14;
        *(undefined4 *)(uVar15 + 4) = 0;
        *(undefined4 *)(uVar15 + 8) = 0;
        param_1[5] = uVar9 + 1;
        *(undefined1 *)(uVar7 + uVar9 * 0x14) = 0x42;
        uVar9 = param_1[3];
        *(undefined4 *)(uVar15 + 0xc) = uVar13;
        pcVar16 = (char *)(uVar9 + 2);
        param_1[3] = (uint)pcVar16;
      }
      else {
        iVar12 = 0;
        pcVar14 = pcVar16;
        while (iVar12 = iVar12 + 1, iVar12 < iVar6) {
          pcVar14 = pcVar14 + 1;
          if ((*pcVar14 == '\0') || (*pcVar14 == '$')) break;
        }
        uVar15 = FUN_0c491ac4(param_1,pcVar16);
        iVar6 = iVar6 - iVar12;
        pcVar16 = (char *)(param_1[3] + iVar12);
        param_1[3] = (uint)pcVar16;
        if (uVar15 == 0) {
          return (uint *)0x0;
        }
      }
      if ((uVar10 != 0) && (uVar15 = FUN_0c4919d8(param_1,0x41,uVar10), uVar15 == 0)) {
        return (uint *)0x0;
      }
      uVar10 = uVar15;
    } while (0 < iVar6);
    uVar9 = 0;
    uVar10 = 0x40;
  }
  uVar7 = uVar15;
  if (uVar10 < 0x32) {
    if (0x28 < uVar10) {
      if (8 < uVar10 - 0x29) {
        return (uint *)0x0;
      }
      puVar5 = (uint *)(**(code **)(&UNK_0c491a44 + (uVar10 - 0x29) * 4))();
      return puVar5;
    }
    if (uVar10 < 0xb) {
      if (uVar10 < 5) goto joined_r0x0c491a8e;
      if (1 < uVar10 - 9) {
        return (uint *)0x0;
      }
    }
    else {
      uVar4 = 1 << (uVar10 - 0xb & 0xff);
      if ((uVar4 & 0x2f801ffe) == 0) {
        if ((uVar4 & 0x3fc000) != 0) goto LAB_0c4919fc;
        if ((uVar4 & 0x400001) == 0) {
          return (uint *)0x0;
        }
joined_r0x0c491a8e:
        uVar7 = uVar9;
        if (uVar15 == 0) {
          return (uint *)0x0;
        }
      }
    }
  }
  else {
    uVar4 = uVar10 - 0x34 & 0xff;
    if (0x1d < uVar4) {
      return (uint *)0x0;
    }
    uVar4 = 1 << uVar4;
    if ((uVar4 & 0x1c71107) == 0) {
      if ((uVar4 & 0xa002ef8) != 0) goto joined_r0x0c491a8e;
      uVar7 = uVar4 & 0x34000000;
    }
  }
  if (uVar7 == 0) {
    return (uint *)0x0;
  }
LAB_0c4919fc:
  uVar7 = param_1[5];
  if ((int)param_1[6] <= (int)uVar7) {
    return (uint *)0x0;
  }
  uVar4 = param_1[4];
  puVar5 = (uint *)(uVar4 + uVar7 * 0x14);
  puVar5[1] = 0;
  puVar5[2] = 0;
  param_1[5] = uVar7 + 1;
  *(char *)(uVar4 + uVar7 * 0x14) = (char)uVar10;
  puVar5[3] = uVar15;
  puVar5[4] = uVar9;
  return puVar5;
}


