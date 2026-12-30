// FUN_0c3f3afc @ 0xc3f3afc  (thumb)

void FUN_0c3f3afc(char *param_1)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  int iVar4;
  char cVar5;
  
  cVar2 = *param_1;
  if (cVar2 < '\n') {
    *param_1 = cVar2 + '\x01';
    return;
  }
  cVar5 = '\0';
  while( true ) {
    iVar4 = (int)cVar5;
    cVar5 = cVar5 + '\x01';
    if ((char)(cVar2 + -1) <= iVar4) break;
    *(undefined4 *)(param_1 + iVar4 * 0x28 + 0xa8) = *(undefined4 *)(param_1 + iVar4 * 0x28 + 0xd0);
    *(undefined4 *)(param_1 + iVar4 * 0x28 + 0xac) = *(undefined4 *)(param_1 + iVar4 * 0x28 + 0xd4);
    *(undefined4 *)(param_1 + iVar4 * 0x28 + 0xb0) = *(undefined4 *)(param_1 + iVar4 * 0x28 + 0xd8);
    *(undefined4 *)(param_1 + iVar4 * 0x28 + 0xb4) = *(undefined4 *)(param_1 + iVar4 * 0x28 + 0xdc);
    *(undefined4 *)(param_1 + iVar4 * 0x28 + 0xb8) = *(undefined4 *)(param_1 + iVar4 * 0x28 + 0xe0);
    *(undefined4 *)(param_1 + iVar4 * 0x28 + 0xbc) = *(undefined4 *)(param_1 + iVar4 * 0x28 + 0xe4);
    *(undefined4 *)(param_1 + iVar4 * 0x28 + 0xc0) = *(undefined4 *)(param_1 + iVar4 * 0x28 + 0xe8);
    *(undefined4 *)(param_1 + iVar4 * 0x28 + 0xc4) = *(undefined4 *)(param_1 + iVar4 * 0x28 + 0xec);
    *(undefined4 *)(param_1 + iVar4 * 0x28 + 200) = *(undefined4 *)(param_1 + iVar4 * 0x28 + 0xf0);
    *(undefined4 *)(param_1 + iVar4 * 0x28 + 0xcc) = *(undefined4 *)(param_1 + iVar4 * 0x28 + 0xf4);
  }
  pcVar3 = param_1 + iVar4 * 0x28 + 0xa8;
  pcVar1 = param_1 + iVar4 * 0x28 + 0xbc;
  pcVar1[0] = '\0';
  pcVar1[1] = '\0';
  pcVar1[2] = '\0';
  pcVar1[3] = '\0';
  pcVar1 = param_1 + iVar4 * 0x28 + 0xc0;
  pcVar1[0] = '\0';
  pcVar1[1] = '\0';
  pcVar1[2] = '\0';
  pcVar1[3] = '\0';
  pcVar1 = param_1 + iVar4 * 0x28 + 0xb0;
  pcVar1[0] = '\0';
  pcVar1[1] = '\0';
  pcVar1[2] = '\0';
  pcVar1[3] = '\0';
  pcVar1 = param_1 + iVar4 * 0x28 + 0xb4;
  pcVar1[0] = '\0';
  pcVar1[1] = '\0';
  pcVar1[2] = '\0';
  pcVar1[3] = '\0';
  pcVar3[0] = '\0';
  pcVar3[1] = '\0';
  pcVar3[2] = '\0';
  pcVar3[3] = '\0';
  param_1[iVar4 * 0x28 + 0xac] = '\0';
  (param_1 + iVar4 * 0x28 + 0xae)[0] = '\0';
  (param_1 + iVar4 * 0x28 + 0xae)[1] = '\0';
  (param_1 + iVar4 * 0x28 + 0xb8)[0] = '\0';
  (param_1 + iVar4 * 0x28 + 0xb8)[1] = '\0';
  pcVar1 = param_1 + iVar4 * 0x28 + 200;
  pcVar1[0] = '\0';
  pcVar1[1] = '\0';
  pcVar1[2] = '\0';
  pcVar1[3] = '\0';
  param_1 = param_1 + iVar4 * 0x28 + 0xcc;
  param_1[0] = '\0';
  param_1[1] = '\0';
  param_1[2] = '\0';
  param_1[3] = '\0';
  return;
}


