// norflash_api_buffer_is_free @ 0xc018d48  (FUN_0c3a2658)

void norflash_api_buffer_is_free(char *param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  
  iVar1 = *(int *)(param_1 + 0x300);
  iVar6 = (int)param_1[0x2f3];
  if (iVar1 < iVar6) {
    if (iVar6 + -1 <= iVar1) {
      iVar4 = 0;
      for (uVar5 = 1; (int)uVar5 <= iVar1 + 1; uVar5 = (uint)(char)((char)uVar5 + '\x01')) {
        uVar9 = (uint)(byte)param_1[0xb8] - (uVar5 & 0xff);
        uVar8 = uVar9 & 0xff;
        if ((((-1 < (int)(uVar9 * 0x1000000)) && (param_1[uVar8 * 0x28 + 0x160] == '\x01')) &&
            (300 < *(short *)(param_1 + uVar8 * 0x28 + 0x170))) &&
           ('`' < param_1[uVar8 * 0x28 + 0x163])) {
          iVar4 = (int)(char)((char)iVar4 + '\x01');
        }
      }
      if (iVar1 + -2 <= iVar4) {
        *(undefined4 *)(param_1 + 0x2fc) = *(undefined4 *)(param_1 + 0x13c);
        *(int *)(param_1 + 0x324) = *(int *)(param_1 + 0x324) + iVar1;
        *(int *)(param_1 + 0x328) = *(int *)(param_1 + 0x328) + *(int *)(param_1 + 0x304);
      }
    }
  }
  else {
    iVar7 = *(int *)(param_1 + 0x13c);
    iVar4 = (int)(char)(param_1[0xb8] + -1);
    *(int *)(param_1 + 0x2fc) = iVar7;
    if (((param_1[iVar4 * 0x28 + 0x160] == '\x01') && (param_1[(iVar4 + -1) * 0x28 + 0x160] == '\0')
        ) && (((int)*(short *)(param_1 + iVar4 * 0x28 + 0x170) <
               (int)*(short *)(param_1 + 0x2f6) / 2 && ('\0' < param_1[0x2f2])))) {
      *(int *)(param_1 + 0x300) = iVar1 + -1;
      *(int *)(param_1 + 0x324) = *(int *)(param_1 + 0x324) + -1;
    }
    if (param_2 != 0) {
      iVar1 = iVar4;
      for (pcVar2 = param_1 + iVar4 * 0x28;
          (0 < iVar1 && (iVar7 + -0x4b < *(int *)(pcVar2 + 0x174))); pcVar2 = pcVar2 + -0x28) {
        if (pcVar2[0x160] == '\x01') {
          *(int *)(param_1 + 0x300) = *(int *)(param_1 + 0x300) + -1;
          *(int *)(param_1 + 0x324) = *(int *)(param_1 + 0x324) + -1;
        }
        pcVar2[0x160] = -1;
        iVar1 = (int)(char)((char)iVar1 + -1);
      }
    }
    iVar1 = *(int *)(param_1 + 0x300);
    if (iVar1 < iVar6) {
      if (iVar6 + -1 <= iVar1) {
        do {
          iVar7 = iVar4;
          if (iVar7 << 0x18 < 0) break;
          iVar4 = iVar7 + -1;
        } while (param_1[(iVar7 + -1) * 0x28 + 0x188] != '\x01');
        if ((int)param_1[0xbc] <= (int)*(short *)(param_1 + iVar7 * 0x28 + 0x16c))
        goto LAB_0c018db8;
      }
      for (cVar3 = '\0'; cVar3 < (char)iVar1; cVar3 = cVar3 + '\x01') {
        *(int *)(param_1 + 0x300) = *(int *)(param_1 + 0x300) + -1;
        *(int *)(param_1 + 0x324) = *(int *)(param_1 + 0x324) + -1;
      }
    }
  }
LAB_0c018db8:
  if (*param_1 == '\x01') {
    iVar4 = *(int *)(param_1 + 0x300);
    iVar1 = iVar4;
    if (iVar6 <= iVar4) {
      iVar1 = *(int *)(param_1 + 0x324) + 1;
    }
    if (iVar6 <= iVar4) {
      *(int *)(param_1 + 0x324) = iVar1;
    }
  }
  param_1[0x300] = '\0';
  param_1[0x301] = '\0';
  param_1[0x302] = '\0';
  param_1[0x303] = '\0';
  param_1[0x304] = '\0';
  param_1[0x305] = '\0';
  param_1[0x306] = '\0';
  param_1[0x307] = '\0';
  param_1[0x308] = '\0';
  param_1[0x309] = '\0';
  param_1[0x30a] = '\0';
  param_1[0x30b] = '\0';
  param_1[0x30c] = '\0';
  param_1[0x30d] = '\0';
  param_1[0x30e] = '\0';
  param_1[0x30f] = '\0';
  param_1[0x2f4] = '\0';
  param_1[0x2f5] = '\0';
  param_1[0x2f6] = '\0';
  param_1[0x2f7] = '\0';
  param_1[0x2f8] = '\0';
  param_1[0x2f9] = '\0';
  param_1[0x2fa] = '\0';
  param_1[0x2fb] = '\0';
  param_1[0x318] = '\0';
  param_1[0xbb] = '\0';
  param_1[0x148] = '\0';
  param_1[0x149] = '\0';
  param_1[0x14a] = '\0';
  param_1[0x14b] = '\0';
  param_1[0x310] = '\0';
  param_1[0x311] = '\0';
  param_1[0x312] = '\0';
  param_1[0x313] = '\0';
  param_1[0x2f0] = '\0';
  param_1[0x2f1] = '\0';
  param_1[0x2f2] = '\0';
  return;
}


