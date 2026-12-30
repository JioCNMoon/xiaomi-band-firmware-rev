// FUN_0c08fdac @ 0xc08fdac  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char * FUN_0c08fdac(undefined4 param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  char *pcVar4;
  undefined4 *puVar5;
  uint uVar6;
  int *piVar7;
  char *pcVar8;
  byte *extraout_r1;
  uint *puVar9;
  undefined4 uVar10;
  undefined2 uVar11;
  undefined4 uVar12;
  uint *puVar13;
  ushort *puVar14;
  undefined2 *puVar15;
  char cVar16;
  char *pcVar17;
  uint *puVar18;
  code *pcVar19;
  int iVar20;
  undefined8 extraout_d3;
  undefined8 extraout_d3_00;
  undefined8 uVar21;
  undefined8 uVar22;
  int aiStack_34 [2];
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  http_code(0x2c623a96,uRam200b8ba0);
  http_code(0x2c623acb,uRam200b8ba0);
  FUN_0c070790(param_1);
  FUN_0c06a344(0xffffffff);
  uStack_28 = 0x200b8ba0;
  iVar20 = 0;
  uStack_2c = param_1;
  uRam200b8ba0 = FUN_0c06669c(*(undefined4 *)extraout_r1,extraout_r1,param_3 + -0x161);
  pcVar17 = (char *)0x0;
  pcVar19 = (code *)0x2c623b2c;
  while( true ) {
    uVar22 = FUN_0c06e7d6(0xb,extraout_r1,0x2c623b2c);
    iVar3 = (int)uVar22;
    if (iVar3 == -1) break;
    if (0x7a < iVar3) goto LAB_0c08feb8;
    uVar21 = extraout_d3;
    if (0x73 < iVar3) goto LAB_0c08febe;
    if (iVar3 == 99) {
      if (iVar20 != 0) goto LAB_0c08feb8;
      iVar20 = 2;
    }
    else if (iVar3 < 100) {
      if (iVar3 == 0x43) {
        puVar5 = (undefined4 *)FUN_0c06f508();
        pcVar17 = (char *)FUN_0c06756c(*puVar5);
      }
      else {
        if (iVar3 != 0x56) goto LAB_0c08feb8;
        http_code(0x2c623b01,0x2c623b6d);
      }
    }
    else {
      if (iVar3 != 0x67) goto LAB_0c08feb8;
      uRam200b8ba4 = 1;
    }
  }
  if (iVar20 == 0) {
LAB_0c08feb8:
    do {
      uVar22 = FUN_0c08fdac(pcVar17);
      uVar21 = extraout_d3_00;
LAB_0c08febe:
      puVar9 = (uint *)((ulonglong)uVar22 >> 0x20);
      pcVar4 = (char *)((int)uVar22 - 0x74);
      puVar14 = (ushort *)&UNK_0c08fecc;
      pcVar8 = pcVar4;
      switch(pcVar4) {
      case (char *)0x0:
        goto code_r0x0c10ff2c;
      case (char *)0x1:
      case (char *)0x3:
      case (char *)0x5:
        pcVar4 = (char *)FUN_0c06b0e8(4,0x2c64d319,_FUN_0c10ff2c,
                                      *(undefined4 *)((uint)(byte)*puVar9 * 4 + 0x2c64e064));
        bRam200bbc30 = *extraout_r1;
        goto code_r0x0c10fe8c;
      case (char *)0x2:
        goto FUN_0c10ff0c;
      case (char *)0x4:
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      case (char *)0x6:
        goto FUN_0c10ff38;
      }
    } while( true );
  }
  iVar3 = FUN_0c06f508();
  iVar3 = 0xb - *(int *)(iVar3 + 8);
  if (iVar20 == 2) {
    if (1 < iVar3) {
      iVar20 = FUN_0c06f508();
      uVar12 = *(undefined4 *)(extraout_r1 + *(int *)(iVar20 + 8) * 4);
      piVar7 = (int *)FUN_0c07110c(1,0x14);
      piVar7[2] = 0x276835;
      piVar7[3] = 2;
      iVar20 = FUN_0c06f508();
      iVar20 = *(int *)(iVar20 + 8);
      while (iVar20 = iVar20 + 1, iVar20 < 0xb) {
        FUN_0c089e92(piVar7,*(undefined4 *)(extraout_r1 + iVar20 * 4));
      }
      pcVar4 = (char *)FUN_0c08fc00(uVar12,pcVar17,piVar7);
      while (*piVar7 != 0) {
        *piVar7 = *(int *)(*piVar7 + 4);
        FUN_0c070790();
      }
      piVar7[4] = 0;
      FUN_0c070790(piVar7);
      goto LAB_0c08ff84;
    }
    goto LAB_0c08feb8;
  }
  if (iVar3 < 1) goto LAB_0c08feb8;
  if (iVar20 == 3) {
    iVar20 = FUN_0c06f508();
    uVar12 = 0x20098224;
    if (iRam200b8ba8 == 0) {
      uVar12 = 0;
    }
    pcVar4 = (char *)FUN_0c08e5b0(aiStack_34,*(undefined4 *)(extraout_r1 + *(int *)(iVar20 + 8) * 4)
                                  ,uVar12,1);
    if (pcVar4 != (char *)0xffffffff) {
      if ((pcVar17 != (char *)0x0) &&
         (pcVar4 = (char *)FUN_0c08f424(pcVar17), pcVar4 == (char *)0xffffffff)) goto LAB_0c08ff84;
      iVar3 = FUN_0c08efc4(aiStack_34[0],pcVar17);
      iVar20 = aiStack_34[0];
      if (iVar3 == 0) {
LAB_0c08fffc:
        pcVar4 = (char *)FUN_0c089c74(iVar20);
        if (pcVar4 == (char *)0x0) goto LAB_0c08ff84;
        iVar20 = FUN_0c06f4ac();
        puVar5 = (undefined4 *)nfc_app_bridge_sem_timedwait();
        uVar12 = CURL_SSLVERSION_TLSv1_3(*puVar5);
        uVar10 = 0x2c623a85;
        goto LAB_0c09004a;
      }
      iVar20 = FUN_0c06f4ac();
      puVar5 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      uVar12 = CURL_SSLVERSION_TLSv1_3(*puVar5);
      FUN_0c06a0ec(iVar20 + 0x1ac,0x2c623b36,uVar12);
      FUN_0c089c74(aiStack_34[0]);
LAB_0c08ff72:
      pcVar4 = (char *)0xffffffff;
      goto LAB_0c08ff84;
    }
  }
  else {
    iVar20 = FUN_0c06f508();
    uVar12 = 0x20098224;
    if (iRam200b8ba8 == 0) {
      uVar12 = 0;
    }
    pcVar4 = (char *)FUN_0c08e5b0(aiStack_34,*(undefined4 *)(extraout_r1 + *(int *)(iVar20 + 8) * 4)
                                  ,uVar12,1);
    if (pcVar4 != (char *)0xffffffff) {
      do {
        iVar20 = aiStack_34[0];
        iVar3 = FUN_0c08eb14(aiStack_34[0]);
        if (iVar3 != 0) goto LAB_0c08fffc;
        FUN_0c08ec30(iVar20);
        cVar16 = *(char *)(iVar20 + 0xb0);
      } while (((((cVar16 != '0') && (cVar16 != '\0')) && (cVar16 != '7')) &&
               ((uVar6 = FUN_0c08e9c8(iVar20 + 0x78), (uVar6 & 0xf000) != 0x8000 ||
                (*(char *)(iVar20 + 0xb0) == '1')))) || (iVar20 = FUN_0c08f39c(iVar20), iVar20 == 0)
              );
      iVar20 = FUN_0c06f4ac();
      puVar5 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      uVar12 = CURL_SSLVERSION_TLSv1_3(*puVar5);
      uVar10 = 0x2c623b4d;
LAB_0c09004a:
      FUN_0c06a0ec(iVar20 + 0x1ac,uVar10,uVar12);
      goto LAB_0c08ff72;
    }
  }
  iVar20 = FUN_0c06f4ac();
  puVar5 = (undefined4 *)nfc_app_bridge_sem_timedwait();
  uVar12 = CURL_SSLVERSION_TLSv1_3(*puVar5);
  FUN_0c06a0ec(iVar20 + 0x1ac,0x2c623a3e,uVar12);
LAB_0c08ff84:
  FUN_0c070790(pcVar17);
  return pcVar4;
code_r0x0c10ff2c:
  uVar12 = VectorGetElement(uVar21,2,2,0);
  uVar22 = VectorDoubleMultiplyLong(uVar21,uVar12,2,0);
  SatQ(uVar22,2,0);
  if ((char *)0x5 < pcVar4) {
    pcVar19 = (code *)&UNK_0c10ff21;
    puVar14 = (ushort *)(uint)*(byte *)((int)puVar9 + 3);
    pcVar4 = (char *)(uint)(byte)*puVar9;
FUN_0c10ff0c:
    pcVar4 = (char *)(*pcVar19)(pcVar4,*(byte *)((int)puVar9 + 2),puVar14);
code_r0x0c10fe8c:
    if (((char *)(uint)uRam0000000b == pcVar17) ||
       ((cRam200bbb2f != '\0' && (pcVar17 == (char *)0x3)))) {
      bRam200bbc30 = *extraout_r1;
      uRam0000000b = 0xff;
      pcVar4 = (char *)category_on_create(*_FUN_0c10ff20);
    }
    return pcVar4;
  }
  if (pcVar4 != (char *)0x0) goto code_r0x0c10ff9a;
  pcVar8 = (char *)0xb;
FUN_0c10ff38:
  if (puVar9 == (uint *)0x0) {
    return pcVar8;
  }
  bRam200bbc30 = (byte)*puVar9;
  pcVar4 = pcVar8;
  if (pcVar8 < (char *)0x1a) {
    switch(pcVar8) {
    case (char *)0x0:
      uVar11 = *(undefined2 *)((int)puVar9 + 2);
      puVar15 = (undefined2 *)0x200bbc14;
code_r0x0c10ff88:
      *puVar15 = uVar11;
      break;
    case (char *)0x1:
    case (char *)0x6:
    case (char *)0xb:
    case (char *)0x18:
      break;
    case (char *)0x2:
      puVar13 = (uint *)0x200bbbec;
      puVar18 = puVar9 + 10;
      do {
        pcVar4 = (char *)*puVar9;
        uVar6 = puVar9[1];
        puVar9 = puVar9 + 2;
        *puVar13 = (uint)pcVar4;
        puVar13[1] = uVar6;
        puVar13 = puVar13 + 2;
      } while (puVar9 != puVar18);
      break;
    default:
code_r0x0c10ff7a:
      pcVar4 = (char *)FUN_0c06b0e8(3,0x2c64d34e);
      break;
    case (char *)0x8:
      if (*(byte *)((int)puVar9 + 2) == 0xc0) {
        uRam200bbb20 = 1;
      }
      break;
    case (char *)0xf:
      bRam200bbc30 = *(byte *)((int)puVar9 + 1);
      if (bRam200bbc30 != 0) {
        uVar11 = 0xf;
        puVar15 = (undefined2 *)0x200bbd18;
        goto code_r0x0c10ff88;
      }
      break;
    case (char *)0x11:
      bVar1 = *(byte *)((int)puVar9 + 1);
      bVar2 = *(byte *)((int)puVar9 + 2);
      if (bVar2 == 0x11) {
        uRam200bbc34 = uRam200bbc34 + 1;
        if (uRam200bbc34 < 0x2329) {
          return pcVar8;
        }
        bRam200bbc30 = 0xf3;
      }
      else if (bVar2 == 0x12) {
        if ((bVar1 == 0x16) || (bVar1 == 10)) {
          if ((ushort)puVar9[1] < 4) {
            return pcVar8;
          }
          pcVar17 = (char *)puVar9[2];
          if (*pcVar17 != -0x7f) {
            return pcVar17;
          }
          uVar6 = (uint)(byte)pcVar17[1];
          if ((uVar6 + 2 < (uint)(ushort)puVar9[1]) && (pcVar17[uVar6 + 2] == -0x7e)) {
            cVar16 = pcVar17[uVar6 + 3];
            pcVar4 = pcVar17 + uVar6 + 4;
            if (cVar16 == -0x7f) {
              cVar16 = pcVar17[uVar6 + 4];
              pcVar4 = pcVar17 + uVar6 + 5;
            }
          }
          else {
            cVar16 = '\0';
            pcVar4 = (char *)0x0;
          }
          if ((((puRam200bbc2c != (undefined4 *)0x0) && ((code *)*puRam200bbc2c != (code *)0x0)) &&
              (pcVar17 = (char *)(*(code *)*puRam200bbc2c)(pcVar17 + 1,0x11), cVar16 == '\a')) &&
             (pcVar4[4] == '\0')) {
            puRam200bbc2c = (undefined4 *)0x0;
          }
          if (pcRam200bbb8c == (code *)0x0) {
            return pcVar17;
          }
          pcVar17 = (char *)(*pcRam200bbb8c)(puVar9[2] + 2,uVar6,pcVar4,cVar16);
          return pcVar17;
        }
code_r0x0c110002:
        if (uRam200bbb82 < (ushort)puVar9[1]) {
          pcVar4 = (char *)func_0x0c4349f0(0x200bbb64,puVar9[2],uRam200bbb82);
          uRam200bbb82 = (ushort)puVar9[1];
          bRam200bbc30 = 0xe0;
        }
        else {
          pcVar4 = (char *)func_0x0c4349f0(0x200bbb64,puVar9[2]);
          uRam200bbb82 = (ushort)puVar9[1];
          bRam200bbc30 = (byte)*puVar9;
        }
      }
      else {
        if (bRam200bbc30 == 0x11) {
          if ((bVar1 != 0x16) && (bVar1 != 10)) goto code_r0x0c110002;
        }
        else if (bVar1 == 0x19) {
          puVar15 = (undefined2 *)0x200bbb62;
          if (bRam200bbc30 == 0) {
            uVar11 = (undefined2)puVar9[1];
          }
          else {
            uVar11 = 0;
          }
          goto code_r0x0c10ff88;
        }
        if (bVar2 == 0x10) {
          if (iRam200bbb88 == 0) {
            return pcVar8;
          }
          if (*(code **)(iRam200bbb88 + 4) == (code *)0x0) {
            return pcVar8;
          }
          pcVar17 = (char *)(**(code **)(iRam200bbb88 + 4))(puVar9,0x11);
          return pcVar17;
        }
      }
      break;
    case (char *)0x19:
      if (((bRam200bbc30 == 3) && (*(byte *)((int)puVar9 + 1) == 1)) && (cRam200bbc16 == '\x01')) {
        pcVar4 = (char *)on_stop();
      }
    }
  }
  else {
    if (pcVar8 != (char *)0x21) goto code_r0x0c10ff7a;
    if ((puRam200bbc2c != (undefined4 *)0x0) && ((code *)*puRam200bbc2c != (code *)0x0)) {
      pcVar4 = (char *)(*(code *)*puRam200bbc2c)(0,0x21);
    }
  }
  puVar14 = (ushort *)0x200bbd18;
  pcVar17 = pcVar8;
code_r0x0c10ff9a:
  if ((char *)(uint)*puVar14 == pcVar17) {
    *puVar14 = 0xff;
    pcVar4 = (char *)category_on_create(uRam200bb7f8);
    uRam200bbc34 = 0;
  }
  return pcVar4;
}


