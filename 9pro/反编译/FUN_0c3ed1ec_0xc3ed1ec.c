// FUN_0c3ed1ec @ 0xc3ed1ec  (thumb)

void FUN_0c3ed1ec(char *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  char *pcVar2;
  char cVar3;
  int iVar4;
  int unaff_r4;
  int unaff_r5;
  char unaff_r7;
  
  for (pcVar2 = param_1 + param_3 * 8;
      (0 < param_2 && (unaff_r5 + -0x4b < *(int *)(pcVar2 + 0x174))); pcVar2 = pcVar2 + -0x28) {
    if (pcVar2[0x160] == '\x01') {
      *(int *)(param_1 + 0x300) = *(int *)(param_1 + 0x300) + -1;
      *(int *)(param_1 + 0x324) = *(int *)(param_1 + 0x324) + -1;
    }
    pcVar2[0x160] = unaff_r7;
    param_2 = (int)(char)((char)param_2 + -1);
  }
  iVar1 = *(int *)(param_1 + 0x300);
  if (iVar1 < unaff_r4) {
    if (unaff_r4 + -1 <= iVar1) {
      do {
        iVar4 = param_4;
        if (iVar4 << 0x18 < 0) break;
        param_4 = iVar4 + -1;
      } while (param_1[(iVar4 + -1) * 0x28 + 0x188] != '\x01');
      if ((int)param_1[0xbc] <= (int)*(short *)(param_1 + iVar4 * 0x28 + 0x16c)) goto LAB_0c3ed1a4;
    }
    for (cVar3 = '\0'; cVar3 < (char)iVar1; cVar3 = cVar3 + '\x01') {
      *(int *)(param_1 + 0x300) = *(int *)(param_1 + 0x300) + -1;
      *(int *)(param_1 + 0x324) = *(int *)(param_1 + 0x324) + -1;
    }
  }
LAB_0c3ed1a4:
  if ((*param_1 == '\x01') && (unaff_r4 <= *(int *)(param_1 + 0x300))) {
    *(int *)(param_1 + 0x324) = *(int *)(param_1 + 0x324) + 1;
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


