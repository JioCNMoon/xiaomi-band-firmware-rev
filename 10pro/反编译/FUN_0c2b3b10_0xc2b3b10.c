// FUN_0c2b3b10 @ 0xc2b3b10  (thumb)

void FUN_0c2b3b10(int *param_1,undefined4 param_2)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  
  iVar5 = *param_1;
  iVar4 = *(int *)(iVar5 + 0x14);
  if ((iVar4 < 1) || (*(int *)(iVar5 + 0x74) < iVar4)) {
    if ((*(int *)(iVar5 + 0x78) != 0) &&
       ((*(int *)(iVar5 + 0x7c) <= iVar4 && (iVar4 <= *(int *)(iVar5 + 0x80))))) {
      pcVar2 = *(char **)(*(int *)(iVar5 + 0x78) + (iVar4 - *(int *)(iVar5 + 0x7c)) * 4);
      goto joined_r0x0c2b3b80;
    }
  }
  else {
    pcVar2 = *(char **)(*(int *)(iVar5 + 0x70) + iVar4 * 4);
joined_r0x0c2b3b80:
    pcVar3 = pcVar2;
    if (pcVar2 != (char *)0x0) goto LAB_0c2b3b36;
  }
  *(int *)(iVar5 + 0x18) = iVar4;
  pcVar2 = (char *)**(undefined4 **)(iVar5 + 0x70);
  pcVar3 = pcVar2;
LAB_0c2b3b36:
  do {
    pcVar6 = pcVar2 + 1;
    cVar1 = *pcVar2;
    if (cVar1 == '\0') goto LAB_0c2b3b3e;
    pcVar2 = pcVar6;
  } while (cVar1 != '%');
  if (*pcVar6 == 's') {
    FUN_0c12a8bc(param_2,200,pcVar3,iVar5 + 0x18);
  }
  else {
LAB_0c2b3b3e:
    FUN_0c12a8bc(param_2,200,pcVar3,*(undefined4 *)(iVar5 + 0x18),*(undefined4 *)(iVar5 + 0x1c),
       *(undefined4 *)(iVar5 + 0x20),*(undefined4 *)(iVar5 + 0x24),*(undefined4 *)(iVar5 + 0x28),
       *(undefined4 *)(iVar5 + 0x2c),*(undefined4 *)(iVar5 + 0x30),*(undefined4 *)(iVar5 + 0x34));
  }
  return;
}


