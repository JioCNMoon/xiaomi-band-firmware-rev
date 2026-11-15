//  @ 0xc06a5f4  (thumb)

int FUN_0c06a5f4(int param_1,int param_2,uint *param_3,int *param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  int *piVar9;
  undefined4 *puVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  uint uVar17;
  uint uVar18;
  char cVar19;
  uint uStack_60;
  undefined4 *apuStack_5c [2];
  undefined4 *puStack_54;
  int *piStack_50;
  undefined4 *puStack_4c;
  char *pcStack_48;
  int iStack_44;
  undefined4 *puStack_40;
  uint *puStack_3c;
  
  if ((param_1 == 0) && (param_2 == 0)) {
    return 6;
  }
  if (param_3 == (uint *)0x0) {
    uVar13 = 0;
    uVar14 = 0;
    uVar17 = 0;
    uVar8 = 0;
  }
  else {
    uVar14 = *param_3;
    uVar13 = param_3[1];
    uVar8 = param_3[3];
    uVar17 = param_3[2];
    if ((uVar14 & 0xffffff80) != 0) {
      return 2;
    }
    if (uVar13 != 10) {
      if ((int)uVar13 < 0xb) {
        if (((uVar13 != 1) && (uVar13 != 2)) && (uVar13 != 0)) {
          return 4;
        }
      }
      else if (uVar13 != 0x41) {
        return 4;
      }
    }
  }
  if (param_2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_0c065a9c(param_2,&pcStack_48,10);
    if ((uVar1 - 1 < 0xffff) && (*pcStack_48 == '\0')) {
      uVar1 = (uVar1 & 0xff) << 8 | uVar1 >> 8 & 0xff;
    }
    else {
      if ((uVar14 & 8) != 0) {
        return 6;
      }
      iVar2 = 0;
      while( true ) {
        if (*(int *)(iVar2 * 0xc + 0x2c5e54c0) == 0) {
          return 7;
        }
        iVar4 = func_0x0c434c78(param_2);
        if (iVar4 == 0) break;
        iVar2 = iVar2 + 1;
      }
      uVar1 = *(uint *)(iVar2 * 0xc + 0x2c5e54c4);
      uVar1 = (uVar1 & 0xff) << 8 | uVar1 >> 8 & 0xff;
    }
  }
  *param_4 = 0;
  if ((uVar14 & 1) == 0) {
    if (param_1 == 0) {
      return 3;
    }
  }
  else if (param_1 == 0) {
    func_0x0c4349c0(&pcStack_48,0,0x10);
    if (((uVar13 & 0xfffffffd) == 0) &&
       (iVar2 = FUN_0c06a51c(2,uVar17,uVar8,uVar1,&pcStack_48), iVar2 != 0)) {
      *param_4 = iVar2;
      return 0;
    }
    if (*param_4 != 0) {
      return 0;
    }
    return 5;
  }
  if ((uVar13 & 0xffffffbf) == 1) {
    iVar2 = FUN_0c06a51c(uVar13,uVar17,uVar8,uVar1,param_1);
    if (iVar2 == 0) {
LAB_0c06a73e:
      if (*param_4 == 0) goto LAB_0c06a744;
    }
    else {
      *param_4 = iVar2;
      if ((uVar14 & 2) != 0) {
        *(int *)(iVar2 + 0x18) = param_1;
        goto LAB_0c06a73e;
      }
    }
    iVar2 = 0;
  }
  else {
    puVar3 = (undefined4 *)func_0x0c071170(0x100);
    if (puVar3 != (undefined4 *)0x0) {
      puVar16 = puVar3 + 6;
      func_0x0c4349c0(apuStack_5c,0,0x14);
      func_0x0c4349c0(puVar3,0,0x1c);
      piVar9 = puVar3 + 2;
      puVar10 = puVar3 + 4;
      puStack_54 = puVar3;
      piStack_50 = piVar9;
      puStack_4c = puVar10;
      iVar2 = FUN_0c0667a4(param_1,0x3a);
      if (iVar2 == 0) {
        iVar2 = FUN_0c0667a4(param_1,0x2e);
        if ((iVar2 != 0) && (iVar2 = FUN_0c065b24(2,param_1,puVar16), 0 < iVar2)) {
          *puStack_54 = 2;
          iVar2 = 4;
          goto LAB_0c06a7a6;
        }
      }
      else {
        iVar2 = FUN_0c065b24(10,param_1,puVar16);
        if (0 < iVar2) {
          *puStack_54 = 10;
          iVar2 = 0x10;
LAB_0c06a7a6:
          *puStack_4c = puVar16;
          *piStack_50 = iVar2;
          iVar4 = func_0x0c434888(param_1);
          if (iVar4 + 1U <= 0xe5U - iVar2) {
            FUN_0c0669c8((undefined4 *)((int)puVar16 + iVar2),param_1);
            apuStack_5c[0] = (undefined4 *)((int)puVar16 + iVar2);
            goto LAB_0c06a7d4;
          }
        }
      }
      if ((uVar14 & 4) != 0) {
        iVar2 = 6;
LAB_0c06a9e4:
        func_0x0c070790(puVar3);
        return iVar2;
      }
      func_0x0c4349c0(apuStack_5c,0,0x14);
      func_0x0c4349c0(puVar3,0,0x1c);
      puStack_54 = puVar3;
      piStack_50 = piVar9;
      puStack_4c = puVar10;
      FUN_0c069e7c();
      iVar2 = func_0x0c03b094(1,&pcStack_48);
      pcVar5 = pcStack_48;
      uVar11 = (uint)bRam200b7880;
      uVar14 = (uint)bRam200b78a4;
      while (uVar14 != uVar11) {
        uVar18 = uVar14 + 1;
        if (7 < (int)uVar18) {
          uVar18 = 0;
        }
        if ((iVar2 < 0) ||
           ((uVar12 = (int)pcVar5 - *(int *)(uVar14 * 0x220 + 0x200b6780), uVar12 < 0xe11 &&
            (uVar12 <= *(uint *)(uVar14 * 0x220 + 0x200b699c))))) {
          iVar6 = uVar14 * 0x220;
          iVar4 = FUN_0c066608(param_1,iVar6 + 0x200b6788,0x200);
          uVar14 = uVar18;
          if (iVar4 == 0) {
            uVar11 = (uint)*(byte *)(iVar6 + 0x200b6988);
            uVar14 = uVar11;
            if (0xd < uVar11) {
              uVar14 = 0xe;
            }
            func_0x0c4349f0(puVar16,iVar6 + 0x200b698c,uVar14 << 4);
            header_json();
            cVar19 = uVar11 == 1;
            if (uVar11 < 2) goto LAB_0c06a98a;
            uVar7 = 0x171;
            goto LAB_0c06a984;
          }
        }
        else {
          bRam200b78a4 = (byte)uVar18;
          uVar14 = uVar18;
        }
      }
      header_json();
      do {
        iVar2 = func_0x0c434888(param_1);
        if (0x100 < iVar2 + 0x2cU) {
LAB_0c06a9e2:
          iVar2 = 1;
          goto LAB_0c06a9e4;
        }
        func_0x0c4349c0(apuStack_5c,0,0x14);
        func_0x0c4349c0(puVar3,0,0x1c);
        uStack_60 = 0xe4U - iVar2 >> 4;
        pcStack_48 = (char *)0xffffff9d;
        puStack_3c = &uStack_60;
        puStack_54 = puVar3;
        piStack_50 = piVar9;
        puStack_4c = puVar10;
        iStack_44 = param_1;
        puStack_40 = puVar16;
        pcVar5 = (char *)FUN_0c06a13c(&UNK_0c0eaa7d,&pcStack_48);
        if ((int)pcVar5 < 1) {
          if (pcVar5 == (char *)0x0) {
            pcVar5 = pcStack_48;
          }
          if ((int)pcVar5 < 0) goto LAB_0c06a9e2;
        }
        if ((int)uStack_60 < 1) {
          uVar14 = 0xe5;
LAB_0c06a8e4:
          if (iVar2 + 1U <= uVar14) {
            FUN_0c0669c8(puVar16,param_1);
            apuStack_5c[0] = puVar16;
            goto LAB_0c06a7d4;
          }
          cVar19 = true;
          uVar7 = 0x225;
        }
        else {
          uStack_60 = 1;
          *puVar3 = 2;
          puVar3[2] = 4;
          puVar3[4] = puVar3 + 7;
          if (iVar2 + 0x11U < 0xe6) {
            uVar14 = 0xd5;
            puVar16 = puVar3 + 10;
            goto LAB_0c06a8e4;
          }
          cVar19 = true;
          uVar7 = 0x21e;
        }
LAB_0c06a984:
        FUN_0c064b8a(0x2c5e4354,uVar7,0);
LAB_0c06a98a:
        if (cVar19 == '\0') {
          uVar14 = 0xe5;
          puVar15 = puVar16;
        }
        else {
          *puVar3 = 2;
          uVar14 = 0xd5;
          puVar3[2] = 4;
          puVar3[4] = puVar3 + 7;
          puVar15 = puVar3 + 10;
        }
        iVar2 = func_0x0c434888(param_1);
      } while (uVar14 < iVar2 + 1U);
      FUN_0c0669c8(puVar15,param_1,uVar14);
      apuStack_5c[0] = puVar15;
LAB_0c06a7d4:
      iVar4 = 0;
      iVar2 = 0;
      do {
        if (*(int *)((int)puStack_4c + iVar4) == 0) {
          func_0x0c070790(puVar3);
          return (uint)(*param_4 == 0) << 2;
        }
        if ((uVar13 == 0) || (iVar6 = iVar2, uVar13 == *(uint *)((int)puStack_54 + iVar4))) {
          iVar6 = FUN_0c06a51c(*(uint *)((int)puStack_54 + iVar4),uVar17,uVar8,uVar1,
                               *(int *)((int)puStack_4c + iVar4));
          if (iVar6 == 0) {
            if (*param_4 != 0) {
              FUN_0c064b98();
            }
            func_0x0c070790(puVar3);
            break;
          }
          *(int *)(iVar6 + 0x18) = param_1;
          if (iVar2 == 0) {
            *param_4 = iVar6;
          }
          else {
            *(int *)(iVar2 + 0x1c) = iVar6;
          }
        }
        iVar4 = iVar4 + 4;
        iVar2 = iVar6;
      } while( true );
    }
LAB_0c06a744:
    iVar2 = 5;
  }
  return iVar2;
}


