// show_mafengwo @ 0xc1be210  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void show_mafengwo(void)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  code *pcVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int *piVar13;
  int *piVar14;
  int iVar15;
  undefined *puVar16;
  undefined4 uVar17;
  undefined4 *puStack_44;
  undefined *puStack_40;
  undefined *puStack_3c;
  undefined *puStack_38;
  undefined *puStack_34;
  
  bVar1 = bRam200bf394;
  uVar12 = (uint)bRam200bf394;
  if (uVar12 != 0) {
    FUN_0c1d97ec(2,0x2c67ccb9,100,0x2c67d6f0,0x2c67ccd2);
    return;
  }
  uRam200bf30c = 0x18;
  uRam200bf395 = 1;
  uRam200bf310 = uVar12;
  uRam200bf314 = uVar12;
  FUN_0c1d86bc();
  uRam200bf2cc = 4;
  uRam200bf2b0 = 0x4c;
  uRam200bf2b4 = uVar12;
  uRam200bf2b8 = uVar12;
  uRam200bf2d0 = uVar12;
  uRam200bf2d4 = uVar12;
  uRam200bf2bc = FUN_0c1da288(&UNK_0c25968d,0x10,0);
  FUN_0c1d86d8();
  bRam200bf318 = bVar1;
  uRam200bf2d8 = 0x20;
  uRam200bf300 = 0x14;
  uRam200bf2c0 = 0x160;
  uRam200bf2f0 = 0x60;
  uRam200bf2e4 = 0x14;
  uRam200bf2c4 = uVar12;
  uRam200bf2c8 = uVar12;
  uRam200bf2dc = uVar12;
  uRam200bf2e0 = uVar12;
  uRam200bf2e8 = uVar12;
  uRam200bf2ec = uVar12;
  uRam200bf2f4 = uVar12;
  uRam200bf2f8 = uVar12;
  uRam200bf304 = uVar12;
  uRam200bf308 = uVar12;
  puVar4 = (undefined4 *)FUN_0c1c4004();
  if (puVar4 != (undefined4 *)0x0) goto LAB_0c1be402;
  FUN_0c1d97ec(2,0x2c67ccea,0x45,0x2c67d7c8,0x2c67cd0b);
  while( true ) {
    FUN_0c1c41a8(0x80);
    FUN_0c066740(&puStack_3c);
    puStack_3c = &UNK_0c245bdd;
    puStack_38 = &UNK_0c2441a9;
    puStack_34 = &UNK_0c24414d;
    watch_breath(0x200bf37c,&puStack_3c);
    if (iRam200bf31c != 0) {
      FUN_0c1c1cbc(0);
    }
    iRam200bf31c = 8;
    uRam200bf320 = 0;
    uRam200bf324 = 0;
    uRam200bf328 = 0x80;
    uRam200bf288 = FUN_0c44f150(&UNK_0c24989d);
    uRam200bf28e = FUN_0c1d9bd8(0);
    uRam200bf290 = FUN_0c1d9bd8(4);
    uRam200bf28c = FUN_0c1d9bd8(4);
    uRam200bf292 = FUN_0c1d9bd8(4);
    uRam200bf28a = FUN_0c44f150(&UNK_0c24ea65);
    uRam200bf2a2 = FUN_0c1d9bd8(4);
    uRam200bf2a6 = FUN_0c1d9bd8(4);
    uRam200bf2a0 = FUN_0c1d9bd8(4);
    uRam200bf2a4 = FUN_0c1d9bd8(4);
    uRam200bf29a = FUN_0c1d9bd8(4);
    uRam200bf298 = FUN_0c1d9bd8(4);
    uRam200bf296 = FUN_0c1d9bd8(4);
    uRam200bf294 = FUN_0c1d9bd8(4);
    uRam200bf29c = FUN_0c1d9bd8(4);
    uRam200bf29e = FUN_0c1d9bd8(4);
    FUN_0c066740(0x200bf330,0x30);
    uRam200bf330 = 0x2f;
    uRam200bf332 = 0x1000;
    puRam200bf338 = &UNK_0c24b2b1;
    puRam200bf33c = &UNK_0c24b329;
    puRam200bf340 = &UNK_0c24b36d;
    puRam200bf344 = &UNK_0c24b3bd;
    puRam200bf348 = &UNK_0c24b4a9;
    puRam200bf34c = &UNK_0c24b4f9;
    puRam200bf358 = &UNK_0c24b461;
    puRam200bf350 = &UNK_0c24b40d;
    uRam200bf354 = _FUN_0c1be4e0;
    puVar4 = (undefined4 *)FUN_0c1d7e00(0x200bf2cc);
    if (puVar4 != (undefined4 *)0x0) {
      *puVar4 = 0x200bf330;
    }
    puVar4 = (undefined4 *)FUN_0c071170(0x10);
    if (puVar4 != (undefined4 *)0x0) break;
    puVar4 = (undefined4 *)FUN_0c064b8a(0x2c67cd2e,0x175,0);
LAB_0c1be402:
    *puVar4 = &UNK_0c2417a1;
    puVar4[1] = &UNK_0c246dc5;
    puVar4[2] = &UNK_0c241411;
    puVar4[3] = &UNK_0c240663;
  }
  *puVar4 = 0;
  puVar4[1] = &UNK_0c134911;
  puVar4[3] = &UNK_0c13491d;
  puVar4[2] = &UNK_0c13485f;
  piVar5 = (int *)lv_chart_get_point_pos_by_id(puVar4,0xd0,&puStack_3c);
  puVar16 = puStack_3c;
  if (puStack_3c == (undefined *)0x0) {
    piVar5[1] = 2;
    piVar5[2] = 10;
    piVar5[3] = 4;
    piVar5[0x33] = 1;
    *piVar5 = (int)puVar4;
    puStack_44 = (undefined4 *)0x2c67d7f0;
    piRam200bf360 = piVar5;
LAB_0c1be53a:
    puVar4 = puStack_44 + 1;
    piVar13 = (int *)*puStack_44;
    if (piVar13 != (int *)0x0) {
      puStack_44 = puVar4;
      if (piVar13[4] < 0x2000b) {
        piVar7 = piVar5 + 4;
        for (uVar12 = 0; uVar12 < (uint)piVar5[4]; uVar12 = uVar12 + 1) {
          piVar7 = piVar7 + 1;
          piVar14 = (int *)*piVar7;
          iVar6 = func_0x0c434c78(*(undefined4 *)(*piVar14 + 8),piVar13[2]);
          if (iVar6 == 0) {
            if (piVar13[3] <= *(int *)(*piVar14 + 0xc)) goto LAB_0c1be53a;
            FUN_0c476dac(piVar5,piVar14);
            break;
          }
        }
        iVar6 = *piVar5;
        puStack_40 = puVar16;
        if (((uint)piVar5[4] < 0x20) &&
           (piVar7 = (int *)lv_chart_get_point_pos_by_id(iVar6,piVar13[1],&puStack_40),
           puStack_40 == (undefined *)0x0)) {
          piVar7[1] = (int)piVar5;
          piVar7[2] = iVar6;
          *piVar7 = (int)piVar13;
          if (*piVar13 << 0x1e < 0) {
            iVar10 = *piVar5;
            iVar11 = lv_chart_get_point_pos_by_id(iVar10,0xc,&puStack_3c);
            if (puStack_3c == (undefined *)0x0) {
              iVar15 = *piVar7;
              piVar7[3] = iVar15;
              piVar7[4] = *(int *)(iVar15 + 0x24);
              pcVar8 = *(code **)(*(int *)(iVar15 + 0x38) + 4);
              if (pcVar8 == (code *)0x0) {
LAB_0c1be668:
                *(int **)(iVar11 + 8) = piVar7;
                lv_fs_open(piVar5 + 0x25,iVar11);
                iVar15 = FUN_0c0b5b0c(piVar5,0x6f75746c,0);
                piVar5[0x27] = iVar15;
              }
              else {
                puStack_3c = (undefined *)(*pcVar8)(iVar10,piVar7 + 0xd);
                if (puStack_3c == (undefined *)0x0) {
                  piVar7[0xe] = *(int *)(*(int *)(iVar15 + 0x38) + 0x10);
                  piVar7[0xf] = *(int *)(iVar15 + 0x28);
                  goto LAB_0c1be668;
                }
              }
              if (puStack_3c != (undefined *)0x0) {
                FUN_0c0b66ba(iVar10,iVar11);
              }
            }
            puStack_40 = puStack_3c;
            if (puStack_3c == (undefined *)0x0) goto LAB_0c1be5c4;
          }
          else {
LAB_0c1be5c4:
            if (*(int *)*piVar7 << 0x1d < 0) {
              piVar5[0x28] = (int)piVar7;
            }
            if (*(int *)*piVar7 << 0x1f < 0) {
              piVar7[3] = *piVar7;
            }
            if (((code *)piVar13[6] == (code *)0x0) ||
               (puStack_40 = (undefined *)(*(code *)piVar13[6])(piVar7),
               puStack_40 == (undefined *)0x0)) {
              iVar6 = piVar5[4];
              piVar5[4] = iVar6 + 1;
              piVar5[iVar6 + 5] = (int)piVar7;
              goto LAB_0c1be53a;
            }
          }
          if ((((*(int *)*piVar7 << 0x1e < 0) && (iVar11 = piVar7[3], iVar11 != 0)) &&
              (*(int *)(iVar11 + 0x24) == 0x6f75746c)) && (piVar7[0xd] != 0)) {
            (**(code **)(*(int *)(iVar11 + 0x38) + 0x14))();
          }
          FUN_0c0b66ba(iVar6,piVar7);
        }
      }
      goto LAB_0c1be53a;
    }
  }
  else {
    FUN_0c070790(puVar4);
  }
  FUN_0c0b4f74(piRam200bf360);
  piVar5 = piRam200bf360;
  if (puVar16 != (undefined *)0x0) {
    FUN_0c1d97ec(3,0x2c67cd4f,0x3c,0x2c67d7dd,0x2c67cd7a,puVar16);
    bRam200bf394 = 1;
    return;
  }
  if (piRam200bf360 == (int *)0x0) {
    puVar16 = (undefined *)0x21;
  }
  else {
    iVar6 = *piRam200bf360;
    puVar4 = (undefined4 *)lv_chart_get_point_pos_by_id(iVar6,0xac,&puStack_3c);
    puVar16 = puStack_3c;
    if (puStack_3c == (undefined *)0x0) {
      puVar4[3] = 0x100000;
      puVar4[0x29] = 0;
      puVar4[0x2a] = &UNK_0c248325;
      *puVar4 = piVar5;
      puVar4[1] = iVar6;
      puVar4[0x18] = 8;
      puVar4[0x19] = 0;
      puVar4[0x17] = 0;
      uVar2 = uRam2c67d880;
      uVar17 = uRam2c67d87c;
      uVar9 = uRam2c67d878;
      puVar4[0x1b] = uRam2c67d874;
      puVar4[0x1c] = uVar9;
      puVar4[0x1d] = uVar17;
      puVar4[0x1e] = uVar2;
      puVar4[0x1f] = iVar6;
      puVar4[0x20] = 0;
      uVar3 = uRam2c67d890;
      uVar2 = uRam2c67d88c;
      uVar17 = uRam2c67d888;
      uVar9 = uRam2c67d884;
      puVar4[0x21] = 8;
      puVar4[0x22] = 0;
      puVar4[0x1a] = puVar4;
      puRam200bf364 = puVar4;
      puVar4[0x24] = uVar9;
      puVar4[0x25] = uVar17;
      puVar4[0x26] = uVar2;
      puVar4[0x27] = uVar3;
      puVar4[0x23] = puVar4;
      puVar4[0x28] = iVar6;
      puVar4 = puRam200bf364;
      puStack_3c = (undefined *)0x6;
      if (puRam200bf364 == (undefined4 *)0x0) {
        iVar6 = 0;
      }
      else {
        uVar9 = puRam200bf364[1];
        if ((uint)puRam200bf364[0x16] < 0x10) {
          iVar6 = lv_chart_get_point_pos_by_id(uVar9,0x40,&puStack_3c);
          if (puStack_3c == (undefined *)0x0) {
            *(undefined4 **)(iVar6 + 0x30) = puVar4;
            *(undefined4 *)(iVar6 + 0x34) = uVar9;
            uVar3 = uRam2c67d860;
            uVar2 = uRam2c67d85c;
            uVar17 = uRam2c67d858;
            *(undefined4 *)(iVar6 + 0x10) = uRam2c67d854;
            *(undefined4 *)(iVar6 + 0x14) = uVar17;
            *(undefined4 *)(iVar6 + 0x18) = uVar2;
            *(undefined4 *)(iVar6 + 0x1c) = uVar3;
            uVar3 = uRam2c67d870;
            uVar2 = uRam2c67d86c;
            uVar17 = uRam2c67d868;
            *(undefined4 *)(iVar6 + 0x20) = uRam2c67d864;
            *(undefined4 *)(iVar6 + 0x24) = uVar17;
            *(undefined4 *)(iVar6 + 0x28) = uVar2;
            *(undefined4 *)(iVar6 + 0x2c) = uVar3;
            *(undefined4 *)(iVar6 + 0x3c) = 0x2c67d854;
            *(undefined4 *)(iVar6 + 0x38) = puVar4[0x16];
            puStack_3c = (undefined *)FUN_0c0c8cd6(iVar6);
            if (puStack_3c == (undefined *)0x0) {
              iVar11 = puVar4[0x16];
              puVar4[0x16] = iVar11 + 1;
              puVar4[iVar11 + 6] = iVar6;
            }
            else {
              FUN_0c0cc2cc(iVar6);
              FUN_0c0b66ba(uVar9,iVar6);
              iVar6 = 0;
            }
          }
        }
        else {
          puStack_3c = (undefined *)0x70;
          iVar6 = 0;
        }
      }
      puVar16 = puStack_3c;
      iRam200bf368 = iVar6;
      if (puStack_3c == (undefined *)0x0) {
        puVar4 = (undefined4 *)FUN_0c071170(0x18);
        FUN_0c066740(puVar4,0x18);
        *puVar4 = 0x80;
        puVar4[1] = 0x24;
        puVar4[2] = 0;
        puVar4[3] = 0;
        puRam200bf36c = puVar4;
        uRam200bf370 = 8;
        puRam200bf374 = puVar16;
        puRam200bf378 = puVar16;
        bRam200bf394 = 1;
        return;
      }
      uVar9 = 0x4f;
      uVar17 = 0x2c67cdb3;
      goto LAB_0c1be74e;
    }
  }
  uVar9 = 0x48;
  uVar17 = 0x2c67cd97;
LAB_0c1be74e:
  FUN_0c1d97ec(3,0x2c67cd4f,uVar9,0x2c67d7dd,uVar17,puVar16);
  FUN_0c4373a8();
  bRam200bf394 = 1;
  return;
}


