// FUN_0c31200c @ 0xc31200c  (thumb)

int FUN_0c31200c(undefined4 param_1)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  char *pcVar9;
  undefined4 *puVar10;
  int *piVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  char *pcVar14;
  undefined4 uVar15;
  undefined1 uVar16;
  int aiStack_88 [2];
  undefined4 *puStack_80;
  
  puVar2 = (undefined4 *)FUN_0c311e88();
  iVar3 = FUN_0c313124(param_1);
  if (iVar3 == 0) {
    FUN_0c130d20(3,0x2cb5afe4,0x2cd009e4,0xe1,param_1);
    return -0x16;
  }
  iVar4 = FUN_0c313318(iVar3,0x2cc87dd4);
  iVar5 = FUN_0c313360(iVar3,0x2cb5b014,0);
  iVar6 = FUN_0c313318(iVar3,0x2cc96c58);
  if (iVar6 != 0) {
    iVar7 = func_0x0c4c9518(iVar6,0x2cc82940);
    if (iVar7 == 0) {
      if (iVar4 != 0) {
        uVar16 = 0;
LAB_0c312080:
        iVar6 = func_0x0c4c85b0(iVar4);
        puVar8 = (undefined4 *)screen_init(iVar6 + 0x11);
        if (puVar8 == (undefined4 *)0x0) {
          FUN_0c130d20(3,0x2cb5b0b4,0x2cd009e4,0xee);
          iVar4 = -0xc;
          goto LAB_0c31228a;
        }
        puVar12 = puVar8 + 4;
        func_0x0c4c8db0(puVar12,iVar4,iVar6 + 1);
        *(undefined1 *)(puVar8 + 1) = uVar16;
        puVar8[3] = 0;
        iVar4 = FUN_0c110a98(puVar12,0x441);
        puVar8[2] = iVar4;
        if (iVar4 < 0) {
          FUN_0c130d20(3,0x2cb5b0e0,0x2cd009e4,0xf9,puVar12);
          piVar11 = (int *)FUN_0c1245bc();
          iVar4 = -*piVar11;
        }
        else {
          if (*(char *)(puVar8 + 1) == 1) {
            aiStack_88[0] = (int)*(char *)(puVar8 + 1);
            iVar4 = FUN_0c1101a4(iVar4,0x2c05,aiStack_88);
            if (-1 < iVar4) goto LAB_0c3120cc;
            FUN_0c130d20(3,0x2cb5b100,0x2cd009e4,0x102,puVar12,iVar4);
            piVar11 = (int *)FUN_0c1245bc();
            iVar4 = -*piVar11;
          }
          else {
            iVar4 = 0;
LAB_0c3120cc:
            if ((iVar5 == 0) || (iVar4 = FUN_0c1101a4(puVar8[2],0x1802,iVar5), -1 < iVar4)) {
              pcVar9 = (char *)FUN_0c313318(iVar3,0x2cb4f358);
              if (pcVar9 != (char *)0x0) {
                FUN_0c130d20(6,0x2cb5b160,0x2cd0099c,0x8e,pcVar9);
                if (*pcVar9 != '\0') {
                  do {
                    do {
                      do {
                        pcVar14 = pcVar9;
                        cVar1 = *pcVar14;
                        pcVar9 = pcVar14 + 1;
                      } while (cVar1 == ',');
                    } while ((cVar1 == ' ') || (cVar1 == '\t'));
                    pcVar9 = pcVar14;
                    if (cVar1 == '\0') {
LAB_0c312206:
                      FUN_0c130d20(4,0x2cb5b1b0,0x2cd0099c,0x93,pcVar9);
                      iVar4 = -0x16;
                      goto LAB_0c312218;
                    }
                    do {
                      pcVar9 = pcVar9 + 1;
                      cVar1 = *pcVar9;
                      if (((cVar1 == '\0') || (cVar1 == ',')) || (cVar1 == ' ')) break;
                    } while (cVar1 != '\t');
                    if (((int)pcVar9 - (int)pcVar14 == 0) ||
                       (0x5f < ((int)pcVar9 - (int)pcVar14) + 1U)) goto LAB_0c312206;
                    FUN_0c130ab8(aiStack_88);
                    iVar4 = FUN_0c312af0(aiStack_88);
                    if (iVar4 == 0) {
                      FUN_0c130d20(3,0x2cb5b190,0x2cd00984,0x85,aiStack_88);
                      goto LAB_0c312206;
                    }
                    puVar10 = (undefined4 *)screen_init(8);
                    if (puVar10 == (undefined4 *)0x0) {
                      FUN_0c130d20(3,0x2cb5b1e0,0x2cd0099c,0x9a,pcVar9);
                      iVar4 = -0xc;
                      goto LAB_0c312218;
                    }
                    puVar10[1] = iVar4;
                    *puVar10 = puVar8[3];
                    puVar8[3] = puVar10;
                    FUN_0c130d20(6,0x2cb5b208,0x2cd0099c,0x9e,puVar12,*(undefined4 *)(iVar4 + 0x14))
                    ;
                  } while (*pcVar9 != '\0');
                }
                iVar4 = 0;
              }
              aiStack_88[0] = 1;
              puStack_80 = puVar8;
              if ((*(char *)(puVar8 + 1) == '\x01') &&
                 (iVar5 = fast_conn_state_callback(), iVar5 == 0)) {
                FUN_0c130d20(6,0x2cb5b238,0x2cd009e4,0x11e,puVar12);
LAB_0c3121d0:
                FUN_0c313304(iVar3);
                *puVar8 = puVar2[2];
                puVar2[2] = puVar8;
                FUN_0c130d20(6,0x2cb5b288,0x2cd009e4,299,puVar12,(int)*(char *)(puVar8 + 1),
                             puVar8[2]);
                return iVar4;
              }
              iVar4 = FUN_0c10f680(*puVar2,1,puVar8[2],aiStack_88);
              if (-1 < iVar4) goto LAB_0c3121d0;
              uVar15 = puVar8[2];
              puVar2 = (undefined4 *)FUN_0c1245bc();
              FUN_0c130d20(3,0x2cb5b260,0x2cd009e4,0x122,uVar15,*puVar2);
LAB_0c312218:
              puVar12 = (undefined4 *)puVar8[3];
              puVar2 = puVar12;
              if (puVar12 != (undefined4 *)0x0) {
                while( true ) {
                  puVar10 = (undefined4 *)*puVar2;
                  if (puVar2 == puVar12) {
                    puVar8[3] = *puVar12;
                    aod_alarm_cb();
                  }
                  else {
                    do {
                      puVar13 = puVar12;
                      puVar12 = (undefined4 *)*puVar13;
                    } while (puVar2 != puVar12);
                    *puVar13 = *puVar2;
                    aod_alarm_cb();
                  }
                  if (puVar10 == (undefined4 *)0x0) break;
                  puVar12 = (undefined4 *)puVar8[3];
                  puVar2 = puVar10;
                }
              }
            }
            else {
              FUN_0c130d20(3,0x2cb5b12c,0x2cd009e4,0x10b,puVar12);
              piVar11 = (int *)FUN_0c1245bc();
              iVar4 = -*piVar11;
            }
          }
          FUN_0c0f9e48(puVar8[2]);
        }
        aod_alarm_cb(puVar8);
        goto LAB_0c31228a;
      }
    }
    else {
      iVar7 = func_0x0c4c9518(iVar6,0x2cb5b020);
      if (iVar7 == 0) {
        uVar16 = 1;
        if (iVar4 != 0) goto LAB_0c312080;
      }
      else {
        FUN_0c130d20(3,0x2cb5b028,0x2cd009bc,0x52,iVar6);
      }
    }
  }
  FUN_0c130d20(3,0x2cb5b048,0x2cd009d0,0x5f);
  FUN_0c130d20(3,0x2cb5b084,0x2cd009e4,0xe7,param_1);
  iVar4 = -0x16;
LAB_0c31228a:
  FUN_0c313304(iVar3);
  return iVar4;
}


