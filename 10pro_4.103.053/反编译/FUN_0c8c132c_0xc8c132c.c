// FUN_0c8c132c @ 0xc8c132c  (thumb)

void FUN_0c8c132c(int param_1)

{
  short sVar1;
  char cVar2;
  short sVar3;
  uint uVar4;
  short sVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  bool bVar10;
  char *pcVar11;
  char cVar12;
  int iVar13;
  int iVar14;
  float fVar15;
  float fVar16;
  uint uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  iVar9 = *(int *)(param_1 + 0x3c);
  if (*(char *)(param_1 + 0x42) == '\0') {
    cVar2 = *(char *)(iVar9 + 8);
    uVar7 = (uint)*(ushort *)(iVar9 + 0x10);
    bVar10 = cVar2 == '\x01';
    if (uVar7 != 0) {
      uVar4 = 0;
      do {
        pcVar11 = (char *)(*(int *)(iVar9 + 0x14) + uVar4 * 0xc4);
        if (pcVar11 == (char *)0x0) {
          if (cVar2 == '\0') {
            if (bVar10 == false) goto LAB_0c8c1544;
            goto LAB_0c8c14f0;
          }
          if (cVar2 == '\x01') {
LAB_0c8c1556:
            bVar10 = false;
            break;
          }
        }
        else {
          cVar12 = *(char *)(*(int *)(iVar9 + 0x14) + uVar4 * 0xc4);
          uVar7 = (uint)*(ushort *)(pcVar11 + 2);
          uStack_44 = (uint)(cVar12 == '\x01');
          if (uVar7 != 0) {
            uVar8 = 0;
            do {
              cVar2 = pcVar11[1];
              iVar14 = uVar8 * 0xc;
              if (cVar2 == '\0') {
                sVar1 = *(short *)(param_1 + 0x30);
                if (sVar1 != 0) {
                  iVar6 = *(int *)(param_1 + 0x34);
                  sVar5 = 0;
                  do {
                    sVar3 = sVar5 + 1;
                    if (*(short *)(iVar6 + 2) == *(short *)(pcVar11 + uVar8 * 0xc + 4)) {
                      if (sVar1 != sVar5) goto LAB_0c8c13ba;
                      if (cVar12 != '\0') goto LAB_0c8c1404;
                      goto LAB_0c8c14b0;
                    }
                    iVar6 = iVar6 + 0x14;
                    sVar5 = sVar3;
                  } while (sVar3 != sVar1);
                }
LAB_0c8c13fe:
                if (cVar12 == '\0') {
LAB_0c8c14b0:
                  if (uStack_44 != 0) goto LAB_0c8c15f8;
LAB_0c8c14b8:
                  cVar12 = '\0';
                  uStack_44 = 0;
                }
                else {
LAB_0c8c1404:
                  if (cVar12 == '\x01') goto LAB_0c8c140a;
                }
              }
              else {
                iVar6 = param_1 + 0x1c;
                if (cVar2 != '\x01') goto LAB_0c8c13fe;
LAB_0c8c13ba:
                if ((*(char *)(iVar6 + 4) != '\0') || (*(char *)(iVar6 + 0x13) == '\0'))
                goto LAB_0c8c13fe;
                if ((int)((uint)(byte)pcVar11[iVar14 + 7] << 0x1f) < 0) {
                  if (cVar2 == '\x01') {
                    iVar13 = param_1 + 0x1c;
LAB_0c8c1432:
                    if ((*(char *)(iVar13 + 4) == '\0') && (*(char *)(iVar13 + 0x13) != '\0')) {
                      fVar15 = *(float *)(iVar13 + 0xc);
                      goto LAB_0c8c148a;
                    }
                  }
                  else {
                    sVar1 = *(short *)(param_1 + 0x30);
                    if (sVar1 != 0) {
                      iVar13 = *(int *)(param_1 + 0x34);
                      sVar5 = 0;
                      do {
                        sVar3 = sVar5 + 1;
                        if ((uint)*(ushort *)(iVar13 + 2) ==
                            (*(uint *)(pcVar11 + iVar14 + 0xc) & 0xffff)) {
                          if (sVar1 != sVar5) goto LAB_0c8c1432;
                          break;
                        }
                        iVar13 = iVar13 + 0x14;
                        sVar5 = sVar3;
                      } while (sVar1 != sVar3);
                    }
                  }
                  goto LAB_0c8c13fe;
                }
                fVar15 = (float)(longlong)(int)*(uint *)(pcVar11 + iVar14 + 0xc);
LAB_0c8c148a:
                fVar16 = *(float *)(iVar6 + 0xc);
                uVar7 = FUN_0c8b91b8(fVar16,fVar15);
                switch(pcVar11[iVar14 + 6]) {
                case '\0':
                  cVar12 = *pcVar11;
                  uVar7 = (uint)(uVar7 == 0);
                  break;
                case '\x01':
                  cVar12 = *pcVar11;
                  uVar7 = (uint)(0 < (int)uVar7);
                  break;
                case '\x02':
                  cVar12 = *pcVar11;
                  uVar7 = ~uVar7 >> 0x1f;
                  break;
                case '\x03':
                  cVar12 = *pcVar11;
                  uVar7 = uVar7 >> 0x1f;
                  break;
                case '\x04':
                  uVar7 = (uint)((int)uVar7 < 1);
                  cVar12 = *pcVar11;
                  break;
                case '\x05':
                  iVar14 = (int)fVar16;
                  cVar12 = *pcVar11;
                  uVar7 = (uint)(iVar14 == (int)fVar15 * (iVar14 / (int)fVar15));
                  break;
                default:
                  cVar12 = *pcVar11;
                  uVar7 = uStack_44;
                  if (cVar12 == '\0') goto joined_r0x0c8c15f6;
                  if (cVar12 == '\x01') goto LAB_0c8c140a;
                  goto LAB_0c8c1580;
                }
                if (cVar12 == '\0') {
                  if (uStack_44 == 0) {
joined_r0x0c8c15f6:
                    if (uVar7 == 0) {
                      uVar7 = (uint)*(ushort *)(pcVar11 + 2);
                      goto LAB_0c8c14b8;
                    }
                  }
LAB_0c8c15f8:
                  cVar2 = *(char *)(iVar9 + 8);
                  if (cVar2 == '\0') goto LAB_0c8c14f0;
                  if (cVar2 != '\x01') goto LAB_0c8c141c;
                  if (bVar10 != false) goto LAB_0c8c14e0;
                  goto LAB_0c8c1556;
                }
                if ((cVar12 == '\x01') && ((uStack_44 == 0 || (uStack_44 = uVar7, uVar7 == 0)))) {
LAB_0c8c140a:
                  cVar2 = *(char *)(iVar9 + 8);
                  if (cVar2 != '\0') {
                    if (cVar2 != '\x01') goto LAB_0c8c141c;
                    goto LAB_0c8c1556;
                  }
                  if (bVar10 == false) goto LAB_0c8c1542;
                  goto LAB_0c8c14f0;
                }
LAB_0c8c1580:
                uVar7 = (uint)*(ushort *)(pcVar11 + 2);
              }
              uVar8 = uVar8 + 1 & 0xff;
            } while (uVar8 < uVar7);
            cVar2 = *(char *)(iVar9 + 8);
          }
          if (cVar2 == '\0') {
            if ((bVar10 != false) || (uStack_44 != 0)) goto LAB_0c8c14f0;
LAB_0c8c1542:
            uVar7 = (uint)*(ushort *)(iVar9 + 0x10);
LAB_0c8c1544:
            cVar2 = '\0';
            bVar10 = false;
          }
          else if (cVar2 == '\x01') {
            if ((bVar10 == false) || (uStack_44 == 0)) goto LAB_0c8c1556;
LAB_0c8c14e0:
            cVar2 = '\x01';
            uVar7 = (uint)*(ushort *)(iVar9 + 0x10);
            bVar10 = true;
          }
          else {
LAB_0c8c141c:
            uVar7 = (uint)*(ushort *)(iVar9 + 0x10);
          }
        }
        uVar4 = uVar4 + 1;
      } while ((uVar4 & 0xffff) < uVar7);
    }
  }
  else {
LAB_0c8c14f0:
    bVar10 = true;
  }
  cVar2 = *(char *)(param_1 + 0x41);
  *(bool *)(param_1 + 0x41) = bVar10;
  *(char *)(param_1 + 0x40) = cVar2;
  if (((bool)cVar2 != bVar10) && (*(int *)(param_1 + 8) != 0)) {
    uStack_40 = *(undefined4 *)(param_1 + 0x38);
    uStack_3c = *(undefined4 *)(param_1 + 0x3c);
    uStack_38 = *(undefined4 *)(param_1 + 0x40);
    uStack_34 = *(undefined4 *)(param_1 + 0x44);
    FUN_0ca4ef40(6,0,0x2ccc9a04,0x2cc66bd0,0x2cdfd734,bVar10);
    (**(code **)(param_1 + 8))(&uStack_40);
  }
  return;
}


