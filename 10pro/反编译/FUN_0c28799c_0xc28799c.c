// FUN_0c28799c @ 0xc28799c  (thumb)

int FUN_0c28799c(int param_1,uint *param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  
  uVar6 = *param_2 + 1;
  if (uVar6 < 0x100) {
    do {
      pcVar1 = (char *)(**(code **)(param_1 + 0x14))
                                 (*(undefined2 *)(*(int *)(param_1 + 0x10) + uVar6 * 2));
      iVar7 = *(int *)(param_1 + 0x18);
      if (iVar7 != 0) {
        iVar4 = 0;
        puVar5 = (undefined4 *)(*(int *)(param_1 + 0x1c) + -4);
        do {
          puVar5 = puVar5 + 1;
          pcVar2 = (char *)*puVar5;
          if (pcVar2 != (char *)0x0) {
            if ((*pcVar2 == *pcVar1) &&
               (iVar3 = func_0x0c4c9518(pcVar2,pcVar1,*pcVar2,*pcVar1,param_4), iVar3 == 0)) {
              if (iVar4 != 0) goto LAB_0c2879fe;
              break;
            }
          }
          iVar4 = iVar4 + 1;
        } while (iVar7 != iVar4);
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 != 0x100);
  }
  uVar6 = 0;
  iVar4 = 0;
LAB_0c2879fe:
  *param_2 = uVar6;
  return iVar4;
}


