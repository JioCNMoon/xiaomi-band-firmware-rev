// FUN_0c2c390c @ 0xc2c390c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c2c390c(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  byte bVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined1 uVar7;
  char cVar9;
  bool bVar10;
  short sVar8;
  
  uVar6 = *(uint *)(param_1 + 0xa8);
  if ((int)(uVar6 << 0x13) < 0) {
    bVar2 = *(byte *)((int)param_2 + 0x19);
    sVar8 = *(short *)(param_1 + 0x174);
    if (bVar2 == 3) {
      bVar10 = sVar8 == 0;
      if (bVar10) {
        sVar8 = 2;
      }
      uVar7 = (undefined1)sVar8;
      if (!bVar10) {
        uVar7 = 6;
      }
      *(undefined1 *)(param_2 + 6) = 8;
      iVar4 = *(int *)(param_1 + 0x168);
      *(undefined2 *)((int)param_2 + 0x16) = 0;
      *(undefined1 *)((int)param_2 + 0x19) = uVar7;
      if (iVar4 == 0) {
        FUN_0c2be4d4(param_1,0x2cb4fb80,uVar6,param_2,param_4);
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      if (-1 < (int)(uVar6 << 0x18)) goto LAB_0c2c39e4;
LAB_0c2c3abc:
      bVar2 = 8;
      goto LAB_0c2c3922;
    }
    if (sVar8 != 0) {
      bVar10 = (int)(uVar6 << 6) < 0;
      if (bVar10) {
        bVar2 = bVar2 | 4;
      }
      if (bVar10) {
        *(byte *)((int)param_2 + 0x19) = bVar2;
      }
    }
    bVar2 = *(byte *)(param_2 + 6);
    if (7 < bVar2) {
      *(undefined2 *)((int)param_2 + 0x16) = 0;
      goto LAB_0c2c391e;
    }
    *(undefined1 *)(param_2 + 6) = 8;
    *(undefined2 *)((int)param_2 + 0x16) = 0;
    if ((int)(uVar6 << 0x18) < 0) goto LAB_0c2c3abc;
LAB_0c2c39e4:
    param_2[10] = *(int *)(param_1 + 0x2f4);
  }
  else {
    bVar2 = *(byte *)(param_2 + 6);
LAB_0c2c391e:
    if ((int)(uVar6 << 0x18) < 0) {
LAB_0c2c3922:
      uVar3 = *(undefined4 *)(param_1 + 0x194);
      *(undefined4 *)((int)param_2 + 0xaa) = *(undefined4 *)(param_1 + 400);
      uVar1 = *(undefined2 *)(param_1 + 0x198);
      *(undefined4 *)((int)param_2 + 0xae) = uVar3;
      *(undefined2 *)((int)param_2 + 0xb2) = uVar1;
    }
    iVar4 = *(int *)(param_1 + 0x2f4);
    param_2[10] = iVar4;
    if (bVar2 == 0x10) {
      bVar10 = (int)(uVar6 << 5) < 0;
      if (bVar10) {
        iVar4 = 8;
      }
      if (bVar10) {
        *(char *)(param_2 + 6) = (char)iVar4;
      }
      iVar4 = uVar6 << 0x15;
      bVar10 = iVar4 < 0;
      if (bVar10) {
        iVar4 = 8;
      }
      if (bVar10) {
        *(char *)(param_2 + 6) = (char)iVar4;
      }
    }
  }
  if ((int)(uVar6 << 0x11) < 0) {
    *(byte *)((int)param_2 + 0x19) = *(byte *)((int)param_2 + 0x19) | 2;
  }
  if ((uVar6 & 0x600000) == 0) {
    uVar5 = (uint)*(byte *)((int)param_2 + 0x19);
    if (((-1 < (int)(uVar6 << 0x19)) || ((uVar5 & 0xfb) != 2)) || (*(int *)(param_1 + 0x230) == 0))
    goto LAB_0c2c39fa;
    if ((char)param_2[6] != '\b') goto LAB_0c2c3a02;
    uVar5 = 3;
    *(undefined1 *)((int)param_2 + 0x19) = 3;
    if ((uVar6 & 0x200) != 0) goto LAB_0c2c3986;
LAB_0c2c3a12:
    if (uVar5 == 3) goto LAB_0c2c3986;
LAB_0c2c3a1a:
    if ((uVar5 & 2) == 0) {
      cVar9 = '\x01';
    }
    else {
      cVar9 = '\x03';
    }
    *(char *)((int)param_2 + 0x1d) = cVar9;
    if ((uVar6 & 0x40000) != 0) goto LAB_0c2c3990;
    if ((int)(uVar5 << 0x1d) < 0) {
      *(char *)((int)param_2 + 0x1d) = cVar9 + '\x01';
      goto joined_r0x0c2c3a3e;
    }
LAB_0c2c399a:
    bVar2 = (byte)uVar5;
    if (((int)(uVar6 << 0x10) < 0) && ((uVar5 & 0xfd) == 0)) {
      *(char *)((int)param_2 + 0x1d) = *(char *)((int)param_2 + 0x1d) + '\x01';
      bVar10 = (int)(uVar6 << 7) < 0;
      if (bVar10) {
        bVar2 = bVar2 | 4;
      }
      if (bVar10) {
        *(byte *)((int)param_2 + 0x19) = bVar2;
      }
    }
  }
  else {
    uVar5 = *(byte *)((int)param_2 + 0x19) & 0xfffffffd;
    *(char *)((int)param_2 + 0x19) = (char)uVar5;
LAB_0c2c39fa:
    if (((uVar6 & 0x200) == 0) || ((char)param_2[6] != '\b')) {
LAB_0c2c3a02:
      if (((int)(uVar6 << 0x1d) < 0) && (*(byte *)(param_2 + 6) < 8)) {
        *(undefined1 *)(param_2 + 6) = 8;
      }
      goto LAB_0c2c3a12;
    }
    if (uVar5 != 3) {
      *(undefined1 *)(param_2 + 6) = 0x10;
      goto LAB_0c2c3a1a;
    }
LAB_0c2c3986:
    *(undefined1 *)((int)param_2 + 0x1d) = 1;
    if ((uVar6 & 0x40000) != 0) {
      uVar5 = 3;
LAB_0c2c3990:
      uVar5 = uVar5 & 0xfb;
      *(char *)((int)param_2 + 0x19) = (char)uVar5;
      *(undefined2 *)((int)param_2 + 0x16) = 0;
      goto LAB_0c2c399a;
    }
  }
joined_r0x0c2c3a3e:
  if ((int)(uVar6 << 0xb) < 0) {
    if (*(char *)(param_1 + 0x9c) != '\0') {
      *(char *)(param_2 + 6) = *(char *)(param_1 + 0x9c);
    }
    cVar9 = *(char *)(param_1 + 0x9d);
    if (cVar9 != '\0') {
      *(char *)((int)param_2 + 0x1d) = cVar9;
      goto LAB_0c2c3a52;
    }
  }
  cVar9 = *(char *)((int)param_2 + 0x1d);
LAB_0c2c3a52:
  bVar2 = (char)param_2[6] * cVar9;
  *(byte *)((int)param_2 + 0x1e) = bVar2;
  if (7 < bVar2) {
    iVar4 = *param_2 * (uint)(bVar2 >> 3);
    param_2[3] = iVar4;
    *(int *)(param_1 + 0x15c) = iVar4;
    return;
  }
  uVar6 = *param_2 * (uint)bVar2 + 7 >> 3;
  param_2[3] = uVar6;
  *(uint *)(param_1 + 0x15c) = uVar6;
  return;
}


