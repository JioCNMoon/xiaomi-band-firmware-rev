// FUN_0c13a9d4 @ 0xc13a9d4  (thumb)

int FUN_0c13a9d4(void)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  int iVar4;
  byte bVar5;
  byte *pbVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  char *unaff_r4;
  int unaff_r5;
  char *unaff_r6;
  int unaff_r7;
  int unaff_r10;
  int unaff_r11;
  char in_ZR;
  
code_r0x0c13a9d4:
  if (in_ZR == '\0') {
LAB_0c13a8c6:
    while (uVar8 = *(int *)(unaff_r7 + 0x14) + 1, uVar8 < *(uint *)(unaff_r7 + 0x10)) {
      while( true ) {
        uVar1 = *(undefined1 *)(unaff_r10 + uVar8);
        *(uint *)(unaff_r7 + 0x14) = uVar8;
        iVar4 = func_0x0c0667a4(0x2c63a471,uVar1);
        iVar7 = *(int *)(unaff_r7 + 0x14);
        if (iVar4 == 0) break;
        uVar8 = iVar7 + 1;
        if (*(uint *)(unaff_r7 + 0x10) == uVar8) goto LAB_0c13a8cc;
      }
      if (*(int *)(unaff_r7 + 0x10) == iVar7) break;
      while (*(uint *)(unaff_r7 + 0x14) < *(uint *)(unaff_r7 + 0x10)) {
        uVar1 = *(undefined1 *)(unaff_r10 + *(uint *)(unaff_r7 + 0x14));
        *(int *)(unaff_r7 + 8) = iVar7;
        iVar4 = func_0x0c0667a4(0x2c63a471,uVar1);
        iVar7 = *(int *)(unaff_r7 + 8);
        if (iVar4 != 0) break;
        *(int *)(unaff_r7 + 0x14) = *(int *)(unaff_r7 + 0x14) + 1;
      }
      if (*(char *)(unaff_r10 + iVar7) == '.') {
        iVar7 = iVar7 + 1;
      }
      uVar8 = *(int *)(unaff_r7 + 0x14) - iVar7;
      if (uVar8 <= *(uint *)(unaff_r7 + 0xc)) goto code_r0x0c13a9ae;
    }
LAB_0c13a8cc:
    if ((unaff_r4 == (char *)0x0) && (unaff_r6 == (char *)0x0)) {
      puVar2 = (undefined1 *)(unaff_r7 + 0x18);
      pbVar6 = (byte *)(**(int **)(unaff_r5 + 0x230) + -1);
      puVar3 = puVar2;
      while( true ) {
        pbVar6 = pbVar6 + 1;
        if (*pbVar6 == 0) break;
        *puVar3 = *(undefined1 *)(*pbVar6 + 0x2c6567e9);
        puVar3 = puVar3 + 1;
      }
      func_0x0c0669b4(puVar3,0x2c759b3c);
      unaff_r4 = (char *)func_0x0c12c280(puVar2);
      if (unaff_r4 == (char *)0x0) {
        iVar4 = free_incoming_data(0x2c656ead,puVar2);
        if (iVar4 == 0) {
          calllog_list_refresh(puVar2,puVar2,0x80);
          unaff_r4 = (char *)func_0x0c12c280(puVar2);
          if (unaff_r4 != (char *)0x0) goto LAB_0c13a924;
        }
        unaff_r4 = (char *)func_0x0c12c280(0x2c656e70);
        if ((unaff_r4 != (char *)0x0) ||
           (unaff_r4 = (char *)func_0x0c12c280(0x2c656e66), unaff_r4 != (char *)0x0))
        goto LAB_0c13a924;
      }
      else {
LAB_0c13a924:
        on_create();
      }
    }
    goto LAB_0c13a9fc;
  }
  goto LAB_0c13a9e4;
code_r0x0c13a9ae:
  *(uint *)(unaff_r7 + 4) = uVar8;
  *(uint *)(unaff_r7 + 8) =
       (*(uint *)(unaff_r7 + 0xc) - *(int *)(unaff_r7 + 0x14)) + iVar7 + unaff_r11;
  iVar4 = alarm_del_cb(unaff_r10 + iVar7);
  if (iVar4 != 0) goto code_r0x0c13a9c4;
  goto LAB_0c13a8c6;
code_r0x0c13a9c4:
  if (*(int *)(unaff_r7 + 4) == *(int *)(unaff_r7 + 0xc)) goto LAB_0c13a9e4;
  in_ZR = *(char *)(*(int *)(unaff_r7 + 8) + -1) == '.';
  goto code_r0x0c13a9d4;
LAB_0c13a9e4:
  (*pcRam200a19cc)();
  unaff_r6 = (char *)0x0;
  (*pcRam200a19cc)();
  unaff_r4 = (char *)0x0;
LAB_0c13a9fc:
  (*pcRam200a19cc)();
  if (unaff_r4 == (char *)0x0) {
    if (unaff_r6 != (char *)0x0) goto LAB_0c13aaaa;
LAB_0c13aa22:
    bVar5 = *(byte *)(unaff_r5 + 0x208) & 0xfc;
LAB_0c13ab80:
    *(byte *)(unaff_r5 + 0x208) = bVar5;
    bVar5 = *(byte *)(unaff_r5 + 0x208);
    uVar8 = bVar5 & 3;
    if ((bVar5 & 3) != 0) {
      uVar8 = 1;
    }
    iVar4 = (uVar8 & 1) << 5;
    *(byte *)(unaff_r5 + 0x208) = bVar5 & 0xdf | (byte)iVar4;
    if ((uVar8 & 1) == 0) {
      *(byte *)(unaff_r5 + 0x208) = bVar5 & 0xd0;
      *(undefined1 *)(unaff_r5 + 0xb0) = 0;
    }
    else {
      iVar4 = 0;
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
      iVar4 = FUN_0c137dcc();
      (*pcRam200a19cc)(unaff_r4);
      if (iVar4 != 0) goto LAB_0c13a832;
    }
    if (unaff_r6 == (char *)0x0) {
LAB_0c13aace:
      if (*(int *)(unaff_r5 + 0x9c) == 0) {
        bVar5 = *(byte *)(unaff_r5 + 0x208) & 0xf6;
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
        bVar5 = *(byte *)(unaff_r5 + 0x208) | 1;
      }
      *(byte *)(unaff_r5 + 0x208) = bVar5;
      if (*(int *)(unaff_r5 + 0x7c) == 0) {
        bVar5 = *(byte *)(unaff_r5 + 0x208) & 0xfd;
      }
      else {
        if ((*(int *)(unaff_r5 + 0x9c) == 0) && (*(int *)(unaff_r5 + 0x94) == 0)) {
          *(undefined4 *)(unaff_r5 + 0x94) = *(undefined4 *)(unaff_r5 + 0xb4);
          *(undefined4 *)(unaff_r5 + 0xb4) = 0;
          (*pcRam200a19cc)(*(undefined4 *)(unaff_r5 + 0x98));
          uVar9 = *(undefined4 *)(unaff_r5 + 0xb8);
          *(undefined4 *)(unaff_r5 + 0xb8) = 0;
          *(undefined4 *)(unaff_r5 + 0x98) = uVar9;
        }
        bVar5 = *(byte *)(unaff_r5 + 0x208) | 2;
      }
      goto LAB_0c13ab80;
    }
    iVar4 = FUN_0c137dcc();
    (*pcRam200a19cc)(unaff_r6);
    if (iVar4 == 0) goto LAB_0c13aace;
  }
  unaff_r6 = (char *)0x0;
LAB_0c13a832:
  (*pcRam200a19cc)(unaff_r6);
  (*pcRam200a19cc)(0);
  return iVar4;
}


