// FUN_0c13a956 @ 0xc13a956  (thumb)

int FUN_0c13a956(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  byte bVar6;
  uint uVar7;
  byte *pbVar8;
  int iVar9;
  char *unaff_r4;
  int unaff_r5;
  char *unaff_r6;
  int unaff_r7;
  int unaff_r8;
  char *unaff_r9;
  char *pcVar10;
  char *pcVar11;
  
  on_create();
  pcVar11 = *(char **)(unaff_r5 + 0x5c);
  pcVar10 = *(char **)(unaff_r8 + 0x580);
  if (((*(char **)(unaff_r8 + 0x580) == (char *)0x0) &&
      (pcVar10 = unaff_r9, unaff_r9 == (char *)0x0)) || (*pcVar10 == '\0')) {
LAB_0c13a8cc:
    if ((unaff_r4 == (char *)0x0) && (unaff_r6 == (char *)0x0)) {
      puVar4 = (undefined1 *)(unaff_r7 + 0x18);
      pbVar8 = (byte *)(**(int **)(unaff_r5 + 0x230) + -1);
      puVar5 = puVar4;
      while( true ) {
        pbVar8 = pbVar8 + 1;
        if (*pbVar8 == 0) break;
        *puVar5 = *(undefined1 *)(*pbVar8 + 0x2c6567e9);
        puVar5 = puVar5 + 1;
      }
      func_0x0c0669b4(puVar5,0x2c759b3c);
      unaff_r4 = (char *)func_0x0c12c280(puVar4);
      if (unaff_r4 == (char *)0x0) {
        iVar2 = free_incoming_data(0x2c656ead,puVar4);
        if (iVar2 == 0) {
          calllog_list_refresh(puVar4,puVar4,0x80);
          unaff_r4 = (char *)func_0x0c12c280(puVar4);
          if (unaff_r4 != (char *)0x0) goto LAB_0c13a924;
        }
        unaff_r4 = (char *)func_0x0c12c280(0x2c656e70);
        if ((unaff_r4 == (char *)0x0) &&
           (unaff_r4 = (char *)func_0x0c12c280(0x2c656e66), unaff_r4 == (char *)0x0))
        goto LAB_0c13a9fc;
      }
LAB_0c13a924:
      on_create();
    }
  }
  else {
    iVar2 = free_incoming_data(0x2c62af8b,pcVar10);
    if (iVar2 == 0) {
      uVar3 = func_0x0c434888(pcVar10);
      cVar1 = *pcVar11;
      *(undefined4 *)(unaff_r7 + 0x10) = uVar3;
      if (cVar1 == '[') {
        iVar2 = func_0x0c0667a4(pcVar11,0x5d);
        if (iVar2 == 0) goto LAB_0c13a8cc;
        pcVar11 = pcVar11 + 1;
        *(int *)(unaff_r7 + 0xc) = iVar2 - (int)pcVar11;
      }
      else {
        uVar3 = func_0x0c434888(pcVar11);
        *(undefined4 *)(unaff_r7 + 0xc) = uVar3;
      }
      uVar7 = 0;
      while (uVar7 < *(uint *)(unaff_r7 + 0x10)) {
        while( true ) {
          cVar1 = pcVar10[uVar7];
          *(uint *)(unaff_r7 + 0x14) = uVar7;
          iVar2 = func_0x0c0667a4(0x2c63a471,cVar1);
          iVar9 = *(int *)(unaff_r7 + 0x14);
          if (iVar2 == 0) break;
          uVar7 = iVar9 + 1;
          if (*(uint *)(unaff_r7 + 0x10) == uVar7) goto LAB_0c13a8cc;
        }
        if (*(int *)(unaff_r7 + 0x10) == iVar9) break;
        while (*(uint *)(unaff_r7 + 0x14) < *(uint *)(unaff_r7 + 0x10)) {
          cVar1 = pcVar10[*(uint *)(unaff_r7 + 0x14)];
          *(int *)(unaff_r7 + 8) = iVar9;
          iVar2 = func_0x0c0667a4(0x2c63a471,cVar1);
          iVar9 = *(int *)(unaff_r7 + 8);
          if (iVar2 != 0) break;
          *(int *)(unaff_r7 + 0x14) = *(int *)(unaff_r7 + 0x14) + 1;
        }
        if (pcVar10[iVar9] == '.') {
          iVar9 = iVar9 + 1;
        }
        uVar7 = *(int *)(unaff_r7 + 0x14) - iVar9;
        if (uVar7 <= *(uint *)(unaff_r7 + 0xc)) {
          *(uint *)(unaff_r7 + 4) = uVar7;
          *(char **)(unaff_r7 + 8) =
               pcVar11 + (*(uint *)(unaff_r7 + 0xc) - *(int *)(unaff_r7 + 0x14)) + iVar9;
          iVar2 = alarm_del_cb(pcVar10 + iVar9);
          if ((iVar2 != 0) &&
             ((*(int *)(unaff_r7 + 4) == *(int *)(unaff_r7 + 0xc) ||
              (*(char *)(*(int *)(unaff_r7 + 8) + -1) == '.')))) goto LAB_0c13a9e4;
        }
        uVar7 = *(int *)(unaff_r7 + 0x14) + 1;
      }
      goto LAB_0c13a8cc;
    }
LAB_0c13a9e4:
    (*pcRam200a19cc)();
    unaff_r6 = (char *)0x0;
    (*pcRam200a19cc)();
    unaff_r4 = (char *)0x0;
  }
LAB_0c13a9fc:
  (*pcRam200a19cc)();
  if (unaff_r4 == (char *)0x0) {
    if (unaff_r6 != (char *)0x0) goto LAB_0c13aaaa;
LAB_0c13aa22:
    bVar6 = *(byte *)(unaff_r5 + 0x208) & 0xfc;
LAB_0c13ab80:
    *(byte *)(unaff_r5 + 0x208) = bVar6;
    bVar6 = *(byte *)(unaff_r5 + 0x208);
    uVar7 = bVar6 & 3;
    if ((bVar6 & 3) != 0) {
      uVar7 = 1;
    }
    iVar2 = (uVar7 & 1) << 5;
    *(byte *)(unaff_r5 + 0x208) = bVar6 & 0xdf | (byte)iVar2;
    if ((uVar7 & 1) == 0) {
      *(byte *)(unaff_r5 + 0x208) = bVar6 & 0xd0;
      *(undefined1 *)(unaff_r5 + 0xb0) = 0;
    }
    else {
      iVar2 = 0;
    }
  }
  else {
    if (((*(int *)(unaff_r5 + 0x2b4) == 0) && (*unaff_r4 != '\0')) &&
       (-1 < *(int *)(*(int *)(unaff_r5 + 0x230) + 0x4c) << 0x1b)) {
      if (unaff_r6 != (char *)0x0) goto LAB_0c13aaaa;
LAB_0c13aac4:
      unaff_r6 = (char *)0x0;
    }
    else {
      (*pcRam200a19cc)(unaff_r4);
      if (unaff_r6 == (char *)0x0) goto LAB_0c13aa22;
      unaff_r4 = (char *)0x0;
LAB_0c13aaaa:
      if ((*unaff_r6 == '\0') || (*(int *)(*(int *)(unaff_r5 + 0x230) + 0x4c) << 0x1b < 0)) {
        (*pcRam200a19cc)(unaff_r6);
        if (unaff_r4 == (char *)0x0) goto LAB_0c13aa22;
        goto LAB_0c13aac4;
      }
    }
    if (unaff_r4 != (char *)0x0) {
      *(uint *)(unaff_r7 + 0x14) = (uint)*(byte *)(unaff_r5 + 0xb0);
      iVar2 = FUN_0c137dcc();
      (*pcRam200a19cc)(unaff_r4);
      if (iVar2 != 0) goto LAB_0c13a832;
    }
    if (unaff_r6 == (char *)0x0) {
LAB_0c13aace:
      if (*(int *)(unaff_r5 + 0x9c) == 0) {
        bVar6 = *(byte *)(unaff_r5 + 0x208) & 0xf6;
      }
      else {
        if ((*(uint *)(*(int *)(unaff_r5 + 0x230) + 0x44) & 3) == 0) {
          if ((*(int *)(*(int *)(unaff_r5 + 0x230) + 0x4c) << 0x14 < 0) &&
             (-1 < (int)((uint)*(byte *)(unaff_r5 + 0x208) << 0x1c))) {
            *(undefined4 *)(unaff_r5 + 0x230) = 0x2c6570fc;
          }
          else {
            *(byte *)(unaff_r5 + 0x208) = *(byte *)(unaff_r5 + 0x208) | 8;
          }
        }
        bVar6 = *(byte *)(unaff_r5 + 0x208) | 1;
      }
      *(byte *)(unaff_r5 + 0x208) = bVar6;
      if (*(int *)(unaff_r5 + 0x7c) == 0) {
        bVar6 = *(byte *)(unaff_r5 + 0x208) & 0xfd;
      }
      else {
        if ((*(int *)(unaff_r5 + 0x9c) == 0) && (*(int *)(unaff_r5 + 0x94) == 0)) {
          *(undefined4 *)(unaff_r5 + 0x94) = *(undefined4 *)(unaff_r5 + 0xb4);
          *(undefined4 *)(unaff_r5 + 0xb4) = 0;
          (*pcRam200a19cc)(*(undefined4 *)(unaff_r5 + 0x98));
          uVar3 = *(undefined4 *)(unaff_r5 + 0xb8);
          *(undefined4 *)(unaff_r5 + 0xb8) = 0;
          *(undefined4 *)(unaff_r5 + 0x98) = uVar3;
        }
        bVar6 = *(byte *)(unaff_r5 + 0x208) | 2;
      }
      goto LAB_0c13ab80;
    }
    iVar2 = FUN_0c137dcc();
    (*pcRam200a19cc)(unaff_r6);
    if (iVar2 == 0) goto LAB_0c13aace;
  }
  unaff_r6 = (char *)0x0;
LAB_0c13a832:
  (*pcRam200a19cc)(unaff_r6);
  (*pcRam200a19cc)(0);
  return iVar2;
}


