// FUN_0c2b3b18 @ 0xc2b3b18  (thumb)

void FUN_0c2b3b18(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  int unaff_r4;
  char *pcVar5;
  
  iVar4 = *(int *)(unaff_r4 + 0x14);
  if ((iVar4 < 1) || (*(int *)(unaff_r4 + 0x74) < iVar4)) {
    if ((*(int *)(unaff_r4 + 0x78) != 0) &&
       ((*(int *)(unaff_r4 + 0x7c) <= iVar4 && (iVar4 <= *(int *)(unaff_r4 + 0x80))))) {
      pcVar2 = *(char **)(*(int *)(unaff_r4 + 0x78) + (iVar4 - *(int *)(unaff_r4 + 0x7c)) * 4);
      goto joined_r0x0c2b3b80;
    }
  }
  else {
    pcVar2 = *(char **)(*(int *)(unaff_r4 + 0x70) + iVar4 * 4);
joined_r0x0c2b3b80:
    pcVar3 = pcVar2;
    if (pcVar2 != (char *)0x0) goto LAB_0c2b3b36;
  }
  *(int *)(unaff_r4 + 0x18) = iVar4;
  pcVar2 = (char *)**(undefined4 **)(unaff_r4 + 0x70);
  pcVar3 = pcVar2;
LAB_0c2b3b36:
  do {
    pcVar5 = pcVar2 + 1;
    cVar1 = *pcVar2;
    if (cVar1 == '\0') goto LAB_0c2b3b3e;
    pcVar2 = pcVar5;
  } while (cVar1 != '%');
  if (*pcVar5 == 's') {
    FUN_0c12a8bc(param_2,200,pcVar3,unaff_r4 + 0x18);
  }
  else {
LAB_0c2b3b3e:
    FUN_0c12a8bc(param_2,200,pcVar3,*(undefined4 *)(unaff_r4 + 0x18));
  }
  return;
}


