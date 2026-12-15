// FUN_0cb8c0f8 @ 0xcb8c0f8  (thumb)

undefined4 FUN_0cb8c0f8(undefined4 *param_1)

{
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  if ((uRam2014f950 & 0x300) != 0x300) {
    return 0x101;
  }
  pcVar1 = (char *)FUN_0cbb5f3c(0x1a);
  if (param_1 == (undefined4 *)0x0) {
    *pcVar1 = '\x01';
    pcVar1[8] = '\x01';
  }
  else {
    uVar5 = param_1[1];
    uVar2 = param_1[2];
    uVar4 = param_1[3];
    *(undefined4 *)pcVar1 = *param_1;
    *(undefined4 *)(pcVar1 + 4) = uVar5;
    *(undefined4 *)(pcVar1 + 8) = uVar2;
    *(undefined4 *)(pcVar1 + 0xc) = uVar4;
    uVar2 = param_1[5];
    *(undefined4 *)(pcVar1 + 0x10) = param_1[4];
    *(undefined4 *)(pcVar1 + 0x14) = uVar2;
    *(undefined2 *)(pcVar1 + 0x18) = *(undefined2 *)(param_1 + 6);
    if (*pcVar1 != '\x01') {
      iVar3 = FUN_0cb735e0(pcVar1 + 1,0,6);
      if (iVar3 != 0) {
        *pcVar1 = '\x01';
        pcVar1[7] = '\x04';
      }
      goto FUN_0cb86334;
    }
  }
  pcVar1[7] = '\x04';
  pcVar1[1] = '\0';
  pcVar1[2] = '\0';
  pcVar1[3] = '\0';
  pcVar1[4] = '\0';
  pcVar1[5] = '\0';
  pcVar1[6] = '\0';
FUN_0cb86334:
  if (iRam2014f9b0 == 0) {
    FUN_0cbb5f4c(pcVar1,pcVar1,0,pcVar1);
    return 0x101;
  }
  FUN_0cb609e4(iRam2014f9b0,0xcb8af05,&UNK_0cb60d7d,pcVar1,1);
  return 0;
}


