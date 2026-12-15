// FUN_0c8c169c @ 0xc8c169c  (thumb)

void FUN_0c8c169c(undefined4 param_1,short param_2,float param_3,undefined4 param_4,int param_5)

{
  short sVar1;
  short sVar2;
  uint uVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  char *pcVar10;
  int iVar11;
  float fVar12;
  int iVar13;
  float fVar14;
  uint uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 *apuStack_24 [2];
  char cVar15;
  char cVar16;
  undefined4 uStack_4;
  
  if ((char)param_4 == '\x01') {
    uStack_4 = 0x2cc66bd0;
    iVar6 = FUN_0ca4efc4();
    if (iVar6 != 0) {
      apuStack_24[0] = &uStack_4;
      FUN_0c9fbb04(3,0,0x2ccc9a28,apuStack_24);
    }
    return;
  }
  sVar1 = *(short *)(param_5 + 0x30);
  if (sVar1 != 0) {
    iVar6 = *(int *)(param_5 + 0x34);
    sVar4 = 0;
    do {
      sVar2 = sVar4 + 1;
      if (*(short *)(iVar6 + 2) == param_2) {
        if (sVar4 == sVar1) {
          return;
        }
        fVar12 = *(float *)(iVar6 + 0xc);
        cVar15 = (char)((uint)param_4 >> 8);
        *(char *)(iVar6 + 4) = (char)param_4;
        cVar16 = (char)((uint)param_4 >> 0x10);
        *(float *)(iVar6 + 0xc) = param_3;
        *(float *)(iVar6 + 8) = fVar12;
        *(uint *)(iVar6 + 0x10) =
             CONCAT13(cVar16,CONCAT12(*(char *)(iVar6 + 0x13),
                                      CONCAT11(cVar15,*(char *)(iVar6 + 0x11))));
        if (((fVar12 == param_3) && (*(char *)(iVar6 + 0x11) == cVar15)) &&
           (*(char *)(iVar6 + 0x13) == cVar16)) {
          return;
        }
        iVar6 = *(int *)(param_5 + 0x3c);
        if (*(char *)(param_5 + 0x42) != '\0') goto LAB_0c8c14f0;
        cVar15 = *(char *)(iVar6 + 8);
        uVar7 = (uint)*(ushort *)(iVar6 + 0x10);
        bVar9 = cVar15 == '\x01';
        if (uVar7 == 0) goto LAB_0c8c14f2;
        uVar3 = 0;
        goto LAB_0c8c1364;
      }
      iVar6 = iVar6 + 0x14;
      sVar4 = sVar2;
    } while (sVar2 != sVar1);
  }
  return;
LAB_0c8c14f0:
  bVar9 = true;
  goto LAB_0c8c14f2;
  while (uVar3 = uVar3 + 1, (uVar3 & 0xffff) < uVar7) {
LAB_0c8c1364:
    pcVar10 = (char *)(*(int *)(iVar6 + 0x14) + uVar3 * 0xc4);
    if (pcVar10 == (char *)0x0) {
      if (cVar15 == '\0') {
        if (bVar9 == false) goto LAB_0c8c1544;
        goto LAB_0c8c14f0;
      }
      if (cVar15 == '\x01') {
LAB_0c8c1556:
        bVar9 = false;
        break;
      }
    }
    else {
      cVar16 = *(char *)(*(int *)(iVar6 + 0x14) + uVar3 * 0xc4);
      uVar7 = (uint)*(ushort *)(pcVar10 + 2);
      uStack_44 = (uint)(cVar16 == '\x01');
      if (uVar7 != 0) {
        uVar8 = 0;
        do {
          cVar15 = pcVar10[1];
          iVar13 = uVar8 * 0xc;
          if (cVar15 == '\0') {
            sVar1 = *(short *)(param_5 + 0x30);
            if (sVar1 != 0) {
              iVar5 = *(int *)(param_5 + 0x34);
              sVar4 = 0;
              do {
                sVar2 = sVar4 + 1;
                if (*(short *)(iVar5 + 2) == *(short *)(pcVar10 + uVar8 * 0xc + 4)) {
                  if (sVar1 != sVar4) goto LAB_0c8c13ba;
                  break;
                }
                iVar5 = iVar5 + 0x14;
                sVar4 = sVar2;
              } while (sVar2 != sVar1);
            }
joined_r0x0c8c147e:
            if (cVar16 == '\0') {
              if (uStack_44 != 0) goto LAB_0c8c15f8;
LAB_0c8c14b8:
              cVar16 = '\0';
              uStack_44 = 0;
            }
            else if (cVar16 == '\x01') goto LAB_0c8c140a;
          }
          else {
            iVar5 = param_5 + 0x1c;
            if (cVar15 != '\x01') goto joined_r0x0c8c147e;
LAB_0c8c13ba:
            if ((*(char *)(iVar5 + 4) != '\0') || (*(char *)(iVar5 + 0x13) == '\0'))
            goto joined_r0x0c8c147e;
            if ((int)((uint)(byte)pcVar10[iVar13 + 7] << 0x1f) < 0) {
              if (cVar15 == '\x01') {
                iVar11 = param_5 + 0x1c;
LAB_0c8c1432:
                if ((*(char *)(iVar11 + 4) == '\0') && (*(char *)(iVar11 + 0x13) != '\0')) {
                  fVar12 = *(float *)(iVar11 + 0xc);
                  goto LAB_0c8c148a;
                }
              }
              else {
                sVar1 = *(short *)(param_5 + 0x30);
                if (sVar1 != 0) {
                  iVar11 = *(int *)(param_5 + 0x34);
                  sVar4 = 0;
                  do {
                    sVar2 = sVar4 + 1;
                    if ((uint)*(ushort *)(iVar11 + 2) ==
                        (*(uint *)(pcVar10 + iVar13 + 0xc) & 0xffff)) {
                      if (sVar1 != sVar4) goto LAB_0c8c1432;
                      break;
                    }
                    iVar11 = iVar11 + 0x14;
                    sVar4 = sVar2;
                  } while (sVar1 != sVar2);
                }
              }
              goto joined_r0x0c8c147e;
            }
            fVar12 = (float)(longlong)(int)*(uint *)(pcVar10 + iVar13 + 0xc);
LAB_0c8c148a:
            fVar14 = *(float *)(iVar5 + 0xc);
            uVar7 = FUN_0c8b91b8(fVar14,fVar12);
            switch(pcVar10[iVar13 + 6]) {
            case '\0':
              cVar16 = *pcVar10;
              uVar7 = (uint)(uVar7 == 0);
              break;
            case '\x01':
              cVar16 = *pcVar10;
              uVar7 = (uint)(0 < (int)uVar7);
              break;
            case '\x02':
              cVar16 = *pcVar10;
              uVar7 = ~uVar7 >> 0x1f;
              break;
            case '\x03':
              cVar16 = *pcVar10;
              uVar7 = uVar7 >> 0x1f;
              break;
            case '\x04':
              uVar7 = (uint)((int)uVar7 < 1);
              cVar16 = *pcVar10;
              break;
            case '\x05':
              iVar13 = (int)fVar14;
              cVar16 = *pcVar10;
              uVar7 = (uint)(iVar13 == (int)fVar12 * (iVar13 / (int)fVar12));
              break;
            default:
              cVar16 = *pcVar10;
              uVar7 = uStack_44;
              if (cVar16 == '\0') goto joined_r0x0c8c15f6;
              if (cVar16 == '\x01') goto LAB_0c8c140a;
              goto LAB_0c8c1580;
            }
            if (cVar16 == '\0') {
              if (uStack_44 == 0) {
joined_r0x0c8c15f6:
                if (uVar7 == 0) {
                  uVar7 = (uint)*(ushort *)(pcVar10 + 2);
                  goto LAB_0c8c14b8;
                }
              }
LAB_0c8c15f8:
              cVar15 = *(char *)(iVar6 + 8);
              if (cVar15 == '\0') goto LAB_0c8c14f0;
              if (cVar15 != '\x01') goto LAB_0c8c141c;
              if (bVar9 == false) goto LAB_0c8c1556;
              goto LAB_0c8c14e0;
            }
            if ((cVar16 == '\x01') && ((uStack_44 == 0 || (uStack_44 = uVar7, uVar7 == 0)))) {
LAB_0c8c140a:
              cVar15 = *(char *)(iVar6 + 8);
              if (cVar15 == '\0') {
                if (bVar9 != false) goto LAB_0c8c14f0;
                goto LAB_0c8c1542;
              }
              if (cVar15 == '\x01') goto LAB_0c8c1556;
              goto LAB_0c8c141c;
            }
LAB_0c8c1580:
            uVar7 = (uint)*(ushort *)(pcVar10 + 2);
          }
          uVar8 = uVar8 + 1 & 0xff;
        } while (uVar8 < uVar7);
        cVar15 = *(char *)(iVar6 + 8);
      }
      if (cVar15 == '\0') {
        if ((bVar9 != false) || (uStack_44 != 0)) goto LAB_0c8c14f0;
LAB_0c8c1542:
        uVar7 = (uint)*(ushort *)(iVar6 + 0x10);
LAB_0c8c1544:
        cVar15 = '\0';
        bVar9 = false;
      }
      else if (cVar15 == '\x01') {
        if ((bVar9 == false) || (uStack_44 == 0)) goto LAB_0c8c1556;
LAB_0c8c14e0:
        cVar15 = '\x01';
        uVar7 = (uint)*(ushort *)(iVar6 + 0x10);
        bVar9 = true;
      }
      else {
LAB_0c8c141c:
        uVar7 = (uint)*(ushort *)(iVar6 + 0x10);
      }
    }
  }
LAB_0c8c14f2:
  cVar15 = *(char *)(param_5 + 0x41);
  *(bool *)(param_5 + 0x41) = bVar9;
  *(char *)(param_5 + 0x40) = cVar15;
  if (((bool)cVar15 != bVar9) && (*(int *)(param_5 + 8) != 0)) {
    uStack_40 = *(undefined4 *)(param_5 + 0x38);
    uStack_3c = *(undefined4 *)(param_5 + 0x3c);
    uStack_38 = *(undefined4 *)(param_5 + 0x40);
    uStack_34 = *(undefined4 *)(param_5 + 0x44);
    FUN_0ca4ef40(6,0,0x2ccc9a04,0x2cc66bd0,0x2cdfd734,bVar9);
    (**(code **)(param_5 + 8))(&uStack_40);
  }
  return;
}


