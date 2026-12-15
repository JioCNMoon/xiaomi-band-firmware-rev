// FUN_0c1a26dc @ 0xc1a26dc  (thumb)

void FUN_0c1a26dc(int *param_1,char *param_2)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  
  switch(*param_2) {
  case '\t':
    *param_2 = '\b';
    *(uint *)(param_2 + 8) = (uint)(byte)param_2[8];
    return;
  case '\n':
    uVar3 = FUN_0c1a1be4(param_1,*(int *)(param_2 + 8) << 0x10 | 9);
    *(undefined4 *)(param_2 + 8) = uVar3;
    *param_2 = '\x11';
    return;
  case '\v':
    iVar4 = **(int **)(param_1[2] + 0x44);
    puVar5 = (undefined4 *)(iVar4 + *(int *)(param_2 + 8) * 0x18);
    switch(*(byte *)(puVar5 + 2) & 0x3f) {
    case 0:
      *param_2 = '\x01';
      break;
    case 1:
      *param_2 = '\x03';
      break;
    case 3:
      *param_2 = '\x06';
      uVar3 = puVar5[1];
      *(undefined4 *)(param_2 + 8) = *puVar5;
      *(undefined4 *)(param_2 + 0xc) = uVar3;
      break;
    case 4:
    case 0x14:
      *param_2 = '\a';
      *(undefined4 *)(param_2 + 8) = *(undefined4 *)(iVar4 + *(int *)(param_2 + 8) * 0x18);
      break;
    case 0x11:
      *param_2 = '\x02';
      break;
    case 0x13:
      *param_2 = '\x05';
      uVar3 = puVar5[1];
      *(undefined4 *)(param_2 + 8) = *puVar5;
      *(undefined4 *)(param_2 + 0xc) = uVar3;
    }
    break;
  case '\f':
    uVar6 = (uint)(byte)param_2[10];
    iVar4 = (int)*(short *)(param_2 + 8);
    if (iVar4 < (int)uVar6) {
      iVar2 = FUN_0c1b0afc();
      if (iVar2 <= (int)uVar6) {
        *(char *)(param_1 + 0xd) = (char)param_1[0xd] + -1;
      }
      iVar2 = FUN_0c1b0afc(param_1);
      if (iVar4 < iVar2) goto code_r0x0c1a2820;
    }
    else {
      iVar2 = FUN_0c1b0afc();
      if (iVar2 <= iVar4) {
        *(char *)(param_1 + 0xd) = (char)param_1[0xd] + -1;
      }
      iVar4 = FUN_0c1b0afc(param_1);
      if ((int)uVar6 < iVar4) goto code_r0x0c1a2820;
    }
    *(char *)(param_1 + 0xd) = (char)param_1[0xd] + -1;
code_r0x0c1a2820:
    uVar3 = FUN_0c1a1be4(param_1,(int)*(short *)(param_2 + 8) << 0x18 |
                                 (uint)(byte)param_2[10] << 0x10 | 0xc);
    *(undefined4 *)(param_2 + 8) = uVar3;
    *param_2 = '\x11';
    return;
  case '\r':
    uVar3 = FUN_0c1a1be4(param_1,(int)*(short *)(param_2 + 8) << 0x18 |
                                 (uint)(byte)param_2[10] << 0x10 | 0xb);
    *(undefined4 *)(param_2 + 8) = uVar3;
    *param_2 = '\x11';
    return;
  case '\x0e':
    bVar1 = param_2[10];
    iVar4 = FUN_0c1b0afc();
    if (iVar4 <= (int)(uint)bVar1) {
      *(char *)(param_1 + 0xd) = (char)param_1[0xd] + -1;
    }
    uVar3 = FUN_0c1a1be4(param_1,(int)*(short *)(param_2 + 8) << 0x18 |
                                 (uint)(byte)param_2[10] << 0x10 | 0xd);
    *(undefined4 *)(param_2 + 8) = uVar3;
    *param_2 = '\x11';
    break;
  case '\x0f':
    bVar1 = param_2[10];
    iVar4 = FUN_0c1b0afc();
    if (iVar4 <= (int)(uint)bVar1) {
      *(char *)(param_1 + 0xd) = (char)param_1[0xd] + -1;
    }
    uVar3 = FUN_0c1a1be4(param_1,(int)*(short *)(param_2 + 8) << 0x18 |
                                 (uint)(byte)param_2[10] << 0x10 | 0xe);
    *(undefined4 *)(param_2 + 8) = uVar3;
    *param_2 = '\x11';
    return;
  case '\x12':
  case '\x13':
    iVar4 = *(int *)(param_2 + 8);
    if (*param_2 == '\x12') {
      *param_2 = '\b';
      *(uint *)(param_2 + 8) =
           (uint)(*(int *)(*(int *)(*param_1 + 0x34) + iVar4 * 4) << 0x11) >> 0x18;
    }
    else {
      *(uint *)(*(int *)(*param_1 + 0x34) + iVar4 * 4) =
           *(uint *)(*(int *)(*param_1 + 0x34) + iVar4 * 4) & 0xffffff | 0x2000000;
      *param_2 = '\x11';
    }
  }
  return;
}


