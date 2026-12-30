// FUN_0c016e8c @ 0xc016e8c  (thumb)

void FUN_0c016e8c(char *param_1)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  
  cVar2 = *param_1;
  if (9 < cVar2) {
    iVar4 = 0;
    do {
      *(undefined4 *)(param_1 + iVar4 * 0x28 + 0xa8) =
           *(undefined4 *)(param_1 + iVar4 * 0x28 + 0xd0);
      *(undefined4 *)(param_1 + iVar4 * 0x28 + 0xac) =
           *(undefined4 *)(param_1 + iVar4 * 0x28 + 0xd4);
      *(undefined4 *)(param_1 + iVar4 * 0x28 + 0xb0) =
           *(undefined4 *)(param_1 + iVar4 * 0x28 + 0xd8);
      *(undefined4 *)(param_1 + iVar4 * 0x28 + 0xb4) =
           *(undefined4 *)(param_1 + iVar4 * 0x28 + 0xdc);
      *(undefined4 *)(param_1 + iVar4 * 0x28 + 0xb8) =
           *(undefined4 *)(param_1 + iVar4 * 0x28 + 0xe0);
      *(undefined4 *)(param_1 + iVar4 * 0x28 + 0xbc) =
           *(undefined4 *)(param_1 + iVar4 * 0x28 + 0xe4);
      *(undefined4 *)(param_1 + iVar4 * 0x28 + 0xc0) =
           *(undefined4 *)(param_1 + iVar4 * 0x28 + 0xe8);
      *(undefined4 *)(param_1 + iVar4 * 0x28 + 0xc4) =
           *(undefined4 *)(param_1 + iVar4 * 0x28 + 0xec);
      iVar5 = (int)(char)((char)iVar4 + '\x01');
      *(undefined4 *)(param_1 + iVar4 * 0x28 + 200) = *(undefined4 *)(param_1 + iVar4 * 0x28 + 0xf0)
      ;
      *(undefined4 *)(param_1 + iVar4 * 0x28 + 0xcc) =
           *(undefined4 *)(param_1 + iVar4 * 0x28 + 0xf4);
      iVar4 = iVar5;
    } while (iVar5 < cVar2 + -1);
    pcVar3 = param_1 + iVar5 * 0x28 + 0xa8;
    pcVar1 = param_1 + iVar5 * 0x28 + 0xbc;
    pcVar1[0] = '\0';
    pcVar1[1] = '\0';
    pcVar1[2] = '\0';
    pcVar1[3] = '\0';
    pcVar1 = param_1 + iVar5 * 0x28 + 0xc0;
    pcVar1[0] = '\0';
    pcVar1[1] = '\0';
    pcVar1[2] = '\0';
    pcVar1[3] = '\0';
    pcVar1 = param_1 + iVar5 * 0x28 + 0xb0;
    pcVar1[0] = '\0';
    pcVar1[1] = '\0';
    pcVar1[2] = '\0';
    pcVar1[3] = '\0';
    pcVar1 = param_1 + iVar5 * 0x28 + 0xb4;
    pcVar1[0] = '\0';
    pcVar1[1] = '\0';
    pcVar1[2] = '\0';
    pcVar1[3] = '\0';
    pcVar3[0] = '\0';
    pcVar3[1] = '\0';
    pcVar3[2] = '\0';
    pcVar3[3] = '\0';
    param_1[iVar5 * 0x28 + 0xac] = '\0';
    (param_1 + iVar5 * 0x28 + 0xae)[0] = '\0';
    (param_1 + iVar5 * 0x28 + 0xae)[1] = '\0';
    (param_1 + iVar5 * 0x28 + 0xb8)[0] = '\0';
    (param_1 + iVar5 * 0x28 + 0xb8)[1] = '\0';
    pcVar1 = param_1 + iVar5 * 0x28 + 200;
    pcVar1[0] = '\0';
    pcVar1[1] = '\0';
    pcVar1[2] = '\0';
    pcVar1[3] = '\0';
    param_1 = param_1 + iVar5 * 0x28 + 0xcc;
    param_1[0] = '\0';
    param_1[1] = '\0';
    param_1[2] = '\0';
    param_1[3] = '\0';
    return;
  }
  *param_1 = cVar2 + '\x01';
  return;
}


