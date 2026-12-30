// FUN_0c1380e4 @ 0xc1380e4  (thumb)

int FUN_0c1380e4(int param_1,int param_2,undefined4 *param_3)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined1 uVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  uint uVar11;
  undefined4 *puVar12;
  char *pcVar13;
  undefined4 uVar14;
  int iVar15;
  bool bVar16;
  undefined8 uVar17;
  undefined4 *puStack_34;
  char *apcStack_2c [2];
  
  pcVar2 = (char *)0x0;
  uVar11 = 0xffffffff;
  puStack_34 = param_3;
  do {
    if (((puStack_34 == (undefined4 *)0x0) || (pcVar2 != (char *)0x0)) || (uVar11 != 0xffffffff)) {
      iVar15 = *(int *)(param_1 + 0x678);
      if (((iVar15 != 0) && (pcVar2 == (char *)0x0)) &&
         ((uVar11 == 0xffffffff && (*(int *)(*(int *)(param_2 + 0x230) + 0x44) == 2)))) {
        uVar11 = *(uint *)(iVar15 + 0x14);
        uVar14 = *(undefined4 *)(param_2 + 0x54);
        uVar8 = *(uint *)(param_2 + 0x2d0);
        uVar17 = num_connects();
        iVar3 = (int)((ulonglong)uVar17 >> 0x20);
        puVar5 = *(undefined4 **)(iVar15 + 4);
        do {
          while( true ) {
            if (puVar5 == (undefined4 *)0x0) {
              return 0;
            }
            puVar12 = (undefined4 *)*puVar5;
            puVar9 = (undefined4 *)puVar5[2];
            iVar6 = puVar12[5];
            bVar16 = (uint)puVar12[4] < (uint)uVar17;
            if ((int)((iVar6 - iVar3) - (uint)bVar16) < 0 ==
                (SBORROW4(iVar6,iVar3) != SBORROW4(iVar6 - iVar3,(uint)bVar16))) break;
            FUN_0c12d15a((int *)(iVar15 + 4),puVar5,0);
            btn_next_cb(puVar12);
            puVar5 = puVar9;
          }
          puVar5 = puVar9;
        } while ((((*(char *)((int)puVar12 + 6) != '\b') ||
                  (iVar6 = notice_button_event_cb(uVar14,*puVar12), iVar6 == 0)) ||
                 (uVar8 != *(ushort *)(puVar12 + 1))) ||
                (((uint)*(byte *)((int)puVar12 + 0xe) & uVar11 & 8) == 0));
        iVar15 = (*pcRam200a1a04)(puVar12[2]);
        if (iVar15 == 0) {
          return 0x1b;
        }
        *(int *)(param_2 + 0x6c) = iVar15;
        *(byte *)(param_2 + 0x209) = *(byte *)(param_2 + 0x209) | 2;
        *(int *)(param_2 + 0x74) = iVar15;
        *(uint *)(param_2 + 0x2d4) = (uint)*(ushort *)(puVar12 + 3);
        *(byte *)(param_2 + 0x209) = *(byte *)(param_2 + 0x209) & 0xfa | 5;
        uVar11 = *(byte *)((int)puVar12 + 0xe) - 8 & 0xff;
        if (uVar11 < 0x19) {
          uVar10 = *(undefined4 *)(uVar11 * 4 + 0x2c65657c);
        }
        else {
          uVar10 = 0x2c62996e;
        }
        FUN_0c12d600(param_1,0x2c656d3b,0x2c65569e,uVar14,*(undefined4 *)(param_2 + 0x2d0),uVar10,
                     iVar15,*(undefined2 *)(puVar12 + 3));
        cVar1 = *(char *)((int)puVar12 + 0xe);
        if (cVar1 != '\b') {
          if (cVar1 == '\x10') {
            uVar7 = 0x14;
          }
          else {
            if (cVar1 != ' ') {
              return 0;
            }
            *(undefined1 *)(param_2 + 0x2dd) = 5;
            uVar7 = 0x1e;
          }
          *(undefined1 *)(param_2 + 0x2df) = uVar7;
        }
      }
      return 0;
    }
    pcVar2 = (char *)*puStack_34;
    if (*pcVar2 == ':') {
LAB_0c13812c:
      pcVar13 = pcVar2 + 1;
      if (*pcVar13 != ':') {
        pcVar2 = (char *)FUN_0c0667a4(pcVar13,0x3a);
        if (pcVar2 != (char *)0x0) {
          apcStack_2c[0] = (char *)0x0;
          iVar15 = FUN_0c065a9c(pcVar13,apcStack_2c,10);
          if ((pcVar2 == apcStack_2c[0]) && (iVar15 == *(int *)(param_2 + 0x2d0))) {
            pcVar2 = pcVar2 + 1;
            goto LAB_0c138138;
          }
        }
        goto LAB_0c13824e;
      }
      pcVar2 = pcVar2 + 2;
LAB_0c138138:
      if (*pcVar2 == '\0') goto LAB_0c13824e;
      pcVar13 = (char *)(*pcRam200a1a04)();
      if (pcVar13 == (char *)0x0) {
        return 0x1b;
      }
      if (*pcVar13 == '[') {
        FUN_0c12f298(param_1,0x2c656c9b);
        pcVar2 = (char *)0x0;
        iVar15 = 4;
        uVar8 = uVar11;
      }
      else {
        puVar4 = (undefined1 *)FUN_0c0667a4(pcVar13,0x3a);
        if (puVar4 == (undefined1 *)0x0) {
LAB_0c1382be:
          uVar8 = 0xffffffff;
        }
        else {
          apcStack_2c[0] = (char *)0x0;
          *puVar4 = 0;
          if (puVar4[1] == '\0') goto LAB_0c1382be;
          uVar8 = FUN_0c065a9c(puVar4 + 1,apcStack_2c,10);
          if (((apcStack_2c[0] != (char *)0x0) && (*apcStack_2c[0] != '\0')) || (0xffff < uVar8)) {
            FUN_0c12f298(param_1,0x2c656cd5,puVar4 + 1);
            pcVar2 = (char *)0x0;
            iVar15 = 0x31;
            uVar8 = uVar11;
            goto LAB_0c138162;
          }
        }
        pcVar2 = (char *)(*pcRam200a1a04)(pcVar13);
        if (pcVar2 == (char *)0x0) {
          iVar15 = 0x1b;
          uVar8 = uVar11;
        }
        else {
          iVar15 = 0;
        }
      }
LAB_0c138162:
      (*pcRam200a19cc)(pcVar13);
      if (iVar15 != 0) {
        return iVar15;
      }
      uVar11 = uVar8;
      if ((pcVar2 == (char *)0x0) || (*pcVar2 == '\0')) goto LAB_0c138252;
      *(byte *)(param_2 + 0x209) = *(byte *)(param_2 + 0x209) | 2;
      *(char **)(param_2 + 0x6c) = pcVar2;
      *(char **)(param_2 + 0x74) = pcVar2;
      FUN_0c12d600(param_1,0x2c656d09,pcVar2);
    }
    else {
      uVar14 = 0x2c62996e;
      bVar16 = (*(byte *)(param_2 + 0x209) & 8) != 0;
      if (bVar16) {
        uVar14 = 0x2c5e8fe6;
      }
      uVar10 = 0x2c79d351;
      if (!bVar16) {
        uVar10 = uVar14;
      }
      iVar15 = FUN_0c137094(0x2c770311,uVar14,*(undefined4 *)(param_2 + 0x5c),uVar10);
      if (iVar15 == 0) {
        return 0x1b;
      }
      iVar3 = func_0x0c434888();
      iVar6 = alarm_del_cb(pcVar2,iVar15,iVar3);
      (*pcRam200a19cc)(iVar15);
      if ((iVar6 != 0) && (pcVar13 = pcVar2 + iVar3, pcVar2 = pcVar2 + iVar3, *pcVar13 == ':'))
      goto LAB_0c13812c;
LAB_0c13824e:
      pcVar2 = (char *)0x0;
LAB_0c138252:
      *(byte *)(param_2 + 0x209) = *(byte *)(param_2 + 0x209) & 0xfd;
      (*pcRam200a19cc)(pcVar2);
      pcVar2 = (char *)0x0;
    }
    if (uVar11 == 0xffffffff) {
      *(byte *)(param_2 + 0x209) = *(byte *)(param_2 + 0x209) & 0xfb;
    }
    else {
      *(byte *)(param_2 + 0x209) = *(byte *)(param_2 + 0x209) | 4;
      *(uint *)(param_2 + 0x2d4) = uVar11;
      FUN_0c12d600(param_1,0x2c656d24,uVar11);
    }
    puStack_34 = (undefined4 *)puStack_34[1];
  } while( true );
}


