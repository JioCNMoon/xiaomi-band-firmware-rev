// FUN_0c2a90e0 @ 0xc2a90e0  (thumb)

int FUN_0c2a90e0(int param_1,int param_2,undefined4 param_3)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  byte *pbVar6;
  int iVar7;
  int *piVar8;
  char *pcVar9;
  undefined4 *puVar10;
  char *pcVar11;
  int iVar12;
  undefined4 *puVar13;
  undefined4 auStack_30 [3];
  
  iVar12 = *(int *)(param_1 + 0x18);
  if (param_2 == 0) {
    if ((*(byte *)(iVar12 + 0x1c0) & 9) != 1) {
      iVar7 = 1;
      auStack_30[0] = *(undefined4 *)(param_1 + 0x208);
      goto LAB_0c2a910a;
    }
    auStack_30[0] = *(undefined4 *)(param_1 + 0x208);
    if ((int)((uint)*(byte *)(param_1 + 0x65b) << 0x1e) < 0) {
      iVar7 = 2;
      auStack_30[1] = *(undefined4 *)(param_1 + 0x454);
      goto LAB_0c2a910a;
    }
  }
  else {
    if ((int)((uint)*(byte *)(param_1 + 0x65b) << 0x1e) < 0) {
      auStack_30[0] = *(undefined4 *)(param_1 + 0x454);
    }
    else {
      auStack_30[0] = *(undefined4 *)(param_1 + 0x208);
    }
  }
  iVar7 = 1;
LAB_0c2a910a:
  puVar10 = auStack_30;
  puVar13 = puVar10 + iVar7;
  do {
    piVar8 = (int *)*puVar10;
    while (piVar8 != (int *)0x0) {
      pcVar5 = (char *)FUN_0ca4edf8(*piVar8,0x3a);
      if (pcVar5 == (char *)0x0) {
        pcVar5 = (char *)FUN_0ca4edf8(*piVar8,0x3b);
        if (pcVar5 != (char *)0x0) {
          bVar1 = pcVar5[1];
          pcVar4 = pcVar5;
          while( true ) {
            uVar3 = (uint)bVar1;
            if (uVar3 == 0) break;
            if ((uVar3 != 0x20) && (4 < uVar3 - 9)) goto LAB_0c2a9122;
            bVar1 = pcVar4[2];
            pcVar4 = pcVar4 + 1;
          }
          pcVar9 = (char *)*piVar8;
          if (*pcVar4 == ';') {
            pcVar11 = (char *)(*pcRam200d300c)(pcVar9);
            if (pcVar11 == (char *)0x0) {
              FUN_0c29e2d8(param_3);
              return 0x1b;
            }
            pcVar11[(int)pcVar4 - *piVar8] = ':';
            pcVar9 = (char *)*piVar8;
            pcVar5 = pcVar11 + ((int)pcVar4 - (int)pcVar9);
          }
          else {
            pcVar11 = (char *)0x0;
          }
          goto LAB_0c2a9138;
        }
LAB_0c2a9122:
        piVar8 = (int *)piVar8[1];
      }
      else {
        pcVar11 = (char *)0x0;
        pcVar9 = (char *)*piVar8;
LAB_0c2a9138:
        if (pcVar5 == pcVar9) goto LAB_0c2a9122;
        pbVar6 = (byte *)(pcVar5 + 1);
        bVar1 = pcVar5[1];
        while (uVar3 = (uint)bVar1, uVar3 != 0) {
          if ((uVar3 != 0x20) && (4 < uVar3 - 9)) {
            iVar7 = *(int *)(param_1 + 0xcbc);
            if (pcVar11 != (char *)0x0) {
              pcVar9 = pcVar11;
            }
            goto joined_r0x0c2a915a;
          }
          pbVar6 = pbVar6 + 1;
          bVar1 = *pbVar6;
        }
        if (pcVar11 == (char *)0x0) goto LAB_0c2a9122;
        iVar7 = *(int *)(param_1 + 0xcbc);
        pcVar9 = pcVar11;
joined_r0x0c2a915a:
        if ((iVar7 == 0) || (iVar7 = FUN_0c2be474(pcVar9,0x2cbea5fc,5), iVar7 == 0)) {
          cVar2 = *(char *)(param_1 + 0xcde);
          if (cVar2 == '\x02') {
            iVar7 = FUN_0c2be474(pcVar9,0x2cbe6224,0xd);
            if (iVar7 == 0) {
              cVar2 = *(char *)(param_1 + 0xcde);
              goto joined_r0x0c2a9294;
            }
          }
          else {
joined_r0x0c2a9294:
            if ((((((cVar2 != '\x03') || (iVar7 = FUN_0c2be474(pcVar9,0x2cbe6224,0xd), iVar7 == 0))
                  && ((-1 < (int)((uint)*(byte *)(iVar12 + 0x1c2) << 0x1f) ||
                      (iVar7 = FUN_0c2be474(pcVar9,0x2cbe7d3c,0xf), iVar7 == 0)))) &&
                 ((*(int *)(param_1 + 0xcc8) == 0 ||
                  (iVar7 = FUN_0c2be474(pcVar9,0x2cbe7d4c,0xb), iVar7 == 0)))) &&
                ((*(byte *)(iVar12 + 0x311) < 0x14 ||
                 (iVar7 = FUN_0c2be474(pcVar9,0x2cbe7d58,0x12), iVar7 == 0)))) &&
               (((iVar7 = FUN_0c2be474(pcVar9,0x2cbea604,0xe), iVar7 == 0 &&
                 (iVar7 = FUN_0c2be474(pcVar9,0x2cbe8d6c,7), iVar7 == 0)) ||
                (iVar7 = FUN_0c2c73b4(param_1), iVar7 != 0)))) {
              iVar7 = FUN_0c29e4a8(param_3,0x2cbeb158,pcVar9);
              if (pcVar11 != (char *)0x0) {
                (*pcRam200d3014)(pcVar11);
              }
              if (iVar7 != 0) {
                return iVar7;
              }
              goto LAB_0c2a9122;
            }
          }
          if (pcVar11 != (char *)0x0) {
            (*pcRam200d3014)(pcVar11);
          }
          goto LAB_0c2a9122;
        }
        if (pcVar11 == (char *)0x0) goto LAB_0c2a9122;
        (*pcRam200d3014)(pcVar11);
        piVar8 = (int *)piVar8[1];
      }
    }
    puVar10 = puVar10 + 1;
    if (puVar13 == puVar10) {
      return 0;
    }
  } while( true );
}


