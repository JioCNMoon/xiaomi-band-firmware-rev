// FUN_0cb6b07c @ 0xcb6b07c  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0cb6b07c(int param_1,int param_2,int param_3)

{
  short sVar1;
  char cVar2;
  undefined1 *puVar3;
  undefined4 *puVar4;
  undefined2 *puVar5;
  byte bVar6;
  uint uVar7;
  int iVar8;
  undefined1 *puVar9;
  int iVar10;
  char *pcVar11;
  char *pcVar12;
  int iStack_30;
  undefined4 uStack_2c;
  
  puVar9 = *(undefined1 **)(param_1 + 0x140);
  iStack_30 = 0;
  uStack_2c = 0;
  for (; puVar9 != (undefined1 *)0x0; puVar9 = *(undefined1 **)(puVar9 + -8)) {
    puVar3 = (undefined1 *)FUN_0cb5fbec(8);
    *puVar3 = *puVar9;
    puVar3[1] = puVar9[1] & 6;
    FUN_0cb5fc0c(&iStack_30);
  }
  iVar10 = *(int *)(param_1 + 0x48);
joined_r0x0cb6b0be:
  while( true ) {
    while( true ) {
      if (((iVar10 == 0) || (*(int *)(param_1 + 0x60) == iVar10)) ||
         (bVar6 = *(byte *)(iVar10 + 0x17) & 4, (*(byte *)(iVar10 + 0x17) & 4) != 0)) {
        iVar10 = iStack_30;
        if (param_2 != 0) {
          while (iVar8 = iVar10, iVar8 != 0) {
            iVar10 = *(int *)(iVar8 + -8);
            if (-1 < (int)((uint)*(byte *)(iVar8 + 1) << 0x1e)) {
              FUN_0cb5fd00(&iStack_30,iVar8);
              FUN_0cbb5f4c(iVar8 + -8);
            }
          }
        }
        puVar9 = (undefined1 *)FUN_0cb5fca8(&iStack_30);
        while (puVar9 != (undefined1 *)0x0) {
          if (*(int *)(puVar9 + 4) == 0) {
            uVar7 = ((uint)(byte)puVar9[1] << 0x1d) >> 0x1f;
          }
          else {
            uVar7 = (uint)**(byte **)(param_3 + 4);
          }
          if (uVar7 != 0) {
            puVar4 = (undefined4 *)FUN_0cbb5f3c(8);
            *puVar4 = 0;
            puVar4[1] = 0;
            *(undefined1 *)((int)puVar4 + 1) = 1;
            *(undefined1 *)((int)puVar4 + 2) = *puVar9;
            iVar10 = FUN_0cb62bdc(puVar4,param_3,0x8966039);
            *(byte *)(iVar10 + 0x17) = *(byte *)(iVar10 + 0x17) | 4;
            FUN_0cb66260(param_1,iVar10,4,0,0);
            FUN_0cb5fc68(param_1 + 0x48,param_3,iVar10);
            if ((*(int *)(param_1 + 0x60) == 0) || (param_3 == *(int *)(param_1 + 0x60))) {
              *(int *)(param_1 + 0x60) = iVar10;
            }
            puVar5 = (undefined2 *)FUN_0cbb5f3c(8);
            *(undefined4 *)(puVar5 + 1) = 0;
            puVar5[3] = 0;
            *puVar5 = 0x101;
            *(undefined1 *)(puVar5 + 1) = *puVar9;
            iVar8 = *(int *)(param_3 + -8);
            iVar10 = FUN_0cb62bdc(puVar5,param_3,0x8966039);
            *(byte *)(iVar10 + 0x17) = *(byte *)(iVar10 + 0x17) | 4;
            FUN_0cb66260(param_1,iVar10,4,0,0);
            FUN_0cb5fc68(param_1 + 0x48,iVar8,iVar10);
            if ((*(int *)(param_1 + 0x60) == 0) || (iVar8 == *(int *)(param_1 + 0x60))) {
              *(int *)(param_1 + 0x60) = iVar10;
            }
          }
          FUN_0cbb5f4c(puVar9 + -8);
          puVar9 = (undefined1 *)FUN_0cb5fca8(&iStack_30);
        }
        return;
      }
      sVar1 = *(short *)(iVar10 + 0x14);
      pcVar12 = *(char **)(iVar10 + 4);
      if (sVar1 != 0x2036) break;
      pcVar11 = (char *)FUN_0cb5fd54(&iStack_30,bVar6,1,pcVar12);
      if (pcVar11 == (char *)0x0) {
        pcVar11 = (char *)FUN_0cb5fbec(8);
        *pcVar11 = *pcVar12;
        FUN_0cb5fc0c(&iStack_30,pcVar11);
      }
      if (pcVar12[0x13] == '\0') {
        pcVar11[1] = pcVar11[1] & 0xfd;
        iVar10 = *(int *)(iVar10 + -8);
      }
      else {
        pcVar11[1] = pcVar11[1] | 2;
        iVar10 = *(int *)(iVar10 + -8);
      }
    }
    if (sVar1 == 0x2039) break;
    iVar8 = iStack_30;
    if (sVar1 == 0x203c) {
      iVar8 = FUN_0cb5fd54(&iStack_30,bVar6,1,pcVar12);
      if ((iVar8 == 0) || ((int)((uint)*(byte *)(iVar8 + 1) << 0x1d) < 0)) goto LAB_0cb6b108;
      FUN_0cb5fd00(&iStack_30,iVar8);
      FUN_0cbb5f4c(iVar8 + -8);
      iVar10 = *(int *)(iVar10 + -8);
    }
    else {
      for (; iVar8 != 0; iVar8 = *(int *)(iVar8 + -8)) {
        if ((int)((uint)*(byte *)(iVar8 + 1) << 0x1d) < 0) goto LAB_0cb6b108;
      }
      FUN_0cb5fd30(&iStack_30);
      iVar10 = *(int *)(iVar10 + -8);
    }
  }
  cVar2 = pcVar12[1];
  if (*pcVar12 == '\0') {
    if (cVar2 != '\0') {
      pcVar11 = pcVar12 + (uint)(byte)(cVar2 - 1) * 6 + 2;
      do {
        iVar8 = FUN_0cb5fd54(&iStack_30,0,1,pcVar11);
        pcVar11 = pcVar11 + -6;
        if (iVar8 != 0) {
          *(int *)(iVar8 + 4) = iVar10;
          *(byte *)(iVar8 + 1) = *(byte *)(iVar8 + 1) & 0xfb;
        }
      } while (pcVar12 + -4 != pcVar11);
      iVar10 = *(int *)(iVar10 + -8);
      goto joined_r0x0cb6b0be;
    }
    if (iStack_30 != 0) {
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
  }
  else if (cVar2 != '\0') {
    pcVar11 = pcVar12 + (uint)(byte)(cVar2 - 1) * 6 + 2;
    do {
      iVar8 = FUN_0cb5fd54(&iStack_30,0,1,pcVar11);
      pcVar11 = pcVar11 + -6;
      if (iVar8 != 0) {
        *(int *)(iVar8 + 4) = iVar10;
        *(byte *)(iVar8 + 1) = *(byte *)(iVar8 + 1) | 4;
      }
    } while (pcVar11 != pcVar12 + -4);
    iVar10 = *(int *)(iVar10 + -8);
    goto joined_r0x0cb6b0be;
  }
LAB_0cb6b108:
  iVar10 = *(int *)(iVar10 + -8);
  goto joined_r0x0cb6b0be;
}


