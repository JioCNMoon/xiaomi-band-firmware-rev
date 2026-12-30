// FUN_0c116c08 @ 0xc116c08  (thumb)

/* WARNING: Instruction at (ram,0x0c196db0) overlaps instruction at (ram,0x0c196dae)
    */

byte * FUN_0c116c08(int param_1,byte **param_2,undefined4 param_3)

{
  byte bVar1;
  undefined3 uVar2;
  byte *pbVar3;
  int iVar4;
  undefined1 *puVar5;
  byte *pbVar6;
  byte **ppbVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  byte *extraout_r1;
  byte *pbVar10;
  byte *extraout_r1_00;
  uint uVar11;
  byte *extraout_r1_01;
  code *pcVar12;
  undefined1 *puVar13;
  uint uVar14;
  byte *unaff_r5;
  char *pcVar15;
  byte *unaff_r6;
  uint uVar16;
  undefined *puVar17;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined8 uVar18;
  byte *pbStack_b8;
  undefined4 uStack_b4;
  byte *pbStack_b0;
  byte *pbStack_ac;
  undefined4 uStack_a8;
  
  ppbVar7 = &pbStack_b8;
  uVar2 = uStack_b4._1_3_;
  if (param_1 == 10) {
    uStack_b4 = (byte *)CONCAT31(uStack_b4._1_3_,*(byte *)param_2);
    pbVar3 = (byte *)0xa;
LAB_0c116d26:
    puVar9 = &uStack_b4;
    goto LAB_0c116cb4;
  }
  pbVar3 = (byte *)(param_1 - 0x5000);
  if (0x16 < ((uint)pbVar3 & 0xffff)) {
    return pbVar3;
  }
  switch(pbVar3) {
  case (byte *)0x0:
    if (*(byte *)param_2 == 0) {
      if (((cRam200a191a != '\0') && (pcRam200bbe84 != (code *)0x0)) &&
         (iVar4 = (*pcRam200bbe84)(), iVar4 != 0)) {
        cRam200a191a = (char)iVar4;
      }
      uVar14 = 1;
      pcVar15 = (char *)0x200a193c;
      do {
        pcVar15 = pcVar15 + 1;
        pbVar3 = (byte *)(uVar14 & 0xff);
        if (*pcVar15 != '\0') {
          pcVar12 = (code *)**(undefined4 **)(uVar14 * 4 + 0x200a1920);
          if (pcVar12 == (code *)0x0) {
            pbVar3 = (byte *)load_app_info(pbVar3);
          }
          else {
            pbVar3 = (byte *)(*pcVar12)();
          }
        }
        uVar14 = uVar14 + 1;
      } while (uVar14 != 7);
      return pbVar3;
    }
    if (-1 < (int)(uRam200bbe4c << 0x1a)) {
      return pbVar3;
    }
    pbVar3 = (byte *)0x0;
    uRam200bbe4c = uRam200bbe4c & 0xffffffde;
    puVar9 = &uStack_b4;
    uStack_b4 = (byte *)CONCAT31(uVar2,*(byte *)param_2);
    break;
  case (byte *)0x1:
    puVar9 = (undefined4 *)0x0;
    uRam200a1950 = 10;
    uRam200a1958 = 2;
    uRam200a1944 = 0;
    uRam200a1948 = 0;
    uRam200a193d = 0;
    uRam200a194c = 0;
    pbVar3 = (byte *)0x1;
    uRam200bbe4c = uRam200bbe4c & 0xfffffbde;
    break;
  default:
    goto LAB_0c116c8e;
  case (byte *)0x3:
    if ((*(byte *)param_2 == 0) &&
       (puVar5 = (undefined1 *)FUN_0c10e820(*(short *)((int)param_2 + 2) + 6),
       puVar5 != (undefined1 *)0x0)) {
      *puVar5 = 0;
      *(undefined2 *)(puVar5 + 2) = *(undefined2 *)((int)param_2 + 2);
      func_0x0c4349f0(puVar5 + 4,*(undefined4 *)((int)param_2 + 4));
      (*pcRam200bbe50)(3,puVar5);
      pbVar3 = (byte *)FUN_0c10e620(puVar5);
      return pbVar3;
    }
    pbVar3 = (byte *)0x3;
    uStack_b4 = (byte *)CONCAT31(uStack_b4._1_3_,3);
    goto LAB_0c116d26;
  case (byte *)0x4:
  case (byte *)0x5:
  case (byte *)0x6:
  case (byte *)0x8:
  case (byte *)0xa:
  case (byte *)0x14:
  case (byte *)0x15:
  case (byte *)0x16:
    pbVar3 = (byte *)(param_1 + -0x5004);
    if ((byte *)0x12 < pbVar3) {
      return pbVar3;
    }
    puVar13 = (undefined1 *)0xc116d38;
    pbVar6 = pbVar3;
    pbVar10 = (byte *)param_2;
    puVar5 = puVar13;
    switch(pbVar3) {
    case (byte *)0x0:
      param_2 = (byte **)((int)param_2 * 2);
      goto code_r0x0c196dba;
    case (byte *)0x1:
      goto FUN_0c196db6;
    case (byte *)0x2:
      coprocessor_moveto(8,4,6,*(uint *)((int)pbVar3 * 4 + 0xc116d38) & 0xfffffffe,in_cr1,in_cr4);
      pbVar10 = (byte *)((int)param_2 + 8);
FUN_0c196db6:
      if (puVar13[8] != '\0') {
code_r0x0c196dba:
        pbVar3 = (byte *)((int)param_2 + 0x40c);
        param_2 = &pbStack_b8;
        pbVar10 = pbVar3;
FUN_0c196dc2:
        iVar4 = FUN_0c2ff490(pbVar3,param_2);
        if (iVar4 == 0) {
          pbStack_b8 = (byte *)&pbStack_b8;
          FUN_0c06b0e8(6,0x2c673fe1,0x2c670e35,0x2c674d59);
          pbVar10 = extraout_r1_01;
        }
        else {
          puVar9 = (undefined4 *)nfc_app_bridge_sem_timedwait();
          pbVar3 = (byte *)*puVar9;
          puVar9 = (undefined4 *)nfc_app_bridge_sem_timedwait();
          uStack_b4 = (byte *)CURL_SSLVERSION_TLSv1_3(*puVar9);
          pbStack_b8 = pbVar3;
          pbStack_b0 = pbVar10;
          pbStack_ac = (byte *)&pbStack_b8;
          FUN_0c06b0e8(3,0x2c673fb4,0x2c670e35,0x2c674d59);
          pbVar10 = extraout_r1_00;
        }
      }
      FUN_0c0e5ad0(unaff_r5,pbVar10);
      return unaff_r5;
    default:
      uStack_a8 = 0xc116d38;
      pbStack_ac = *(byte **)((int)param_2 + 0xc4);
      pbStack_b0 = *(byte **)((int)param_2 + 0xc0);
      uStack_b4 = *(byte **)((int)param_2 + 0xbc);
      pbStack_b8 = *(byte **)((int)param_2 + 0x544);
      FUN_0c06b0e8(6,0x2c673ea5,0x2c670e35,0x2c674d59);
      FUN_0c196c08();
      func_0x0c4349c0(&stack0x00000048,0,0x300);
      FUN_0c0e0ec4(*(undefined4 *)((int)param_2 + 0x108),&stack0x00000048,0);
      iVar4 = FUN_0c2ff490((byte *)((int)param_2 + 0x10c),&stack0x00000048);
      if (iVar4 == 0) {
        pbStack_b8 = &stack0x00000048;
        FUN_0c06b0e8(6,0x2c673f07,0x2c670e35,0x2c674d59);
        uVar16 = *(uint *)(unaff_r5 + 4);
        uVar14 = *(uint *)(unaff_r5 + 8);
        if (uVar14 <= uVar16) {
          puVar17 = *(undefined **)unaff_r5;
          iVar4 = -0x55555555;
          uVar16 = ((int)(uVar16 - (int)puVar17) >> 2) * -0x55555555 + 1;
          uVar18 = CONCAT44(0x15555555,uVar16);
          if (uVar16 < 0x15555556) goto code_r0x0c196e5e;
          goto code_r0x0c196e5a;
        }
        if (uVar16 != 0) {
          uVar8 = func_0x0c434888(&stack0x00000048);
          FUN_0c0781a8(uVar16,&stack0x00000048,uVar8);
        }
        *(uint *)(unaff_r5 + 4) = uVar16 + 0xc;
      }
      else {
        puVar9 = (undefined4 *)nfc_app_bridge_sem_timedwait();
        pbVar3 = (byte *)*puVar9;
        puVar9 = (undefined4 *)nfc_app_bridge_sem_timedwait();
        uStack_b4 = (byte *)CURL_SSLVERSION_TLSv1_3(*puVar9);
        pbStack_ac = &stack0x00000048;
        pbStack_b8 = pbVar3;
        pbStack_b0 = (byte *)((int)param_2 + 0x10c);
        FUN_0c06b0e8(3,0x2c673ee1,0x2c670e35,0x2c674d59);
      }
      do {
        iVar4 = FUN_0c2ff490((byte *)((int)param_2 + 0x20c),&stack0x00000148);
        if (iVar4 == 0) {
          pbStack_b8 = &stack0x00000148;
          FUN_0c06b0e8(6,0x2c673f4b,0x2c670e35,0x2c674d59);
          uVar16 = *(uint *)(unaff_r5 + 4);
          uVar14 = *(uint *)(unaff_r5 + 8);
          if (uVar16 < uVar14) {
            if (uVar16 != 0) {
              uVar8 = func_0x0c434888(&stack0x00000148);
              FUN_0c0781a8(uVar16,&stack0x00000148,uVar8);
            }
            *(uint *)(unaff_r5 + 4) = uVar16 + 0xc;
            goto code_r0x0c196d56;
          }
          iVar4 = ((int)(uVar16 - *(int *)unaff_r5) >> 2) * -0x55555555;
          uVar16 = iVar4 + 1;
          if (uVar16 < 0x15555556) {
            uVar14 = uVar14 - *(int *)unaff_r5;
            uVar11 = 0x15555555;
            if ((uVar14 < 0x7fffffed) && (uVar11 = ((int)uVar14 >> 2) * 0x55555556, uVar11 < uVar16)
               ) {
              uVar11 = uVar16;
            }
            FUN_0c187e34(&pbStack_b8,uVar11,iVar4,unaff_r5 + 8);
            pbVar3 = pbStack_b0;
            if (pbStack_b0 != (byte *)0x0) {
              uVar8 = func_0x0c434888(&stack0x00000148);
              FUN_0c0781a8(pbVar3,&stack0x00000148,uVar8);
            }
            pbStack_b0 = pbVar3 + 0xc;
            FUN_0c187908();
            FUN_0c1878e0(&pbStack_b8);
            goto code_r0x0c196d56;
          }
        }
        else {
          puVar9 = (undefined4 *)nfc_app_bridge_sem_timedwait();
          pbVar3 = (byte *)*puVar9;
          puVar9 = (undefined4 *)nfc_app_bridge_sem_timedwait();
          uStack_b4 = (byte *)CURL_SSLVERSION_TLSv1_3(*puVar9);
          pbStack_ac = &stack0x00000148;
          pbStack_b8 = pbVar3;
          pbStack_b0 = (byte *)((int)param_2 + 0x20c);
          FUN_0c06b0e8(3,0x2c673f25,0x2c670e35,0x2c674d59);
code_r0x0c196d56:
          if (*(char *)(*(int *)((int)param_2 + 0x108) + 8) == '\0') goto code_r0x0c196d9a;
          unaff_r6 = (byte *)((int)param_2 + 0x30c);
          iVar4 = FUN_0c2ff490(unaff_r6,&stack0x00000248);
          if (iVar4 != 0) {
            puVar9 = (undefined4 *)nfc_app_bridge_sem_timedwait();
            unaff_r5 = (byte *)*puVar9;
            puVar9 = (undefined4 *)nfc_app_bridge_sem_timedwait();
            pbVar3 = (byte *)CURL_SSLVERSION_TLSv1_3(*puVar9);
            puVar13 = &stack0x00000248;
            goto code_r0x0c196d86;
          }
          pbStack_b8 = &stack0x00000248;
          FUN_0c06b0e8(6,0x2c673f95,0x2c670e35,0x2c674d59);
          uVar16 = *(uint *)(unaff_r5 + 4);
          uVar14 = *(uint *)(unaff_r5 + 8);
          if (uVar16 < uVar14) {
            if (uVar16 != 0) {
              uVar8 = func_0x0c434888(&stack0x00000248);
              FUN_0c0781a8(uVar16,&stack0x00000248,uVar8);
            }
            *(uint *)(unaff_r5 + 4) = uVar16 + 0xc;
            goto code_r0x0c196d9a;
          }
          uVar16 = ((int)(uVar16 - *(int *)unaff_r5) >> 2) * -0x55555555 + 1;
          if (uVar16 < 0x15555556) goto code_r0x0c196fde;
        }
code_r0x0c196e5a:
        iVar4 = -0x55555555;
        puVar17 = &UNK_0c196e5f;
        uVar18 = FUN_0c064b80();
code_r0x0c196e5e:
        uVar16 = (uint)((ulonglong)uVar18 >> 0x20);
        if ((uVar14 - (int)puVar17 < 0x7fffffed) &&
           (uVar16 = iVar4 * ((int)(uVar14 - (int)puVar17) >> 2) * 2, uVar16 < (uint)uVar18)) {
          uVar16 = (uint)uVar18;
        }
        FUN_0c187e34(&pbStack_b8,uVar16);
        pbVar3 = pbStack_b0;
        if (pbStack_b0 != (byte *)0x0) {
          uVar8 = func_0x0c434888(&stack0x00000048);
          FUN_0c0781a8(pbVar3,&stack0x00000048,uVar8);
        }
        pbStack_b0 = pbVar3 + 0xc;
        FUN_0c187908();
        FUN_0c1878e0(&pbStack_b8);
      } while( true );
    case (byte *)0x4:
      goto FUN_0c196daa;
    case (byte *)0x5:
      goto FUN_0c196dc2;
    case (byte *)0x10:
      *(char *)(param_1 + -0x4ff7) = (char)pbVar3;
code_r0x0c196d86:
      puVar5 = (undefined1 *)0x2c674d59;
      pbVar6 = (byte *)0x3;
      param_3 = 0x2c670e35;
      pbStack_b8 = unaff_r5;
      uStack_b4 = pbVar3;
      pbStack_b0 = unaff_r6;
      pbStack_ac = puVar13;
    case (byte *)0x6:
      FUN_0c06b0e8(pbVar6,0x2c673f69,param_3,puVar5);
      goto code_r0x0c196d9a;
    case (byte *)0x11:
      goto FUN_0c196d9e;
    case (byte *)0x12:
      ppbVar7 = (byte **)pbVar3;
      pbVar3 = (byte *)param_2;
      param_2 = (byte **)((int)param_2 << 0x17);
      goto code_r0x0c196da6;
    }
  case (byte *)0x7:
    pbVar3 = (byte *)0x5;
    uStack_b4 = (byte *)((uint)CONCAT21(uStack_b4._2_2_,*(byte *)((int)param_2 + 1)) << 8);
    puVar9 = &uStack_b4;
    break;
  case (byte *)0x9:
    uStack_b4 = (byte *)CONCAT22(uStack_b4._2_2_,0x215);
    pbStack_ac = (byte *)param_2;
    pbVar3 = (byte *)update_order_info_list_cb(&uStack_b4);
    return pbVar3;
  case (byte *)0xd:
    bVar1 = *(byte *)param_2;
    pbVar3 = (byte *)(uint)bVar1;
    if (pbVar3 == (byte *)0xe4) {
      uStack_b4 = (byte *)CONCAT31(uVar2,bVar1);
      pbVar3 = (byte *)0x8;
      puVar9 = &uStack_b4;
    }
    else if (pbVar3 == (byte *)0xea) {
      uStack_b4 = (byte *)CONCAT31(uVar2,bVar1);
      pbVar3 = (byte *)0xb;
      puVar9 = &uStack_b4;
    }
    else {
      if ((pbVar3 != (byte *)0x21) && (pbVar3 != (byte *)0x23)) {
        return pbVar3;
      }
      puVar9 = (undefined4 *)0x0;
    }
    break;
  case (byte *)0xf:
    if (*(byte *)param_2 != 3) {
      return pbVar3;
    }
    uStack_b4 = (byte *)CONCAT31(uVar2,3);
    pbVar3 = (byte *)0x6;
    puVar9 = &uStack_b4;
    break;
  case (byte *)0x10:
    puVar9 = (undefined4 *)0x0;
    pbVar3 = (byte *)0x7;
  }
LAB_0c116cb4:
  pbVar3 = (byte *)(*pcRam200bbe50)(pbVar3,puVar9);
LAB_0c116c8e:
  return pbVar3;
code_r0x0c196fde:
  uVar14 = uVar14 - *(int *)unaff_r5;
  uVar11 = 0x15555555;
  if ((uVar14 < 0x7fffffed) && (uVar11 = ((int)uVar14 >> 2) * 0x55555556, uVar11 < uVar16)) {
    uVar11 = uVar16;
  }
  FUN_0c187e34(&pbStack_b8,uVar11);
  pbVar3 = pbStack_b0;
  if (pbStack_b0 != (byte *)0x0) {
    uVar8 = func_0x0c434888(&stack0x00000248);
    FUN_0c0781a8(pbVar3,&stack0x00000248,uVar8);
  }
  pbStack_b0 = pbVar3 + 0xc;
  FUN_0c187908();
  FUN_0c1878e0(&pbStack_b8);
code_r0x0c196d9a:
  param_3 = 0x100;
FUN_0c196d9e:
  pbVar3 = (byte *)0x0;
  unaff_r5 = (byte *)((int)param_2 + 0xcc);
code_r0x0c196da6:
  func_0x0c4349c0(ppbVar7,pbVar3,param_3);
FUN_0c196daa:
  FUN_0c0e0ab4(unaff_r5,&pbStack_b8);
  puVar13 = *(undefined1 **)((int)param_2 + 0x108);
  pbVar10 = extraout_r1;
  goto FUN_0c196db6;
}


