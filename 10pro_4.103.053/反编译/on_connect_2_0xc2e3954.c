// on_connect_2 @ 0xc2e3954  (thumb)

uint on_connect_2(int param_1,uint param_2)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  if (param_2 < 0x100) {
    pcVar1 = (char *)(**(code **)(param_1 + 0x14))
                               (*(undefined2 *)(*(int *)(param_1 + 0x10) + param_2 * 2));
    uVar5 = *(uint *)(param_1 + 0x18);
    if (uVar5 != 0) {
      uVar4 = 0;
      do {
        while ((pcVar2 = *(char **)(*(int *)(param_1 + 0x1c) + uVar4 * 4), pcVar2 == (char *)0x0 ||
               (*pcVar2 != *pcVar1))) {
          uVar4 = uVar4 + 1;
          if (uVar5 <= uVar4) {
            return 0;
          }
        }
        iVar3 = func_0x0c597140(pcVar2,pcVar1);
        if (iVar3 == 0) {
          return uVar4;
        }
        uVar5 = *(uint *)(param_1 + 0x18);
        uVar4 = uVar4 + 1;
      } while (uVar4 < uVar5);
    }
  }
  return 0;
}


