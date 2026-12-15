// FUN_0ca0b52c @ 0xca0b52c  (thumb)

int FUN_0ca0b52c(undefined1 *param_1,byte *param_2,int param_3)

{
  byte bVar1;
  byte *pbVar2;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  byte *pbStack_20;
  undefined1 *puStack_1c;
  byte *pbVar3;
  
  pbVar3 = param_2;
  if (param_2 == (byte *)0x0) {
    return 0xb;
  }
  do {
    pbVar2 = pbVar3 + 1;
    bVar1 = *pbVar3;
    if (bVar1 < 0x20) {
      uVar6 = 0;
      goto LAB_0ca0b54e;
    }
    pbVar3 = pbVar2;
  } while (bVar1 != 0x3a);
  uVar6 = *param_2 - 0x30;
  if (9 < (uVar6 & 0xff)) {
    return 0xb;
  }
  if (pbVar2 != param_2 + 2) {
    return 0xb;
  }
LAB_0ca0b54e:
  pcVar5 = *(char **)(uVar6 * 4 + 0x2012e130);
  pbStack_20 = param_2;
  puStack_1c = param_1;
  if (pcVar5 != (char *)0x0) {
    if ((*pcVar5 == '\x04') && (iVar4 = *(int *)(pcVar5 + 0x54), iVar4 != 0)) {
      if (pcVar5[0x50] != '\0') {
        iVar4 = FUN_0ca076d0(pcVar5[1],iVar4,*(undefined4 *)(pcVar5 + 0x48),
                             *(undefined4 *)(pcVar5 + 0x4c),
                             ((*(ushort *)(pcVar5 + 0xc) - 1) + (*(int *)(pcVar5 + 0x20) + 5U >> 3))
                             / (uint)*(ushort *)(pcVar5 + 0xc));
        if (iVar4 != 0) {
          return iVar4;
        }
        iVar4 = *(int *)(pcVar5 + 0x54);
        pcVar5[0x50] = '\0';
      }
      FUN_0ca07864(iVar4);
    }
    *pcVar5 = '\0';
  }
  if (puStack_1c != (undefined1 *)0x0) {
    *puStack_1c = 0;
  }
  *(undefined1 **)(uVar6 * 4 + 0x2012e130) = puStack_1c;
  if (param_3 == 0) {
    return 0;
  }
  iVar4 = FUN_0ca08388(&pbStack_20,&puStack_1c,0);
  return iVar4;
}


