// FUN_0c075734 @ 0xc075734  (thumb)

void FUN_0c075734(int param_1,uint param_2)

{
  undefined1 *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  char cVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  undefined4 *puVar17;
  uint uVar18;
  int *piVar19;
  char *pcStack_34;
  
  uVar10 = (uint)*(ushort *)(param_1 + 0x30);
  if (uVar10 != param_2) {
    uVar2 = func_0x0c0c76a0(param_1,uVar10,param_2);
    if (uVar2 == 0) {
      *(short *)(param_1 + 0x30) = (short)param_2;
    }
    else {
      FUN_0c078744(param_1);
      *(short *)(param_1 + 0x30) = (short)param_2;
      func_0x0c0c7a88(param_1);
      iVar3 = FUN_0c0adabc(0x280);
      uVar12 = ((uint)*(ushort *)(param_1 + 0x32) << 0x16) >> 0x1a;
      if ((*(ushort *)(param_1 + 0x32) & 0x3f0) != 0) {
        uVar8 = 0;
        iVar6 = 0;
        iVar16 = *(int *)(param_1 + 0xc);
LAB_0c075798:
        do {
          puVar7 = (undefined4 *)(iVar16 + uVar8 * 8);
          uVar11 = puVar7[1];
          uVar18 = uVar11 & 0xffff;
          if (((uVar18 & ~param_2) == 0) &&
             (uVar4 = *(byte *)((int)puVar7 + 7) & 2, (*(byte *)((int)puVar7 + 7) & 2) == 0)) {
            uVar14 = (uint)*(byte *)((undefined4 *)*puVar7 + 2);
            puVar17 = *(undefined4 **)*puVar7;
            if (uVar14 == 0xff) {
              pcVar5 = (char *)*puVar17;
              while (pcVar5 != (char *)0x0) {
                if (*pcVar5 == 'f') {
                  piVar19 = (int *)puVar17[1];
                  goto LAB_0c0757ea;
                }
                puVar17 = puVar17 + 2;
                pcVar5 = (char *)*puVar17;
              }
            }
            else {
              pcVar5 = (char *)(puVar17 + uVar14);
              if (uVar14 != 0) {
LAB_0c0757dc:
                if (*pcVar5 != 'f') goto LAB_0c0757d6;
                piVar19 = (int *)puVar17[uVar4];
LAB_0c0757ea:
                pcStack_34 = (char *)*piVar19;
                cVar9 = *pcStack_34;
                if (cVar9 == '\0') goto LAB_0c075856;
                if (iVar6 == 0) {
                  iVar16 = 0;
                  goto LAB_0c0758ac;
                }
                iVar16 = 0;
LAB_0c075804:
                do {
                  iVar15 = 0;
                  iVar13 = iVar3;
                  do {
                    if (((*(char *)(iVar13 + 8) == cVar9) &&
                        ((*(uint *)(iVar13 + 4) & 0xff0000) == (uVar11 & 0xff0000))) &&
                       (uVar18 <= (*(uint *)(iVar13 + 4) & 0xffff))) {
                      if (iVar6 != iVar15) {
                        iVar16 = iVar16 + 1;
                        cVar9 = pcStack_34[iVar16];
                        if (cVar9 == '\0') goto LAB_0c07583e;
                        goto LAB_0c075804;
                      }
                      break;
                    }
                    iVar15 = iVar15 + 1;
                    iVar13 = iVar13 + 0x14;
                  } while (iVar15 != iVar6);
LAB_0c0758ac:
                  *(short *)(iVar3 + iVar6 * 0x14) = (short)piVar19[3];
                  iVar13 = iVar3 + iVar6 * 0x14;
                  *(short *)(iVar13 + 2) = (short)piVar19[4];
                  iVar6 = iVar6 + 1;
                  *(int *)(iVar13 + 0xc) = piVar19[2];
                  puVar1 = (undefined1 *)(*piVar19 + iVar16);
                  iVar16 = iVar16 + 1;
                  *(undefined1 *)(iVar13 + 8) = *puVar1;
                  *(int *)(iVar13 + 0x10) = piVar19[1];
                  *(uint *)(iVar13 + 4) = puVar7[1] & 0xffffff;
                  pcStack_34 = (char *)*piVar19;
                  cVar9 = pcStack_34[iVar16];
                  if (cVar9 == '\0') goto LAB_0c07583e;
                  if (iVar6 == 0x20) {
LAB_0c07591c:
                    iVar6 = 0x20;
                    goto LAB_0c075864;
                  }
                } while( true );
              }
            }
          }
LAB_0c075856:
          uVar8 = uVar8 + 1;
        } while (uVar8 < uVar12);
LAB_0c07585c:
        if (iVar6 != 0) {
LAB_0c075864:
          iVar16 = iVar3;
          do {
            iVar13 = iVar16 + 0x14;
            func_0x0c0c7f40(param_1,*(uint *)(iVar16 + 4) & 0xff0000,uVar10,param_2,iVar16);
            iVar16 = iVar13;
          } while (iVar13 != iVar3 + iVar6 * 0x14);
        }
      }
      FUN_0c0adae4(iVar3);
      if ((uVar2 & 0xfd) == 1) {
        func_0x0c0c7b58(param_1,0xf0000,0xff);
        return;
      }
      if (uVar2 == 2) {
        FUN_0c078744(param_1);
        FUN_0c0772fc(param_1);
      }
    }
  }
  return;
LAB_0c0757d6:
  uVar4 = uVar4 + 1;
  pcVar5 = pcVar5 + 1;
  if (uVar14 == uVar4) goto LAB_0c075856;
  goto LAB_0c0757dc;
LAB_0c07583e:
  uVar8 = uVar8 + 1;
  uVar12 = ((uint)*(ushort *)(param_1 + 0x32) << 0x16) >> 0x1a;
  if (uVar12 <= uVar8) goto LAB_0c07585c;
  if (iVar6 == 0x20) goto LAB_0c07591c;
  iVar16 = *(int *)(param_1 + 0xc);
  goto LAB_0c075798;
}


