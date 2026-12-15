// FUN_0c2e39a8 @ 0xc2e39a8  (thumb)

uint FUN_0c2e39a8(int param_1,uint param_2)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  if (0xff < param_2) {
    return 0xffffffff;
  }
  pcVar1 = (char *)(**(code **)(*(int *)(param_1 + 600) + 0x14))
                             (*(undefined2 *)
                               (*(int *)(*(int *)(param_1 + 600) + 0x18) + param_2 * 2));
  uVar5 = *(uint *)(param_1 + 0x248);
  if (uVar5 != 0) {
    uVar4 = 0;
    do {
      while ((pcVar2 = *(char **)(*(int *)(param_1 + 0x244) + uVar4 * 4), pcVar2 != (char *)0x0 &&
             (*pcVar2 == *pcVar1))) {
        iVar3 = func_0x0c597140(pcVar2,pcVar1);
        if (iVar3 == 0) {
          return uVar4;
        }
        uVar5 = *(uint *)(param_1 + 0x248);
        uVar4 = uVar4 + 1;
        if (uVar5 <= uVar4) {
          return 0xffffffff;
        }
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar5);
  }
  return 0xffffffff;
}


