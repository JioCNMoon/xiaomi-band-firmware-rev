//  @ 0xc0e0884  (thumb)

void FUN_0c0e0884(int *param_1,undefined4 param_2)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = *param_1;
  iVar6 = *(int *)(iVar5 + 0x14);
  if ((iVar6 < 1) || (*(int *)(iVar5 + 0x74) < iVar6)) {
    if ((*(int *)(iVar5 + 0x78) != 0) &&
       ((*(int *)(iVar5 + 0x7c) <= iVar6 && (iVar6 <= *(int *)(iVar5 + 0x80))))) {
      pcVar3 = *(char **)(*(int *)(iVar5 + 0x78) + (iVar6 - *(int *)(iVar5 + 0x7c)) * 4);
      goto LAB_0c0e08a2;
    }
  }
  else {
    pcVar3 = *(char **)(*(int *)(iVar5 + 0x70) + iVar6 * 4);
LAB_0c0e08a2:
    pcVar4 = pcVar3;
    if (pcVar3 != (char *)0x0) goto LAB_0c0e08ac;
  }
  *(int *)(iVar5 + 0x18) = iVar6;
  pcVar3 = (char *)**(undefined4 **)(iVar5 + 0x70);
  pcVar4 = pcVar3;
LAB_0c0e08ac:
  do {
    pcVar2 = pcVar3 + 1;
    cVar1 = *pcVar3;
    if (cVar1 == '\0') goto LAB_0c0e08b2;
    pcVar3 = pcVar2;
  } while (cVar1 != '%');
  if (*pcVar2 == 's') {
    func_0x0c068350(param_2,200,pcVar4,iVar5 + 0x18);
  }
  else {
LAB_0c0e08b2:
    func_0x0c068350(param_2,200,pcVar4,*(undefined4 *)(iVar5 + 0x18),*(undefined4 *)(iVar5 + 0x1c),
                    *(undefined4 *)(iVar5 + 0x20),*(undefined4 *)(iVar5 + 0x24),
                    *(undefined4 *)(iVar5 + 0x28),*(undefined4 *)(iVar5 + 0x2c),
                    *(undefined4 *)(iVar5 + 0x30),*(undefined4 *)(iVar5 + 0x34));
  }
  return;
}


