/* styleList @ 0xc3eca90 */

void styleList(int param_1,int param_2,undefined1 *param_3,undefined1 param_4)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  
  *(undefined1 *)(param_1 + 0xe) = param_4;
  pcVar3 = (char *)(param_2 + 0x17);
  *param_3 = 0;
  pcVar2 = (char *)(param_1 + 0x18);
  do {
    pcVar3 = pcVar3 + 1;
    pcVar1 = pcVar2;
    if (*pcVar3 == '\0') break;
    pcVar1 = pcVar2 + 1;
    *pcVar2 = *pcVar3;
    pcVar2 = pcVar1;
  } while (pcVar1 != (char *)(param_1 + 0x57));
  pcVar3 = (char *)(param_2 + 0x57);
  *pcVar1 = '\0';
  pcVar2 = (char *)(param_1 + 0x58);
  do {
    pcVar3 = pcVar3 + 1;
    pcVar1 = pcVar2;
    if (*pcVar3 == '\0') break;
    pcVar1 = pcVar2 + 1;
    *pcVar2 = *pcVar3;
    pcVar2 = pcVar1;
  } while (pcVar1 != (char *)(param_1 + 0x97));
  *pcVar1 = '\0';
  return;
}

