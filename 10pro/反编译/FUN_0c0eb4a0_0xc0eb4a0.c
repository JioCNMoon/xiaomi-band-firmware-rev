// FUN_0c0eb4a0 @ 0xc0eb4a0  (thumb)

uint FUN_0c0eb4a0(uint *param_1,char *param_2,uint param_3)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  code *pcVar7;
  int iVar8;
  undefined1 *puVar9;
  uint uVar10;
  char *pcVar11;
  uint uVar12;
  char *pcVar13;
  char *pcVar14;
  uint uVar15;
  uint uVar16;
  uint uStack_34;
  
  iVar8 = *(int *)(param_1[4] + 0x18);
  uVar6 = 0;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    uVar6 = getCurrentExceptionNumber();
    uVar6 = uVar6 & 0x1f;
  }
  if ((uVar6 == 0) && (iVar3 = FUN_0c145f60(), iVar3 == 0)) {
    uVar6 = lv_cache_entry_dec_ref(iVar8 + 0x44);
    if ((int)uVar6 < 0) {
      return uVar6;
    }
    uVar10 = ((*param_1 ^ 0x40) << 0x19) >> 0x1f;
    (**(code **)(*(int *)(iVar8 + 0xa4) + 0x34))(iVar8,0);
    uVar6 = param_3;
    uStack_34 = param_3;
    if (param_3 != 0) {
      do {
        uVar5 = *(uint *)(iVar8 + 0x14);
        cVar1 = *param_2;
        if ((int)(uVar5 << 0x1f) < 0) {
          if (cVar1 != '\r') {
            if (cVar1 == '\n') goto LAB_0c0eb63a;
            goto LAB_0c0eb616;
          }
          if (-1 < (int)(uVar5 << 0x1c)) goto LAB_0c0eb616;
LAB_0c0eb63a:
          if (((uVar5 & 0x24) == 0) ||
             (uStack_34 = FUN_0c0eac88(iVar8,0xd,uVar10), -1 < (int)uStack_34)) {
            uStack_34 = FUN_0c0eac88(iVar8,10,uVar10);
            goto joined_r0x0c0eb64e;
          }
LAB_0c0eb650:
          if (uVar6 < param_3) {
            uStack_34 = param_3 - uVar6;
          }
          break;
        }
LAB_0c0eb616:
        uStack_34 = FUN_0c0eac88(iVar8,cVar1,uVar10);
joined_r0x0c0eb64e:
        if ((int)uStack_34 < 0) goto LAB_0c0eb650;
        uVar6 = uVar6 - 1;
        param_2 = param_2 + 1;
        uStack_34 = param_3;
      } while (uVar6 != 0);
    }
    if (*(short *)(iVar8 + 0x54) != *(short *)(iVar8 + 0x56)) {
      iVar3 = *(int *)(iVar8 + 0xa4);
      if (*(code **)(iVar3 + 0x2c) != (code *)0x0) {
        (**(code **)(iVar3 + 0x2c))(iVar8);
        iVar3 = *(int *)(iVar8 + 0xa4);
      }
      (**(code **)(iVar3 + 0x34))(iVar8,1);
    }
    FUN_0c12697c(iVar8 + 0x44);
    return uStack_34;
  }
  uVar6 = 0;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    uVar6 = getBasePriority();
  }
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    setBasePriority(0x80);
  }
  uVar5 = *(uint *)(iVar8 + 0x14) & 1;
  uVar10 = param_3;
  if (uVar5 != 0) {
    if (param_3 == 0) goto LAB_0c0eb5c6;
    uVar10 = 0;
    pcVar13 = param_2;
    uVar15 = 0;
    do {
      while( true ) {
        pcVar11 = param_2 + uVar10;
        pcVar14 = pcVar13 + 1;
        uVar16 = uVar15 + 1;
        if (*pcVar13 == '\r') break;
        if ((*pcVar13 == '\n') && ((*(uint *)(iVar8 + 0x14) & 0x24) != 0)) {
          for (iVar3 = uVar15 - uVar10; iVar3 != 0; iVar3 = iVar3 + -1) {
            while( true ) {
              do {
                iVar4 = (**(code **)(*(int *)(iVar8 + 0xa4) + 0x38))(iVar8);
              } while (iVar4 == 0);
              pcVar7 = *(code **)(*(int *)(iVar8 + 0xa4) + 0x48);
              if (pcVar7 == (code *)0x0) break;
              iVar4 = (*pcVar7)(iVar8,pcVar11,iVar3);
              if (0 < iVar4) {
                iVar3 = iVar3 - iVar4;
                pcVar11 = pcVar11 + iVar4;
                if (iVar3 == 0) goto LAB_0c0eb6ec;
              }
            }
            (**(code **)(*(int *)(iVar8 + 0xa4) + 0x30))(iVar8,*pcVar11);
            pcVar11 = pcVar11 + 1;
          }
LAB_0c0eb6ec:
          puVar9 = (undefined1 *)0x2cb3204c;
          uVar12 = uVar5;
          do {
            while( true ) {
              do {
                iVar3 = (**(code **)(*(int *)(iVar8 + 0xa4) + 0x38))(iVar8);
              } while (iVar3 == 0);
              pcVar7 = *(code **)(*(int *)(iVar8 + 0xa4) + 0x48);
              uVar10 = uVar15;
              pcVar11 = pcVar13;
              if (pcVar7 == (code *)0x0) break;
              iVar3 = (*pcVar7)(iVar8,puVar9,uVar12);
              if (0 < iVar3) {
                uVar12 = uVar12 - iVar3;
                puVar9 = puVar9 + iVar3;
                if (uVar12 == 0) goto LAB_0c0eb4fe;
              }
            }
            uVar12 = uVar12 - 1;
            (**(code **)(*(int *)(iVar8 + 0xa4) + 0x30))(iVar8,*puVar9);
            puVar9 = puVar9 + 1;
          } while (uVar12 != 0);
        }
LAB_0c0eb4fe:
        pcVar13 = pcVar14;
        uVar15 = uVar16;
        if (param_3 == uVar16) goto LAB_0c0eb592;
      }
      if (-1 < *(int *)(iVar8 + 0x14) << 0x1c) goto LAB_0c0eb4fe;
      for (iVar3 = uVar15 - uVar10; iVar3 != 0; iVar3 = iVar3 + -1) {
        while( true ) {
          do {
            iVar4 = (**(code **)(*(int *)(iVar8 + 0xa4) + 0x38))(iVar8);
          } while (iVar4 == 0);
          pcVar7 = *(code **)(*(int *)(iVar8 + 0xa4) + 0x48);
          if (pcVar7 == (code *)0x0) break;
          iVar4 = (*pcVar7)(iVar8,pcVar11,iVar3);
          if (0 < iVar4) {
            iVar3 = iVar3 - iVar4;
            pcVar11 = pcVar11 + iVar4;
            if (iVar3 == 0) goto LAB_0c0eb556;
          }
        }
        (**(code **)(*(int *)(iVar8 + 0xa4) + 0x30))(iVar8,*pcVar11);
        pcVar11 = pcVar11 + 1;
      }
LAB_0c0eb556:
      puVar9 = (undefined1 *)0x2cb32300;
      uVar10 = uVar5;
      do {
        while( true ) {
          do {
            iVar3 = (**(code **)(*(int *)(iVar8 + 0xa4) + 0x38))(iVar8);
          } while (iVar3 == 0);
          pcVar7 = *(code **)(*(int *)(iVar8 + 0xa4) + 0x48);
          if (pcVar7 == (code *)0x0) break;
          iVar3 = (*pcVar7)(iVar8,puVar9,uVar10);
          if (0 < iVar3) {
            uVar10 = uVar10 - iVar3;
            puVar9 = puVar9 + iVar3;
            if (uVar10 == 0) goto LAB_0c0eb588;
          }
        }
        uVar10 = uVar10 - 1;
        (**(code **)(*(int *)(iVar8 + 0xa4) + 0x30))(iVar8,*puVar9);
        puVar9 = puVar9 + 1;
      } while (uVar10 != 0);
LAB_0c0eb588:
      uVar10 = uVar16;
      pcVar11 = pcVar14;
      pcVar13 = pcVar14;
      uVar15 = uVar16;
    } while (param_3 != uVar16);
LAB_0c0eb592:
    uVar10 = param_3 - uVar10;
    param_2 = pcVar11;
  }
  for (; uVar10 != 0; uVar10 = uVar10 - 1) {
    while( true ) {
      do {
        iVar3 = (**(code **)(*(int *)(iVar8 + 0xa4) + 0x38))(iVar8);
      } while (iVar3 == 0);
      pcVar7 = *(code **)(*(int *)(iVar8 + 0xa4) + 0x48);
      if (pcVar7 == (code *)0x0) break;
      iVar3 = (*pcVar7)(iVar8,param_2,uVar10);
      if (0 < iVar3) {
        uVar10 = uVar10 - iVar3;
        param_2 = param_2 + iVar3;
        if (uVar10 == 0) goto LAB_0c0eb5c6;
      }
    }
    (**(code **)(*(int *)(iVar8 + 0xa4) + 0x30))(iVar8,*param_2);
    param_2 = param_2 + 1;
  }
LAB_0c0eb5c6:
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    setBasePriority(uVar6 & 0xff);
  }
  return param_3;
}


