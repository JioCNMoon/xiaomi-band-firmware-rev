//  @ 0xc13a790  (thumb)

int FUN_0c13a790(int param_1,int param_2)

{
  undefined1 uVar1;
  uint uVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  byte bVar5;
  uint uVar6;
  byte *pbVar7;
  undefined4 uVar8;
  char *pcVar9;
  int iVar10;
  char *pcVar11;
  char *pcVar12;
  int iVar13;
  char *pcVar14;
  char *pcVar15;
  uint uStack_b4;
  uint uStack_ac;
  undefined1 auStack_a8 [132];
  
  if ((int)((uint)*(byte *)(param_2 + 0x208) << 0x1d) < 0) {
    iVar13 = *(int *)(param_1 + 0xc84);
    if (iVar13 == 0) {
      iVar13 = 0x2c62996e;
    }
    iVar10 = *(int *)(param_1 + 0xc88);
    iVar13 = func_0x0c4578ac(iVar13,param_2 + 0xb4,0,4);
    if (iVar10 == 0) {
      iVar10 = 0x2c62996e;
    }
    if (iVar13 == 0) {
      iVar13 = on_resume(param_1 + 0xc84,*(undefined4 *)(param_2 + 0xb4));
      pcVar12 = (char *)0x0;
      if (iVar13 == 0) {
        iVar13 = func_0x0c4578ac(iVar10,param_2 + 0xb8,0,4);
        if (iVar13 == 0) {
          iVar13 = on_resume(param_1 + 0xc88,*(undefined4 *)(param_2 + 0xb8));
          pcVar12 = (char *)0x0;
          if (iVar13 == 0) goto LAB_0c13a7a4;
        }
        else {
          pcVar12 = (char *)0x0;
        }
      }
    }
    else {
LAB_0c13ab1c:
      pcVar12 = (char *)0x0;
    }
LAB_0c13a832:
    pcVar9 = (char *)0x0;
  }
  else {
LAB_0c13a7a4:
    pcVar9 = *(char **)(param_1 + 0x518);
    if ((pcVar9 == (char *)0x0) ||
       (pcVar9 = (char *)(*pcRam200a1a04)(pcVar9), pcVar9 != (char *)0x0)) {
      pcVar11 = *(char **)(param_1 + 0x51c);
      if ((pcVar11 == (char *)0x0) ||
         (pcVar11 = (char *)(*pcRam200a1a04)(pcVar11), pcVar11 != (char *)0x0)) {
        if (*(int *)(param_1 + 0x580) == 0) {
          pcVar14 = (char *)func_0x0c12c280(0x2c656e5d);
          if (pcVar14 == (char *)0x0) {
            pcVar14 = (char *)func_0x0c12c280(0x2c656e54);
            if (pcVar14 == (char *)0x0) goto LAB_0c13a872;
            uVar8 = 0x2c656e54;
          }
          else {
            uVar8 = 0x2c656e5d;
          }
          on_create(param_1,0x2c656e8a,uVar8,pcVar14);
        }
        else {
LAB_0c13a872:
          pcVar14 = (char *)0x0;
        }
        pcVar15 = *(char **)(param_2 + 0x5c);
        pcVar12 = *(char **)(param_1 + 0x580);
        if (((*(char **)(param_1 + 0x580) == (char *)0x0) &&
            (pcVar12 = pcVar14, pcVar14 == (char *)0x0)) || (*pcVar12 == '\0')) {
LAB_0c13a8cc:
          pcVar12 = pcVar11;
          if ((pcVar9 == (char *)0x0) && (pcVar11 == (char *)0x0)) {
            puVar4 = auStack_a8;
            pbVar7 = (byte *)(**(int **)(param_2 + 0x230) + -1);
            puVar3 = puVar4;
            while( true ) {
              pbVar7 = pbVar7 + 1;
              if (*pbVar7 == 0) break;
              *puVar3 = *(undefined1 *)(*pbVar7 + 0x2c6567e9);
              puVar3 = puVar3 + 1;
            }
            func_0x0c0669b4(puVar3,0x2c759b3c);
            pcVar9 = (char *)func_0x0c12c280(puVar4);
            if (pcVar9 == (char *)0x0) {
              iVar13 = free_incoming_data(0x2c656ead,puVar4);
              if (iVar13 == 0) {
                calllog_list_refresh(puVar4,puVar4,0x80);
                pcVar9 = (char *)func_0x0c12c280(puVar4);
                if (pcVar9 != (char *)0x0) goto LAB_0c13a924;
              }
              pcVar9 = (char *)func_0x0c12c280(0x2c656e70);
              if (pcVar9 == (char *)0x0) {
                pcVar9 = (char *)func_0x0c12c280(0x2c656e66);
                if (pcVar9 == (char *)0x0) goto LAB_0c13a9fc;
                puVar4 = (undefined1 *)0x2c656e66;
              }
              else {
                puVar4 = (undefined1 *)0x2c656e70;
              }
            }
LAB_0c13a924:
            on_create(param_1,0x2c656e8a,puVar4,pcVar9);
          }
        }
        else {
          iVar13 = free_incoming_data(0x2c62af8b,pcVar12);
          if (iVar13 == 0) {
            uVar2 = func_0x0c434888(pcVar12);
            if (*pcVar15 == '[') {
              iVar13 = func_0x0c0667a4(pcVar15,0x5d);
              if (iVar13 == 0) goto LAB_0c13a8cc;
              pcVar15 = pcVar15 + 1;
              uStack_b4 = iVar13 - (int)pcVar15;
            }
            else {
              uStack_b4 = func_0x0c434888(pcVar15);
            }
            uVar6 = 0;
            while (uVar6 < uVar2) {
              while (iVar13 = func_0x0c0667a4(0x2c63a471,pcVar12[uVar6]), iVar13 != 0) {
                uVar6 = uVar6 + 1;
                if (uVar2 == uVar6) goto LAB_0c13a8cc;
              }
              uStack_ac = uVar6;
              if (uVar2 == uVar6) break;
              while ((uStack_ac < uVar2 &&
                     (iVar13 = func_0x0c0667a4(0x2c63a471,pcVar12[uStack_ac]), iVar13 == 0))) {
                uStack_ac = uStack_ac + 1;
              }
              if (pcVar12[uVar6] == '.') {
                uVar6 = uVar6 + 1;
              }
              if (uStack_ac - uVar6 <= uStack_b4) {
                iVar13 = alarm_del_cb(pcVar12 + uVar6);
                if ((iVar13 != 0) &&
                   ((uStack_ac - uVar6 == uStack_b4 ||
                    (pcVar15[(uStack_b4 - uStack_ac) + uVar6 + -1] == '.')))) goto LAB_0c13a9e4;
              }
              uVar6 = uStack_ac + 1;
            }
            goto LAB_0c13a8cc;
          }
LAB_0c13a9e4:
          (*pcRam200a19cc)(pcVar9);
          pcVar12 = (char *)0x0;
          (*pcRam200a19cc)(pcVar11);
          pcVar9 = (char *)0x0;
        }
LAB_0c13a9fc:
        (*pcRam200a19cc)(pcVar14);
        if (pcVar9 == (char *)0x0) {
          if (pcVar12 != (char *)0x0) goto LAB_0c13aaaa;
LAB_0c13aa22:
          bVar5 = *(byte *)(param_2 + 0x208) & 0xfc;
        }
        else {
          if (((*(int *)(param_2 + 0x2b4) == 0) && (*pcVar9 != '\0')) &&
             (-1 < *(int *)(*(int *)(param_2 + 0x230) + 0x4c) << 0x1b)) {
            if (pcVar12 != (char *)0x0) goto LAB_0c13aaaa;
LAB_0c13aac4:
            pcVar12 = (char *)0x0;
          }
          else {
            (*pcRam200a19cc)(pcVar9);
            if (pcVar12 == (char *)0x0) goto LAB_0c13aa22;
            pcVar9 = (char *)0x0;
LAB_0c13aaaa:
            if ((*pcVar12 == '\0') || (*(int *)(*(int *)(param_2 + 0x230) + 0x4c) << 0x1b < 0)) {
              (*pcRam200a19cc)(pcVar12);
              if (pcVar9 == (char *)0x0) goto LAB_0c13aa22;
              goto LAB_0c13aac4;
            }
          }
          uVar1 = *(undefined1 *)(param_2 + 0xb0);
          if (pcVar9 != (char *)0x0) {
            iVar13 = FUN_0c137dcc(param_1,param_2,pcVar9);
            (*pcRam200a19cc)(pcVar9);
            if (iVar13 != 0) goto LAB_0c13a832;
          }
          if (pcVar12 != (char *)0x0) {
            iVar13 = FUN_0c137dcc(param_1,param_2,pcVar12,uVar1);
            (*pcRam200a19cc)(pcVar12);
            if (iVar13 != 0) goto LAB_0c13ab1c;
          }
          if (*(int *)(param_2 + 0x9c) == 0) {
            bVar5 = *(byte *)(param_2 + 0x208) & 0xf6;
          }
          else {
            if ((*(uint *)(*(int *)(param_2 + 0x230) + 0x44) & 3) == 0) {
              if ((*(int *)(*(int *)(param_2 + 0x230) + 0x4c) << 0x14 < 0) &&
                 (-1 < (int)((uint)*(byte *)(param_2 + 0x208) << 0x1c))) {
                *(undefined4 *)(param_2 + 0x230) = 0x2c6570fc;
              }
              else {
                *(byte *)(param_2 + 0x208) = *(byte *)(param_2 + 0x208) | 8;
              }
            }
            bVar5 = *(byte *)(param_2 + 0x208) | 1;
          }
          *(byte *)(param_2 + 0x208) = bVar5;
          if (*(int *)(param_2 + 0x7c) == 0) {
            bVar5 = *(byte *)(param_2 + 0x208) & 0xfd;
          }
          else {
            if ((*(int *)(param_2 + 0x9c) == 0) && (*(int *)(param_2 + 0x94) == 0)) {
              *(undefined4 *)(param_2 + 0x94) = *(undefined4 *)(param_2 + 0xb4);
              *(undefined4 *)(param_2 + 0xb4) = 0;
              (*pcRam200a19cc)(*(undefined4 *)(param_2 + 0x98));
              uVar8 = *(undefined4 *)(param_2 + 0xb8);
              *(undefined4 *)(param_2 + 0xb8) = 0;
              *(undefined4 *)(param_2 + 0x98) = uVar8;
            }
            bVar5 = *(byte *)(param_2 + 0x208) | 2;
          }
        }
        *(byte *)(param_2 + 0x208) = bVar5;
        bVar5 = *(byte *)(param_2 + 0x208);
        uVar2 = bVar5 & 3;
        if ((bVar5 & 3) != 0) {
          uVar2 = 1;
        }
        iVar13 = (uVar2 & 1) << 5;
        *(byte *)(param_2 + 0x208) = bVar5 & 0xdf | (byte)iVar13;
        if ((uVar2 & 1) == 0) {
          *(byte *)(param_2 + 0x208) = bVar5 & 0xd0;
          *(undefined1 *)(param_2 + 0xb0) = 0;
        }
        else {
          iVar13 = 0;
        }
        goto LAB_0c13ab1c;
      }
      FUN_0c12f298(param_1,0x2c656e7a);
    }
    else {
      FUN_0c12f298(param_1,0x2c656e7a);
      pcVar11 = (char *)0x0;
    }
    iVar13 = 0x1b;
    pcVar12 = pcVar11;
  }
  (*pcRam200a19cc)(pcVar12);
  (*pcRam200a19cc)(pcVar9);
  return iVar13;
}


