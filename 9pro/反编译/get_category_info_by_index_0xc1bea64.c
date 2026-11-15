// get_category_info_by_index @ 0xc1bea64  (thumb)

void get_category_info_by_index(int param_1,uint param_2)

{
  ushort uVar1;
  undefined2 uVar2;
  ushort *puVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  ushort *puVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  undefined4 uVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  uint uStack_88;
  int *piStack_74;
  undefined *puStack_70;
  undefined *puStack_6c;
  undefined *puStack_68;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  uint uStack_48;
  int iStack_44;
  byte bStack_32;
  
  uVar1 = *(ushort *)(param_1 + 0x20);
  if (uVar1 != param_2) {
    iVar13 = 0;
    uVar2 = (undefined2)param_2;
    *(undefined2 *)(param_1 + 0x20) = uVar2;
    for (uVar14 = 0; uVar14 < ((uint)*(ushort *)(param_1 + 0x22) << 0x17) >> 0x1a;
        uVar14 = uVar14 + 1) {
      iVar15 = *(int *)(param_1 + 0xc) + uVar14 * 8;
      if ((-1 < (int)((uint)*(byte *)(iVar15 + 7) << 0x1e)) &&
         (uVar10 = (uint)*(ushort *)(iVar15 + 4),
         ((~(uint)uVar1 & uVar10) == 0) != ((~param_2 & uVar10) == 0))) {
        uVar12 = *(undefined4 *)(*(int *)(param_1 + 0xc) + uVar14 * 8);
        iVar15 = FUN_0c1ba59e(uVar12,0x10,&piStack_74);
        if (((((iVar15 != 0) ||
              (((iVar15 = FUN_0c1ba59e(uVar12,0x11,&piStack_74), iVar15 != 0 ||
                (iVar15 = FUN_0c1ba59e(uVar12,0x12,&piStack_74), iVar15 != 0)) ||
               (iVar15 = FUN_0c1ba59e(uVar12,0x13,&piStack_74), iVar15 != 0)))) ||
             (((iVar15 = FUN_0c1ba59e(uVar12,0x15,&piStack_74), iVar15 != 0 ||
               (iVar15 = FUN_0c1ba59e(uVar12,0x14,&piStack_74), iVar15 != 0)) ||
              (iVar15 = FUN_0c1ba59e(uVar12,10,&piStack_74), iVar15 != 0)))) ||
            (((iVar15 = FUN_0c1ba59e(uVar12,0x6a,&piStack_74), iVar15 != 0 ||
              (iVar15 = FUN_0c1ba59e(uVar12,0x6b,&piStack_74), iVar15 != 0)) ||
             ((iVar15 = FUN_0c1ba59e(uVar12,1,&piStack_74), iVar15 != 0 ||
              (((((iVar15 = FUN_0c1ba59e(uVar12,4,&piStack_74), iVar15 != 0 ||
                  (iVar15 = FUN_0c1ba59e(uVar12,2,&piStack_74), iVar15 != 0)) ||
                 (iVar15 = FUN_0c1ba59e(uVar12,3,&piStack_74), iVar15 != 0)) ||
                ((iVar15 = FUN_0c1ba59e(uVar12,5,&piStack_74), iVar15 != 0 ||
                 (iVar15 = FUN_0c1ba59e(uVar12,6,&piStack_74), iVar15 != 0)))) ||
               (iVar15 = FUN_0c1ba59e(uVar12,0x32,&piStack_74), iVar15 != 0)))))))) ||
           ((iVar15 = FUN_0c1ba59e(uVar12,0x6d,&piStack_74), iVar15 != 0 ||
            (iVar15 = FUN_0c1ba59e(uVar12,0x6c,&piStack_74), iVar15 != 0)))) {
          iVar13 = 3;
          goto LAB_0c1bebfe;
        }
        iVar15 = FUN_0c1ba59e(uVar12,0x68,&piStack_74);
        if ((((((iVar15 == 0) && (iVar15 = FUN_0c1ba59e(uVar12,0x69,&piStack_74), iVar15 == 0)) &&
              (iVar15 = FUN_0c1ba59e(uVar12,0x6d,&piStack_74), iVar15 == 0)) &&
             (((iVar15 = FUN_0c1ba59e(uVar12,0x6c,&piStack_74), iVar15 == 0 &&
               (iVar15 = FUN_0c1ba59e(uVar12,0x37,&piStack_74), iVar15 == 0)) &&
              ((iVar15 = FUN_0c1ba59e(uVar12,0x38,&piStack_74), iVar15 == 0 &&
               ((iVar15 = FUN_0c1ba59e(uVar12,0x35,&piStack_74), iVar15 == 0 &&
                (iVar15 = FUN_0c1ba59e(uVar12,0x40,&piStack_74), iVar15 == 0)))))))) &&
            (iVar15 = FUN_0c1ba59e(uVar12,0x45,&piStack_74), iVar15 == 0)) &&
           ((((iVar15 = FUN_0c1ba59e(uVar12,0x41,&piStack_74), iVar15 == 0 &&
              (iVar15 = FUN_0c1ba59e(uVar12,0x42,&piStack_74), iVar15 == 0)) &&
             (iVar15 = FUN_0c1ba59e(uVar12,0x43,&piStack_74), iVar15 == 0)) &&
            (iVar15 = FUN_0c1ba59e(uVar12,0x49,&piStack_74), iVar15 == 0)))) {
          if (iVar13 == 0) {
            iVar13 = 1;
          }
        }
        else {
          iVar13 = 2;
        }
      }
    }
    if (iVar13 != 0) {
LAB_0c1bebfe:
      puVar3 = (ushort *)func_0x0c1d9a5c(0x280);
      uVar14 = 0;
      func_0x0c066740(puVar3,0x280);
      iVar15 = 0;
      while ((uVar14 < ((uint)*(ushort *)(param_1 + 0x22) << 0x17) >> 0x1a && (iVar15 != 0x20))) {
        iVar4 = *(int *)(param_1 + 0xc) + uVar14 * 8;
        uVar10 = *(uint *)(iVar4 + 4);
        uVar16 = uVar10 & 0xffff;
        if (((~param_2 & uVar16) == 0) &&
           ((uStack_88 = *(byte *)(iVar4 + 7) & 2, (*(byte *)(iVar4 + 7) & 2) == 0 &&
            (iVar5 = FUN_0c1ba59e(*(undefined4 *)(*(int *)(param_1 + 0xc) + uVar14 * 8),0x66,
                                  &piStack_74), iVar5 == 1)))) {
          while ((*(ushort *)(*piStack_74 + uStack_88) != 0 && (iVar15 != 0x20))) {
            puVar8 = puVar3;
            for (iVar5 = 0; iVar15 != iVar5; iVar5 = iVar5 + 1) {
              if (((puVar8[4] == *(ushort *)(*piStack_74 + uStack_88)) &&
                  ((uVar10 & 0xff0000) == (*(uint *)(puVar8 + 2) & 0xff0000))) &&
                 (uVar16 <= (*(uint *)(puVar8 + 2) & 0xffff))) goto LAB_0c1bedb0;
              puVar8 = puVar8 + 10;
            }
            puVar3[iVar15 * 10] = (ushort)piStack_74[3];
            puVar3[iVar15 * 10 + 1] = (ushort)piStack_74[4];
            *(int *)(puVar3 + iVar15 * 10 + 6) = piStack_74[2];
            puVar3[iVar15 * 10 + 4] = *(ushort *)(*piStack_74 + uStack_88);
            *(int *)(puVar3 + iVar15 * 10 + 8) = piStack_74[1];
            *(uint *)(puVar3 + iVar15 * 10 + 2) = *(uint *)(iVar4 + 4) & 0xffffff;
            iVar15 = iVar15 + 1;
LAB_0c1bedb0:
            uStack_88 = uStack_88 + 2;
          }
        }
        uVar14 = uVar14 + 1;
      }
      puVar8 = puVar3;
      for (uStack_88 = 0; iVar15 != uStack_88; uStack_88 = uStack_88 + 1) {
        uVar14 = *(uint *)(puVar8 + 2) & 0xff0000;
        *(byte *)(param_1 + 0x22) = *(byte *)(param_1 + 0x22) | 4;
        *(ushort *)(param_1 + 0x20) = uVar1;
        iVar4 = func_0x0c1c427c(param_1,uVar14,puVar8[4]);
        *(undefined2 *)(param_1 + 0x20) = uVar2;
        iVar5 = func_0x0c1c427c(param_1,uVar14,puVar8[4]);
        *(byte *)(param_1 + 0x22) = *(byte *)(param_1 + 0x22) & 0xfb;
        if (iVar4 != iVar5) {
          *(ushort *)(param_1 + 0x20) = uVar1;
          iVar4 = func_0x0c1c427c(param_1,uVar14,puVar8[4]);
          *(undefined2 *)(param_1 + 0x20) = uVar2;
          puVar6 = (undefined4 *)func_0x0c1c30ba(param_1,uVar14);
          func_0x0c1d9dd0(*puVar6,puVar8[4],iVar4);
          if ((puVar8[4] == 0xb) && ((iVar4 == 0x7fff || (iVar5 == 0x7fff)))) {
            iVar9 = (*(ushort *)(param_1 + 0x18) + 1) - (uint)*(ushort *)(param_1 + 0x14);
            iVar11 = (*(ushort *)(param_1 + 0x1a) + 1) - (uint)*(ushort *)(param_1 + 0x16);
            iVar9 = (int)(short)iVar9 - (iVar9 * 0x10000 >> 0x1f) >> 1;
            iVar11 = (int)(short)iVar11 - (iVar11 * 0x10000 >> 0x1f) >> 1;
            if (iVar4 == 0x7fff) {
              if (iVar9 < iVar11) {
                iVar4 = (int)(short)((short)iVar9 + 1);
                if (iVar5 == 0x7fff) goto LAB_0c1bee78;
              }
              else {
                iVar4 = (int)(short)((short)iVar11 + 1);
                if (iVar5 == 0x7fff) {
LAB_0c1bef0e:
                  iVar5 = (int)(short)((short)iVar11 + 1);
                }
              }
            }
            else if (iVar5 == 0x7fff) {
              if (iVar11 <= iVar9) goto LAB_0c1bef0e;
LAB_0c1bee78:
              iVar5 = (int)(short)((short)iVar9 + 1);
            }
          }
          piVar7 = (int *)func_0x0c1d7e00(0x200bf300);
          if (piVar7 != (int *)0x0) {
            piVar7[3] = iVar4;
            piVar7[4] = iVar5;
            *piVar7 = param_1;
            *(ushort *)(piVar7 + 1) = puVar8[4];
            piVar7[2] = uVar14;
            func_0x0c1d9218(&piStack_74);
            uStack_4c = 0xff;
            puStack_70 = &UNK_0c244451;
            puStack_6c = &UNK_0c24440b;
            puStack_68 = &UNK_0c240e39;
            uStack_54 = 0;
            uStack_50 = 0;
            uStack_48 = (uint)*puVar8;
            iStack_44 = -(uint)puVar8[1];
            uStack_58 = *(undefined4 *)(puVar8 + 6);
            bStack_32 = bStack_32 & 0xfe;
            uStack_5c = *(undefined4 *)(puVar8 + 8);
            piStack_74 = piVar7;
            func_0x0c1dbb58(&piStack_74);
          }
        }
        puVar8 = puVar8 + 10;
      }
      func_0x0c1d99dc(puVar3);
      if (iVar13 == 1) {
        FUN_0c1bb38a(param_1);
      }
      else if (iVar13 == 3) {
        func_0x0c1c0bcc(param_1,0xf0000,0xffff);
      }
      else {
        FUN_0c1bb38a(param_1);
        page_set_shown_state(param_1);
      }
    }
  }
  return;
}


