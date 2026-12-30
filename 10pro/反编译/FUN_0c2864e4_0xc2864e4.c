// FUN_0c2864e4 @ 0xc2864e4  (thumb)

int FUN_0c2864e4(int param_1,uint param_2)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  
  if (0xff < param_2) {
    return -1;
  }
  pcVar1 = (char *)(**(code **)(*(int *)(param_1 + 600) + 0x14))
                             (*(undefined2 *)
                               (*(int *)(*(int *)(param_1 + 600) + 0x18) + param_2 * 2));
  iVar6 = *(int *)(param_1 + 0x248);
  if (iVar6 != 0) {
    iVar4 = 0;
    puVar5 = (undefined4 *)(*(int *)(param_1 + 0x244) + -4);
    do {
      puVar5 = puVar5 + 1;
      pcVar2 = (char *)*puVar5;
      if (pcVar2 != (char *)0x0) {
        if ((*pcVar2 == *pcVar1) && (iVar3 = func_0x0c4c9518(pcVar2,pcVar1), iVar3 == 0)) {
          return iVar4;
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar6 != iVar4);
  }
  return -1;
}


