// FUN_0c286548 @ 0xc286548  (thumb)

int FUN_0c286548(int param_1,uint param_2)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  
  if (param_2 < 0x100) {
    pcVar1 = (char *)(**(code **)(param_1 + 0x14))
                               (*(undefined2 *)(*(int *)(param_1 + 0x10) + param_2 * 2));
    iVar6 = *(int *)(param_1 + 0x18);
    if (iVar6 != 0) {
      iVar4 = 0;
      puVar5 = (undefined4 *)(*(int *)(param_1 + 0x1c) + -4);
      do {
        while( true ) {
          puVar5 = puVar5 + 1;
          pcVar2 = (char *)*puVar5;
          if ((pcVar2 != (char *)0x0) && (*pcVar2 == *pcVar1)) break;
          iVar4 = iVar4 + 1;
          if (iVar4 == iVar6) {
            return 0;
          }
        }
        iVar3 = func_0x0c4c9518(pcVar2,pcVar1);
        if (iVar3 == 0) {
          return iVar4;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 != iVar6);
    }
  }
  return 0;
}


