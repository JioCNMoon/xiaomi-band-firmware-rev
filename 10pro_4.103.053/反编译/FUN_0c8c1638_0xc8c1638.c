// FUN_0c8c1638 @ 0xc8c1638  (thumb)

void FUN_0c8c1638(undefined4 param_1)

{
  short sVar1;
  char cVar2;
  short sVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  short sVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  bool bVar11;
  char *pcVar12;
  char cVar13;
  int iVar14;
  float fVar15;
  int iVar16;
  float fVar17;
  uint uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  iVar4 = func_0x0c597408();
  uVar5 = func_0x0c596998(param_1);
  fVar15 = *(float *)(iVar4 + 0x28);
  cVar2 = *(char *)(iVar4 + 0x2d);
  cVar13 = *(char *)(iVar4 + 0x2f);
  *(float *)(iVar4 + 0x24) = fVar15;
  *(float *)(iVar4 + 0x28) = (float)uVar5;
  *(char *)(iVar4 + 0x2c) = cVar2;
  *(char *)(iVar4 + 0x2e) = cVar13;
  *(undefined1 *)(iVar4 + 0x2d) = 0;
  *(undefined1 *)(iVar4 + 0x20) = 0;
  *(undefined1 *)(iVar4 + 0x2f) = 1;
  if ((((float)uVar5 == fVar15) && (cVar2 == '\0')) && (cVar13 != '\0')) {
    return;
  }
  iVar10 = *(int *)(iVar4 + 0x3c);
  if (*(char *)(iVar4 + 0x42) == '\0') {
    cVar2 = *(char *)(iVar10 + 8);
    uVar5 = (uint)*(ushort *)(iVar10 + 0x10);
    bVar11 = cVar2 == '\x01';
    if (uVar5 != 0) {
      uVar6 = 0;
      do {
        pcVar12 = (char *)(*(int *)(iVar10 + 0x14) + uVar6 * 0xc4);
        if (pcVar12 == (char *)0x0) {
          if (cVar2 == '\0') {
            if (bVar11 == false) goto LAB_0c8c1544;
            goto LAB_0c8c14f0;
          }
          if (cVar2 == '\x01') {
LAB_0c8c1556:
            bVar11 = false;
            break;
          }
        }
        else {
          cVar13 = *(char *)(*(int *)(iVar10 + 0x14) + uVar6 * 0xc4);
          uVar5 = (uint)*(ushort *)(pcVar12 + 2);
          uStack_44 = (uint)(cVar13 == '\x01');
          if (uVar5 != 0) {
            uVar9 = 0;
            do {
              cVar2 = pcVar12[1];
              iVar16 = uVar9 * 0xc;
              if (cVar2 == '\0') {
                sVar1 = *(short *)(iVar4 + 0x30);
                if (sVar1 != 0) {
                  iVar8 = *(int *)(iVar4 + 0x34);
                  sVar7 = 0;
                  do {
                    sVar3 = sVar7 + 1;
                    if (*(short *)(iVar8 + 2) == *(short *)(pcVar12 + uVar9 * 0xc + 4)) {
                      if (sVar1 != sVar7) goto LAB_0c8c13ba;
                      if (cVar13 != '\0') goto LAB_0c8c1404;
                      goto LAB_0c8c14b0;
                    }
                    iVar8 = iVar8 + 0x14;
                    sVar7 = sVar3;
                  } while (sVar3 != sVar1);
                }
LAB_0c8c13fe:
                if (cVar13 == '\0') {
LAB_0c8c14b0:
                  if (uStack_44 != 0) goto LAB_0c8c15f8;
LAB_0c8c14b8:
                  cVar13 = '\0';
                  uStack_44 = 0;
                }
                else {
LAB_0c8c1404:
                  if (cVar13 == '\x01') goto LAB_0c8c140a;
                }
              }
              else {
                iVar8 = iVar4 + 0x1c;
                if (cVar2 != '\x01') goto LAB_0c8c13fe;
LAB_0c8c13ba:
                if ((*(char *)(iVar8 + 4) != '\0') || (*(char *)(iVar8 + 0x13) == '\0'))
                goto LAB_0c8c13fe;
                if ((int)((uint)(byte)pcVar12[iVar16 + 7] << 0x1f) < 0) {
                  if (cVar2 == '\x01') {
                    iVar14 = iVar4 + 0x1c;
LAB_0c8c1432:
                    if ((*(char *)(iVar14 + 4) == '\0') && (*(char *)(iVar14 + 0x13) != '\0')) {
                      fVar15 = *(float *)(iVar14 + 0xc);
                      goto LAB_0c8c148a;
                    }
                  }
                  else {
                    sVar1 = *(short *)(iVar4 + 0x30);
                    if (sVar1 != 0) {
                      iVar14 = *(int *)(iVar4 + 0x34);
                      sVar7 = 0;
                      do {
                        sVar3 = sVar7 + 1;
                        if ((uint)*(ushort *)(iVar14 + 2) ==
                            (*(uint *)(pcVar12 + iVar16 + 0xc) & 0xffff)) {
                          if (sVar1 != sVar7) goto LAB_0c8c1432;
                          break;
                        }
                        iVar14 = iVar14 + 0x14;
                        sVar7 = sVar3;
                      } while (sVar1 != sVar3);
                    }
                  }
                  goto LAB_0c8c13fe;
                }
                fVar15 = (float)(longlong)(int)*(uint *)(pcVar12 + iVar16 + 0xc);
LAB_0c8c148a:
                fVar17 = *(float *)(iVar8 + 0xc);
                uVar5 = FUN_0c8b91b8(fVar17,fVar15);
                switch(pcVar12[iVar16 + 6]) {
                case '\0':
                  cVar13 = *pcVar12;
                  uVar5 = (uint)(uVar5 == 0);
                  break;
                case '\x01':
                  cVar13 = *pcVar12;
                  uVar5 = (uint)(0 < (int)uVar5);
                  break;
                case '\x02':
                  cVar13 = *pcVar12;
                  uVar5 = ~uVar5 >> 0x1f;
                  break;
                case '\x03':
                  cVar13 = *pcVar12;
                  uVar5 = uVar5 >> 0x1f;
                  break;
                case '\x04':
                  uVar5 = (uint)((int)uVar5 < 1);
                  cVar13 = *pcVar12;
                  break;
                case '\x05':
                  iVar16 = (int)fVar17;
                  cVar13 = *pcVar12;
                  uVar5 = (uint)(iVar16 == (int)fVar15 * (iVar16 / (int)fVar15));
                  break;
                default:
                  cVar13 = *pcVar12;
                  uVar5 = uStack_44;
                  if (cVar13 == '\0') goto joined_r0x0c8c15f6;
                  if (cVar13 == '\x01') goto LAB_0c8c140a;
                  goto LAB_0c8c1580;
                }
                if (cVar13 == '\0') {
                  if (uStack_44 == 0) {
joined_r0x0c8c15f6:
                    if (uVar5 == 0) {
                      uVar5 = (uint)*(ushort *)(pcVar12 + 2);
                      goto LAB_0c8c14b8;
                    }
                  }
LAB_0c8c15f8:
                  cVar2 = *(char *)(iVar10 + 8);
                  if (cVar2 == '\0') goto LAB_0c8c14f0;
                  if (cVar2 != '\x01') goto LAB_0c8c141c;
                  if (bVar11 != false) goto LAB_0c8c14e0;
                  goto LAB_0c8c1556;
                }
                if ((cVar13 == '\x01') && ((uStack_44 == 0 || (uStack_44 = uVar5, uVar5 == 0)))) {
LAB_0c8c140a:
                  cVar2 = *(char *)(iVar10 + 8);
                  if (cVar2 != '\0') {
                    if (cVar2 != '\x01') goto LAB_0c8c141c;
                    goto LAB_0c8c1556;
                  }
                  if (bVar11 == false) goto LAB_0c8c1542;
                  goto LAB_0c8c14f0;
                }
LAB_0c8c1580:
                uVar5 = (uint)*(ushort *)(pcVar12 + 2);
              }
              uVar9 = uVar9 + 1 & 0xff;
            } while (uVar9 < uVar5);
            cVar2 = *(char *)(iVar10 + 8);
          }
          if (cVar2 == '\0') {
            if ((bVar11 != false) || (uStack_44 != 0)) goto LAB_0c8c14f0;
LAB_0c8c1542:
            uVar5 = (uint)*(ushort *)(iVar10 + 0x10);
LAB_0c8c1544:
            cVar2 = '\0';
            bVar11 = false;
          }
          else if (cVar2 == '\x01') {
            if ((bVar11 == false) || (uStack_44 == 0)) goto LAB_0c8c1556;
LAB_0c8c14e0:
            cVar2 = '\x01';
            uVar5 = (uint)*(ushort *)(iVar10 + 0x10);
            bVar11 = true;
          }
          else {
LAB_0c8c141c:
            uVar5 = (uint)*(ushort *)(iVar10 + 0x10);
          }
        }
        uVar6 = uVar6 + 1;
      } while ((uVar6 & 0xffff) < uVar5);
    }
  }
  else {
LAB_0c8c14f0:
    bVar11 = true;
  }
  cVar2 = *(char *)(iVar4 + 0x41);
  *(bool *)(iVar4 + 0x41) = bVar11;
  *(char *)(iVar4 + 0x40) = cVar2;
  if (((bool)cVar2 != bVar11) && (*(int *)(iVar4 + 8) != 0)) {
    uStack_40 = *(undefined4 *)(iVar4 + 0x38);
    uStack_3c = *(undefined4 *)(iVar4 + 0x3c);
    uStack_38 = *(undefined4 *)(iVar4 + 0x40);
    uStack_34 = *(undefined4 *)(iVar4 + 0x44);
    FUN_0ca4ef40(6,0,0x2ccc9a04,0x2cc66bd0,0x2cdfd734,bVar11);
    (**(code **)(iVar4 + 8))(&uStack_40);
  }
  return;
}


