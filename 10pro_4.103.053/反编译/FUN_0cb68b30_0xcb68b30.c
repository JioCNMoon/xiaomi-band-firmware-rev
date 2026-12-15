// FUN_0cb68b30 @ 0xcb68b30  (thumb)

void FUN_0cb68b30(undefined4 param_1,int param_2)

{
  byte *pbVar1;
  undefined2 uVar2;
  bool bVar3;
  undefined2 *puVar4;
  int iVar5;
  undefined1 *puVar6;
  char cVar7;
  byte bVar8;
  uint uVar9;
  undefined4 uVar10;
  int unaff_r5;
  undefined4 uVar11;
  undefined1 *unaff_r6;
  undefined4 uVar12;
  uint uVar13;
  undefined4 *unaff_r7;
  undefined4 uVar14;
  int unaff_r8;
  undefined4 uVar15;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  int iVar16;
  
  uVar10 = *unaff_r7;
  uVar11 = unaff_r7[1];
  uVar12 = unaff_r7[2];
  uVar14 = unaff_r7[3];
  uVar15 = unaff_r7[4];
  unaff_r7[5] = unaff_r7[5];
  unaff_r7[4] = unaff_r11;
  unaff_r7[3] = unaff_r10;
  unaff_r7[2] = unaff_r9;
  unaff_r7[1] = uVar15;
  *unaff_r7 = uVar14;
  unaff_r7[-1] = uVar12;
  unaff_r7[-2] = uVar11;
  unaff_r7[-3] = uVar10;
  puVar4 = (undefined2 *)FUN_0cbb5f3c(0xc);
  bVar3 = true;
  *puVar4 = (short)param_2;
  *(undefined1 *)(puVar4 + 4) = *unaff_r6;
  *(undefined4 *)(puVar4 + 1) = *(undefined4 *)(unaff_r6 + 1);
  uVar2 = *(undefined2 *)(unaff_r6 + 5);
  *(undefined1 *)((int)puVar4 + 9) = 1;
  puVar4[3] = uVar2;
  puVar4[5] = (short)unaff_r8;
  if (unaff_r8 == 0) {
    if (param_2 == 0x2027) {
      unaff_r7[-5] = unaff_r6 + 1;
      puVar6 = (undefined1 *)FUN_0cbb5f3c(8);
      iVar16 = unaff_r7[-5];
      *puVar6 = *unaff_r6;
      *(undefined4 *)(puVar6 + 1) = *(undefined4 *)(unaff_r6 + 1);
      *(undefined2 *)(puVar6 + 5) = *(undefined2 *)(iVar16 + 4);
      puVar6[7] = 1;
      FUN_0cb62bdc();
      FUN_0cb62c20();
LAB_0cb6ce24:
      uVar13 = 2;
      bVar3 = false;
      unaff_r7[-5] = 0xfd;
    }
    else {
      if (param_2 == 0x2028) goto LAB_0cb6cde6;
      if (param_2 != 0x2012) goto LAB_0cb6cd42;
LAB_0cb6cd16:
      uVar13 = 1;
      unaff_r7[-5] = 0xfe;
    }
  }
  else {
    if (param_2 != 0x2027) {
      if (param_2 != 0x2028) {
        if (param_2 != 0x2011) goto LAB_0cb6cd42;
        goto LAB_0cb6cd16;
      }
      goto LAB_0cb6ce24;
    }
LAB_0cb6cde6:
    uVar13 = 2;
    unaff_r7[-5] = 0xfd;
  }
  for (iVar16 = *(int *)(unaff_r5 + 0x50); iVar16 != 0; iVar16 = *(int *)(iVar16 + -8)) {
    iVar5 = FUN_0cb73394(iVar16,puVar4 + 1);
    if (iVar5 != 0) {
      bVar8 = *(byte *)(iVar16 + 8);
      if ((uVar13 & bVar8) != 0) {
        if (bVar3) {
          uVar9 = (uint)bVar8 & unaff_r7[-5];
          *(char *)(iVar16 + 8) = (char)uVar9;
          if ((uVar9 & 3) == 0) {
            FUN_0cb5fd00(unaff_r5 + 0x50,iVar16);
            FUN_0cbb5f4c(iVar16 + -8);
          }
          FUN_0cb67e4c();
          if (((bVar8 & 0x10) != 0) && (uVar13 == 2)) {
            iVar5 = *(int *)(unaff_r5 + 0x50);
            iVar16 = 0;
            if (iVar5 != 0) {
LAB_0cb6cd94:
              cVar7 = '\0';
              do {
                pbVar1 = (byte *)(iVar5 + 8);
                iVar5 = *(int *)(iVar5 + -8);
                if ((int)((uint)*pbVar1 << 0x1e) < 0) {
                  cVar7 = cVar7 + '\x01';
                }
              } while (iVar5 != 0);
              if (cVar7 != '\0') {
                puVar6 = (undefined1 *)FUN_0cbb5f3c(1);
                *puVar6 = 1;
                FUN_0cb62bdc(puVar6,0,0x887a02d);
                FUN_0cb62c20();
              }
              if (iVar16 != 0) {
                bVar8 = *(byte *)(iVar16 + 8);
LAB_0cb6cddc:
                *(byte *)(iVar16 + 8) = bVar8 & 0xef;
              }
            }
          }
        }
        else if ((bVar8 & 0x10) != 0) {
          if ((uVar13 != 2) || (iVar5 = *(int *)(unaff_r5 + 0x50), iVar5 == 0)) goto LAB_0cb6cddc;
          goto LAB_0cb6cd94;
        }
        break;
      }
    }
  }
LAB_0cb6cd42:
  unaff_r7[-8] = 0x7e;
  FUN_0cb6ab18(0,0,puVar4,0xc);
  return;
}


