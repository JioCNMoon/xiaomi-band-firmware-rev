// FUN_0c2bdefc @ 0xc2bdefc  (thumb)

void FUN_0c2bdefc(uint param_1,undefined1 *param_2,int param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  char *pcVar3;
  uint uVar4;
  int iVar5;
  undefined1 *puVar6;
  int iVar7;
  char *pcVar8;
  
  uVar4 = param_1 >> 0x18;
  if ((uVar4 - 0x41 < 0x3a) && (5 < uVar4 - 0x5b)) {
    iVar7 = 1;
    *param_2 = (char)(param_1 >> 0x18);
  }
  else {
    iVar7 = 4;
    *param_2 = 0x5b;
    uVar1 = *(undefined1 *)(((int)uVar4 >> 4) + 0x2ccfdc54);
    uVar2 = *(undefined1 *)((uVar4 & 0xf) + 0x2ccfdc54);
    param_2[3] = 0x5d;
    param_2[1] = uVar1;
    param_2[2] = uVar2;
  }
  uVar4 = (param_1 << 8) >> 0x18;
  iVar5 = iVar7 + 1;
  puVar6 = param_2 + iVar7;
  if ((uVar4 - 0x41 < 0x3a) && (5 < uVar4 - 0x5b)) {
    *puVar6 = (char)(param_1 >> 0x10);
  }
  else {
    *puVar6 = 0x5b;
    param_2[iVar5] = *(undefined1 *)(((int)uVar4 >> 4) + 0x2ccfdc54);
    iVar5 = iVar7 + 4;
    puVar6[2] = *(undefined1 *)((param_1 >> 0x10 & 0xf) + 0x2ccfdc54);
    puVar6[3] = 0x5d;
  }
  uVar4 = (param_1 << 0x10) >> 0x18;
  iVar7 = iVar5 + 1;
  puVar6 = param_2 + iVar5;
  if ((uVar4 - 0x41 < 0x3a) && (5 < uVar4 - 0x5b)) {
    *puVar6 = (char)(param_1 >> 8);
  }
  else {
    *puVar6 = 0x5b;
    param_2[iVar7] = *(undefined1 *)(((int)uVar4 >> 4) + 0x2ccfdc54);
    uVar1 = *(undefined1 *)((param_1 >> 8 & 0xf) + 0x2ccfdc54);
    puVar6[3] = 0x5d;
    puVar6[2] = uVar1;
    iVar7 = iVar5 + 4;
  }
  uVar4 = param_1 & 0xff;
  iVar5 = iVar7 + 1;
  puVar6 = param_2 + iVar7;
  if ((uVar4 - 0x41 < 0x3a) && (5 < uVar4 - 0x5b)) {
    *puVar6 = (char)param_1;
  }
  else {
    *puVar6 = 0x5b;
    uVar1 = *(undefined1 *)((param_1 & 0xf) + 0x2ccfdc54);
    param_2[iVar5] = *(undefined1 *)(((int)uVar4 >> 4) + 0x2ccfdc54);
    iVar5 = iVar7 + 4;
    puVar6[2] = uVar1;
    puVar6[3] = 0x5d;
  }
  if (param_3 == 0) {
    param_2[iVar5] = 0;
    return;
  }
  iVar7 = iVar5 + 2;
  pcVar3 = (char *)(param_3 + -1);
  pcVar8 = param_2 + iVar5 + 1;
  *(undefined2 *)(param_2 + iVar5) = 0x203a;
  do {
    pcVar3 = pcVar3 + 1;
    if (*pcVar3 == '\0') break;
    iVar7 = iVar7 + 1;
    pcVar8 = pcVar8 + 1;
    *pcVar8 = *pcVar3;
  } while (iVar7 != iVar5 + 0xc5);
  param_2[iVar7] = 0;
  return;
}


