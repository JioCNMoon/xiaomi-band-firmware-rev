// FUN_0c8eef14 @ 0xc8eef14  (thumb)

undefined4 * FUN_0c8eef14(undefined4 *param_1,char *param_2)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  undefined4 uStack_28;
  int iStack_24;
  int iStack_20;
  char *pcStack_1c;
  
  pcVar5 = (char *)*param_1;
  if (*pcVar5 != '\x05') {
    return param_1;
  }
  if ((int)param_2 < 0) {
    pcVar2 = (char *)0x0;
    pcVar3 = pcVar2;
  }
  else {
    pcVar2 = (char *)0x8;
    pcVar3 = param_2;
  }
  iVar1 = *(int *)(pcVar5 + 0x124);
  if ((int)param_2 >= 0) {
    pcVar3 = pcVar5 + 4;
  }
  iStack_24 = 0;
  iStack_20 = 0;
  uStack_28 = 0;
  pcStack_1c = (char *)0x0;
  if (*(char *)(iVar1 + 8) == '\0') {
    *(undefined4 *)(iVar1 + 0x114) = 0xffffffff;
LAB_0c8eeb46:
    if ((pcVar3 != (char *)0x0) && (pcVar2 != (char *)0x0)) {
      iVar4 = FUN_0ca57fd4(pcVar2);
      if (iVar4 == 0) {
        return (undefined4 *)0xfffffffd;
      }
      func_0x0c595e30(iVar4,pcVar3,pcVar2);
      goto LAB_0c8eeb4e;
    }
  }
  else if ((*(char *)(iVar1 + 8) != '\x04') || (*(char *)(iVar1 + 0xc) == '\x03'))
  goto LAB_0c8eeb46;
  iVar4 = 0;
LAB_0c8eeb4e:
  iStack_24 = iVar1;
  iStack_20 = iVar4;
  pcStack_1c = pcVar2;
  FUN_0c8edf60(&uStack_28);
  return (undefined4 *)0x0;
}


