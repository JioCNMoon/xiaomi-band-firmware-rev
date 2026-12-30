// FUN_0c757c70 @ 0xc757c70  (thumb)

undefined4 FUN_0c757c70(undefined4 *param_1)

{
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  if ((uRam2013c2a8 & 0x300) != 0x300) {
    return 0x101;
  }
  pcVar1 = (char *)ctrl_data_init(0x1a);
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
      iVar3 = FUN_0c73f5c4(pcVar1 + 1,0,6);
      if (iVar3 != 0) {
        *pcVar1 = '\x01';
        pcVar1[7] = '\x04';
      }
      uVar2 = FUN_0c75216c(&UNK_0c816b5d,pcVar1);
      return uVar2;
    }
  }
  pcVar1[1] = '\0';
  pcVar1[2] = '\0';
  pcVar1[3] = '\0';
  pcVar1[4] = '\0';
  pcVar1[7] = '\x04';
  pcVar1[5] = '\0';
  pcVar1[6] = '\0';
  uVar2 = FUN_0c75216c(&UNK_0c816b5d,pcVar1);
  return uVar2;
}


