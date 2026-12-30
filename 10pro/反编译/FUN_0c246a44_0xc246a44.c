// FUN_0c246a44 @ 0xc246a44  (thumb)

/* WARNING: Type propagation algorithm not settling */

uint FUN_0c246a44(int param_1,uint param_2,int param_3)

{
  char cVar1;
  byte bVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  undefined4 *puVar10;
  uint uVar11;
  int iVar12;
  undefined4 *puVar13;
  char *pcVar14;
  int iVar15;
  undefined8 uVar16;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  int iStack_48;
  int iStack_44;
  char *pcStack_40;
  uint uStack_3c;
  undefined1 auStack_38 [4];
  int aiStack_34 [2];
  
  pcStack_40 = (char *)0x0;
  uStack_3c = 0;
  puVar10 = *(undefined4 **)(param_1 + 0x11c);
  iVar12 = *(int *)(param_1 + 0x18);
  if (puVar10 == (undefined4 *)0x0) {
    return 0;
  }
  iVar15 = iVar12 + 0x240;
  uVar4 = param_2;
  if (param_2 < 0x25) {
    if (param_2 < 9) {
      if (param_2 != 0) goto LAB_0c246abe;
      goto LAB_0c246a86;
    }
    if ((int)((0x821471bU >> (param_2 - 9 & 0xff)) << 0x1f) < 0) goto LAB_0c246a86;
LAB_0c246abe:
    *(byte *)(iVar12 + 0x2e2) = *(byte *)(iVar12 + 0x2e2) & 0xeb | 0x10;
    FUN_0c23bb1c(iVar12,1);
    if ((int)((uint)*(byte *)(param_1 + 0xce0) << 0x19) < 0) {
      if (*(int *)(param_1 + 0x614) == 0) {
        *(undefined4 *)(iVar12 + 0x2c0) = 0xffffffff;
        *(undefined4 *)(iVar12 + 0x2c4) = 0xffffffff;
        goto LAB_0c246b1e;
      }
      goto LAB_0c246aea;
    }
    goto LAB_0c246b1e;
  }
  if ((param_2 != 0x3f) && (param_2 != 0x4e)) goto LAB_0c246abe;
LAB_0c246a86:
  if (param_3 == 0) {
    if ((int)((uint)*(byte *)(param_1 + 0xce0) << 0x19) < 0) {
      if ((*(int *)(param_1 + 0x614) != 0) && (*(int *)(iVar12 + 0x29c) != 0)) {
        uVar4 = 0;
LAB_0c246af2:
        FUN_0c2592d8(param_1,1);
        (**(code **)(param_1 + 0x614))(*(undefined4 *)(param_1 + 0x620));
        FUN_0c2592d8(param_1,0);
        goto LAB_0c246b0c;
      }
      *(undefined4 *)(iVar12 + 0x2c0) = 0xffffffff;
      *(undefined4 *)(iVar12 + 0x2c4) = 0xffffffff;
    }
LAB_0c246bb8:
    uVar4 = FUN_0c24188c(*puVar10,0,&pcStack_40,&uStack_3c,3);
    if (uVar4 != 0) goto LAB_0c246b1e;
    if ((*(char *)(param_1 + 0x488) == '\x02') && (*pcStack_40 == '/')) {
      (*pcRam200c9aec)();
      pcVar14 = *(char **)(iVar12 + 0x2a8);
LAB_0c246c24:
      if ((pcVar14 != (char *)0x0) && ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0)) {
        FUN_0c23f820(param_1,0x2cb42864);
      }
    }
    else {
      (*pcRam200c9aec)(*(undefined4 *)(iVar12 + 0x2a8));
      uVar6 = uStack_3c;
      if ((*(byte *)(iVar12 + 0x2e2) & 0x10) == 0) {
        uVar11 = *(byte *)(iVar12 + 0x2e2) & 0x10;
        if ((*(char *)(param_1 + 0x488) != '\x02') &&
           (uVar11 = uStack_3c, *(int *)(iVar12 + 0x29c) != 0)) {
          iVar5 = func_0x0c4c85b0();
          uVar11 = uVar6 - iVar5;
        }
        pcStack_40[uVar11] = '\0';
        *(char **)(iVar12 + 0x2a8) = pcStack_40;
        pcVar14 = pcStack_40;
        uStack_3c = uVar11;
        goto LAB_0c246c24;
      }
      (*pcRam200c9aec)(pcStack_40);
      *(undefined4 *)(iVar12 + 0x2a8) = 0;
    }
    FUN_0c242ef8(iVar15);
    if (*(int *)(iVar12 + 300) == -1) {
LAB_0c246c66:
      uVar6 = uVar4;
      if (((*(char *)(puVar10 + 2) == '\0') && ((int)((uint)*(byte *)(iVar12 + 0x2e2) << 0x1d) < 0))
         && (*(char *)(iVar12 + 0x250) != '\0')) {
        if (param_3 == 0) {
          uVar16 = *(undefined8 *)(iVar12 + 0x270);
          *(undefined4 *)(iVar12 + 0x270) = 60000;
          *(undefined4 *)(iVar12 + 0x274) = 0;
          wxpay_bind_success(&uStack_58);
          *(undefined4 *)(iVar12 + 0x260) = uStack_58;
          *(undefined4 *)(iVar12 + 0x264) = uStack_54;
          *(undefined4 *)(iVar12 + 0x268) = uStack_50;
          *(undefined4 *)(iVar12 + 0x26c) = uStack_4c;
          uVar11 = FUN_0c244b38(param_1,&iStack_48,&iStack_44);
          *(undefined8 *)(iVar12 + 0x270) = uVar16;
          if ((iStack_48 == 0) && (uVar11 == 0x1c)) {
            FUN_0c23f74c(param_1,0x2cb428b0);
            *(byte *)(iVar12 + 0x2e2) = *(byte *)(iVar12 + 0x2e2) & 0xfb;
            FUN_0c23bb1c(iVar12,1);
LAB_0c246f46:
            (*pcRam200c9aec)(puVar10[1]);
            puVar10[1] = 0;
            return uVar11;
          }
          if (uVar11 != 0) goto LAB_0c246f46;
          if (-1 < (int)((uint)*(byte *)(iVar12 + 0x2e2) << 0x1e)) {
            if (iStack_44 == 0xfa) goto LAB_0c246d2a;
            if (iStack_44 == 0x228) {
              FUN_0c23f74c(param_1,0x2cb42900);
              *(undefined1 *)(puVar10 + 2) = 0;
              *(byte *)(iVar12 + 0x2e2) = *(byte *)(iVar12 + 0x2e2) & 0xfd;
              uVar6 = 0x46;
              goto LAB_0c246b78;
            }
            if (iStack_44 == 0xe2) goto LAB_0c246d2a;
            FUN_0c23f74c(param_1,0x2cb4291c);
LAB_0c246ef2:
            uVar6 = 0x12;
            goto LAB_0c246b68;
          }
          if ((int)(uint)(*(int *)(param_1 + 0x90) == 0) <= *(int *)(param_1 + 0x94)) {
            if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
              FUN_0c23f820(param_1,0x2cb428d0);
            }
            FUN_0c23bb1c(iVar12,1);
            return 0;
          }
LAB_0c246d2a:
          if ((int)((uint)*(byte *)(param_1 + 0xce2) << 0x1b) < 0) {
            iVar5 = *(int *)(param_1 + 0xc00);
            iVar8 = *(int *)(param_1 + 0xc04);
            if (iVar8 != -1 || iVar5 != -1) {
              if ((iVar8 != *(int *)(param_1 + 0xa4) || iVar5 != *(int *)(param_1 + 0xa0)) &&
                 ((*(byte *)(param_1 + 0x65b) & 8) == 0)) {
                if (*(char *)(puVar10 + 2) == '\0') {
                  FUN_0c23f74c(param_1,0x2cb42940,*(int *)(param_1 + 0xa0),*(int *)(param_1 + 0xa4),
                               iVar5,iVar8);
                  goto LAB_0c246ef2;
                }
                *(byte *)(puVar10 + 2) = *(byte *)(param_1 + 0x65b) & 8;
                *(byte *)(iVar12 + 0x2e2) = *(byte *)(iVar12 + 0x2e2) & 0xfd;
                goto joined_r0x0c246f20;
              }
            }
LAB_0c246dbc:
            *(undefined1 *)(puVar10 + 2) = 0;
            *(byte *)(iVar12 + 0x2e2) = *(byte *)(iVar12 + 0x2e2) & 0xfd;
          }
          else {
            uVar11 = *(uint *)(param_1 + 0x88);
            iVar5 = *(int *)(param_1 + 0x8c);
            if (iVar5 != -1 || uVar11 != 0xffffffff) {
              uVar9 = *(uint *)(param_1 + 0x98);
              iVar8 = *(int *)(param_1 + 0x9c);
              if (((iVar5 != iVar8 || uVar11 != uVar9) &&
                  (iVar8 != iVar5 + *(int *)(param_1 + 0xbec) +
                                    (uint)CARRY4(uVar11,*(uint *)(param_1 + 0xbe8)) ||
                   uVar9 != uVar11 + *(uint *)(param_1 + 0xbe8))) &&
                 (iVar8 != *(int *)(param_1 + 0x94) || uVar9 != *(uint *)(param_1 + 0x90))) {
                FUN_0c23f74c(param_1,0x2cb42978,uVar9,iVar8);
                goto LAB_0c246ef2;
              }
            }
            bVar2 = *(byte *)(iVar12 + 0x2e2) & 2;
            if ((*(byte *)(iVar12 + 0x2e2) & 2) != 0) goto LAB_0c246dbc;
            if ((*(int *)(param_1 + 0x9c) == 0 && *(int *)(param_1 + 0x98) == 0) &&
               ((int)(uint)(uVar11 == 0) <= iVar5)) {
              FUN_0c23f74c(param_1,0x2cb429a0);
              *(byte *)(puVar10 + 2) = bVar2;
              *(byte *)(iVar12 + 0x2e2) = *(byte *)(iVar12 + 0x2e2) & 0xfd;
              uVar6 = 0x13;
              goto LAB_0c246b78;
            }
            *(byte *)(puVar10 + 2) = bVar2;
            *(byte *)(iVar12 + 0x2e2) = *(byte *)(iVar12 + 0x2e2) & 0xfd;
          }
joined_r0x0c246f20:
          if ((param_2 == 0) &&
             (puVar13 = *(undefined4 **)(param_1 + 0x494), puVar13 != (undefined4 *)0x0)) {
            bVar3 = false;
            do {
              pcVar14 = (char *)*puVar13;
              if (pcVar14 != (char *)0x0) {
                cVar1 = *pcVar14;
                if (cVar1 == '*') {
                  bVar3 = true;
                  pcVar14 = pcVar14 + 1;
                }
                aiStack_34[0] = 0;
                if (cVar1 != '*') {
                  bVar3 = false;
                }
                uVar6 = FUN_0c25a4c0(param_1,iVar15,0x2cb417c4,pcVar14);
                if (uVar6 != 0) break;
                wxpay_bind_success(&uStack_58);
                *(undefined4 *)(iVar12 + 0x260) = uStack_58;
                *(undefined4 *)(iVar12 + 0x264) = uStack_54;
                *(undefined4 *)(iVar12 + 0x268) = uStack_50;
                *(undefined4 *)(iVar12 + 0x26c) = uStack_4c;
                uVar6 = FUN_0c244b38(param_1,auStack_38,aiStack_34);
                if (uVar6 != 0) break;
                if ((!bVar3) && (399 < aiStack_34[0])) {
                  FUN_0c23f74c(param_1,0x2cb429b8,pcVar14);
                  uVar6 = 0x15;
                  break;
                }
              }
              puVar13 = (undefined4 *)puVar13[1];
              uVar6 = uVar4;
            } while (puVar13 != (undefined4 *)0x0);
          }
          goto LAB_0c246b78;
        }
      }
      else if (param_3 == 0) goto LAB_0c246d2a;
    }
    else {
      if (((-1 < (int)((uint)*(byte *)(iVar12 + 0x2e2) << 0x1e)) ||
          (*(int *)(param_1 + 0x94) < (int)(uint)(*(int *)(param_1 + 0x90) == 0))) ||
         (uVar6 = FUN_0c25a4c0(param_1,iVar15,0x2cb417c4,0x2cb42884), uVar6 == 0)) {
        FUN_0c23973c(param_1,1);
        FUN_0c2396f8(param_1,iVar12,1);
        goto LAB_0c246c66;
      }
      uVar7 = FUN_0c261394();
      FUN_0c23f74c(param_1,0x2cb4288c,uVar7);
      *(byte *)(iVar12 + 0x2e2) = *(byte *)(iVar12 + 0x2e2) & 0xfb;
      FUN_0c23bb1c(iVar12,1);
      FUN_0c23973c(param_1,1);
      FUN_0c2396f8(param_1,iVar12,1);
    }
  }
  else {
    *(byte *)(iVar12 + 0x2e2) = *(byte *)(iVar12 + 0x2e2) & 0xeb | 0x10;
    FUN_0c23bb1c(iVar12,1);
    if ((int)((uint)*(byte *)(param_1 + 0xce0) << 0x19) < 0) {
      if (*(int *)(param_1 + 0x614) != 0) {
LAB_0c246aea:
        if (*(int *)(iVar12 + 0x29c) != 0) goto LAB_0c246af2;
      }
LAB_0c246b0c:
      *(undefined4 *)(iVar12 + 0x2c0) = 0xffffffff;
      *(undefined4 *)(iVar12 + 0x2c4) = 0xffffffff;
      if (uVar4 == 0) goto LAB_0c246bb8;
    }
    else if (param_2 == 0) goto LAB_0c246bb8;
LAB_0c246b1e:
    *(byte *)(iVar12 + 0x2e2) = *(byte *)(iVar12 + 0x2e2) & 0xfb;
    FUN_0c23bb1c(iVar12,1);
    (*pcRam200c9aec)(*(undefined4 *)(iVar12 + 0x2a8));
    *(undefined4 *)(iVar12 + 0x2a8) = 0;
    FUN_0c242ef8(iVar15);
    uVar6 = uVar4;
    if (*(int *)(iVar12 + 300) != -1) {
      FUN_0c23973c(param_1,1);
      FUN_0c2396f8(param_1,iVar12,1);
    }
  }
LAB_0c246b68:
  *(undefined1 *)(puVar10 + 2) = 0;
  *(byte *)(iVar12 + 0x2e2) = *(byte *)(iVar12 + 0x2e2) & 0xfd;
LAB_0c246b78:
  (*pcRam200c9aec)(puVar10[1]);
  puVar10[1] = 0;
  return uVar6;
}


