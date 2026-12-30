// FUN_0c1d3248 @ 0xc1d3248  (thumb)

void FUN_0c1d3248(int param_1)

{
  byte bVar1;
  char cVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  char *pcVar9;
  uint uVar10;
  char acStack_44 [16];
  char cStack_34;
  char acStack_33 [23];
  
  FUN_0c066740(&cStack_34,0x12);
  iVar5 = *(int *)(param_1 + 100);
  if (*(int *)(param_1 + 0x6c) < 0) {
    if (iVar5 < 0) {
      cStack_34 = '-';
    }
    else {
      cStack_34 = '+';
    }
    iVar8 = 0;
    pcVar9 = acStack_33;
  }
  else {
    iVar8 = 1;
    pcVar9 = &cStack_34;
  }
  if (iVar5 < 0) {
    iVar5 = -iVar5;
  }
  FUN_0c068350(acStack_44,0xe,0x2c683dc1,iVar5);
  bVar1 = *(byte *)(param_1 + 0x74);
  iVar5 = func_0x0c434888(acStack_44);
  iVar5 = (bVar1 & 0xf) - iVar5;
  if (0 < iVar5) {
    uVar3 = func_0x0c434888(acStack_44);
    pcVar6 = acStack_44 + uVar3 + 1;
    do {
      pcVar6 = pcVar6 + -1;
      pcVar6[iVar5] = *pcVar6;
    } while (acStack_44 != pcVar6);
    iVar4 = 0;
    do {
      iVar4 = iVar4 + 1;
      *pcVar6 = '0';
      pcVar6 = pcVar6 + 1;
    } while (iVar5 != iVar4);
  }
  uVar7 = 0;
  bVar1 = *(byte *)(param_1 + 0x74);
  pcVar6 = acStack_44;
  if ((bVar1 & 0xf0) == 0) {
    uVar10 = bVar1 & 0xf;
  }
  else {
    uVar10 = (uint)(bVar1 >> 4);
  }
  for (; uVar7 != uVar10; uVar7 = uVar7 + 1) {
    if (*pcVar6 == '\0') break;
    *pcVar9 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar9 = pcVar9 + 1;
  }
  if ((bVar1 & 0xf0) != 0) {
    *pcVar9 = '.';
    for (; (pcVar9 = pcVar9 + 1, (int)uVar7 < (int)(bVar1 & 0xf) &&
           (cVar2 = acStack_44[uVar7], cVar2 != '\0')); uVar7 = uVar7 + 1) {
      *pcVar9 = cVar2;
    }
  }
  get_switch_state(param_1,&cStack_34);
  uVar7 = *(byte *)(param_1 + 0x74) & 0xf;
  for (iVar5 = *(int *)(param_1 + 0x70); 9 < iVar5; iVar5 = iVar5 / 10) {
    uVar7 = uVar7 - 1 & 0xff;
  }
  if (uVar10 < uVar7) {
    uVar7 = uVar7 + 1 & 0xff;
  }
  save_app_icon_file_bin(param_1,uVar7 - iVar8 & 0xff);
  return;
}


