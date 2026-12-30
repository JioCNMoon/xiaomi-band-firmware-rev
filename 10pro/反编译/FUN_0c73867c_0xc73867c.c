// FUN_0c73867c @ 0xc73867c  (thumb)

void FUN_0c73867c(int param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4)

{
  byte bVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  byte bVar5;
  char *pcVar6;
  char cVar7;
  char *pcVar8;
  uint uVar9;
  undefined4 uVar10;
  byte bVar11;
  bool bVar12;
  char acStack_24 [4];
  undefined2 uStack_20;
  undefined2 uStack_1e;
  
  *(undefined1 *)(param_1 + 0x128) = param_2;
  *(undefined1 *)(param_1 + 0x129) = param_3;
  *(undefined1 *)(param_1 + 0x12a) = param_4;
  iVar2 = FUN_0c7358a4(0);
  if ((iVar2 != 0) && ((int)((uint)*(byte *)(iVar2 + 0x10a) << 0x1b) < 0)) {
    pcVar8 = *(char **)(param_1 + 0x130);
    uVar9 = *(uint *)(param_1 + 0x8c);
    if (pcVar8 == (char *)0x0) {
      acStack_24[2] = *(undefined1 *)(param_1 + 0x128);
      acStack_24[0] = '\0';
      acStack_24[1] = '\x01';
      if (*(char *)(param_1 + 0x129) == '\x01') {
        uStack_20 = 0x11;
        *(uint *)(param_1 + 0x8c) = uVar9 | 0x10;
        uStack_1e = 0x11;
      }
      else {
        if (*(char *)(param_1 + 0x12a) == '\x02') {
          *(uint *)(param_1 + 0x8c) = uVar9 & 0xffffffef | 0x200;
        }
        else {
          *(uint *)(param_1 + 0x8c) = uVar9 & 0xfffffdef;
          if (*(char *)(param_1 + 0x12a) == '\x01') {
            uStack_20 = 0x800;
            uStack_1e = 0x11;
            goto LAB_0c73885a;
          }
        }
        uStack_20 = 0x30;
        uStack_1e = uStack_20;
      }
LAB_0c73885a:
      bVar11 = 5;
      uVar10 = 9;
      pcVar8 = acStack_24;
    }
    else {
      *(uint *)(param_1 + 0x8c) = uVar9 & 0xfffffdef;
      bVar1 = pcVar8[1];
      bVar5 = bVar1 & 1;
      if ((bVar1 & 1) == 0) {
        uVar4 = 4;
        uVar10 = 9;
        bVar11 = 5;
      }
      else {
        uVar4 = 9;
        uVar10 = 0xe;
        bVar11 = 10;
        bVar5 = 5;
      }
      if ((bVar1 & 4) == 0) {
        uVar10 = uVar4;
        bVar11 = bVar5;
      }
    }
    pcVar3 = (char *)ctrl_data_init(uVar10);
    pcVar3[1] = *pcVar8;
    cVar7 = pcVar8[1];
    pcVar3[3] = bVar11;
    pcVar3[2] = cVar7;
    uVar9 = (uint)(byte)pcVar8[1];
    if ((int)(uVar9 << 0x1f) < 0) {
      pcVar6 = pcVar3 + 9;
      pcVar3[4] = pcVar8[2];
      pcVar3[6] = (char)((ushort)*(undefined2 *)(pcVar8 + 4) >> 8);
      pcVar3[5] = (char)*(undefined2 *)(pcVar8 + 4);
      pcVar3[8] = (char)((ushort)*(undefined2 *)(pcVar8 + 6) >> 8);
      pcVar3[7] = (char)*(undefined2 *)(pcVar8 + 6);
      uVar9 = (uint)(byte)pcVar8[1];
    }
    else {
      pcVar6 = pcVar3 + 4;
    }
    if ((int)(uVar9 << 0x1d) < 0) {
      *pcVar6 = pcVar8[3];
      pcVar6[2] = (char)((ushort)*(undefined2 *)(pcVar8 + 8) >> 8);
      pcVar6[1] = (char)*(undefined2 *)(pcVar8 + 8);
      pcVar6[4] = (char)((ushort)*(undefined2 *)(pcVar8 + 10) >> 8);
      pcVar6[3] = (char)*(undefined2 *)(pcVar8 + 10);
    }
    if (*(int *)(param_1 + 0x8c) << 8 < 0) {
      cVar7 = '\x01';
    }
    else {
      FUN_0c72b33c(param_1 + 0xc);
      cVar7 = *(char *)(param_1 + 0x6a);
      if (cVar7 != '\0') {
        cVar7 = '\x01';
      }
      *(uint *)(param_1 + 0x8c) = *(uint *)(param_1 + 0x8c) & 0xffe7ffff;
    }
    *pcVar3 = cVar7;
    if (*(char **)(param_1 + 0x130) == pcVar8) {
      status_init(pcVar8);
      *(undefined4 *)(param_1 + 0x130) = 0;
    }
    uVar10 = 0x8a42041;
    goto LAB_0c738708;
  }
  pcVar3 = (char *)ctrl_data_init(8);
  pcVar3[0] = '\0';
  pcVar3[1] = '\0';
  pcVar3[2] = '\0';
  pcVar3[3] = '\0';
  pcVar3[4] = '\0';
  pcVar3[5] = '\0';
  pcVar3[6] = '\0';
  pcVar3[7] = '\0';
  pcVar8 = *(char **)(param_1 + 0x130);
  if (pcVar8 == (char *)0x0) {
    *pcVar3 = *(char *)(param_1 + 0x128);
    cVar7 = *(char *)(param_1 + 0x109);
    bVar12 = cVar7 < '\0';
    if (bVar12) {
      cVar7 = '\x02';
    }
    if (bVar12) {
      pcVar3[7] = cVar7;
    }
    uVar9 = *(uint *)(param_1 + 0x8c);
    if (*(char *)(param_1 + 0x129) == '\x01') {
      *(uint *)(param_1 + 0x8c) = uVar9 | 0x10;
      pcVar3[2] = '\x11';
      pcVar3[3] = '\0';
      pcVar3[4] = '\x11';
      pcVar3[5] = '\0';
      uVar9 = *(uint *)(param_1 + 0x8c);
    }
    else {
      if (*(char *)(param_1 + 0x12a) == '\x02') {
        *(uint *)(param_1 + 0x8c) = uVar9 & 0xffffffef | 0x200;
      }
      else {
        *(uint *)(param_1 + 0x8c) = uVar9 & 0xfffffdef;
        if (*(char *)(param_1 + 0x12a) == '\x01') {
          pcVar3[2] = '\0';
          pcVar3[3] = '\b';
          pcVar3[4] = '\x11';
          pcVar3[5] = '\0';
          uVar9 = *(uint *)(param_1 + 0x8c);
          goto LAB_0c7386e0;
        }
      }
      pcVar3[2] = '0';
      pcVar3[3] = '\0';
      pcVar3[4] = '0';
      pcVar3[5] = '\0';
      uVar9 = *(uint *)(param_1 + 0x8c);
    }
  }
  else {
    pcVar3[7] = *pcVar8;
    *pcVar3 = pcVar8[2];
    *(undefined2 *)(pcVar3 + 2) = *(undefined2 *)(pcVar8 + 4);
    *(undefined2 *)(pcVar3 + 4) = *(undefined2 *)(pcVar8 + 6);
    status_init(*(undefined4 *)(param_1 + 0x130));
    *(undefined4 *)(param_1 + 0x130) = 0;
    uVar9 = *(uint *)(param_1 + 0x8c) & 0xfffffdef;
    *(uint *)(param_1 + 0x8c) = uVar9;
  }
LAB_0c7386e0:
  if ((int)(uVar9 << 8) < 0) {
    cVar7 = '\x01';
  }
  else {
    FUN_0c72b33c(param_1 + 0xc);
    cVar7 = *(char *)(param_1 + 0x6a);
    if (cVar7 != '\0') {
      cVar7 = '\x01';
    }
    *(uint *)(param_1 + 0x8c) = *(uint *)(param_1 + 0x8c) & 0xffe7ffff;
  }
  uVar10 = 0x8a7200b;
  pcVar3[6] = cVar7;
LAB_0c738708:
  *(byte *)(param_1 + 0x120) = *(byte *)(param_1 + 0x120) & 0x7f;
  FUN_0c7380a8(param_1);
  uVar10 = FUN_0c72db64(pcVar3,0,uVar10);
  FUN_0c72dba8(param_1,uVar10);
  return;
}


