// FUN_0c542910 @ 0xc542910  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca48554) */

int FUN_0c542910(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  char *pcVar3;
  uint uVar4;
  
  if (((param_1 != 0) && (param_2 != 0)) && (*(int *)(param_1 + 8) != 0)) {
    uVar4 = 0;
    do {
      iVar1 = func_0x0c597140(*(undefined4 *)(param_1 + 0xc + uVar4 * 8),param_2);
      if (iVar1 == 0) {
        pcVar3 = *(char **)(param_1 + uVar4 * 8 + 0x10);
        if (pcVar3 == (char *)0x0) {
          return param_3;
        }
        if (pcVar3 != (char *)0x0) {
          iVar1 = FUN_0ca48634(pcVar3,0,0,param_4);
          FUN_0ca4e804(&stack0xffffffec);
          if (*pcVar3 == '-') {
            if (0 < iVar1) {
              puVar2 = (undefined4 *)FUN_0ca40254();
              iVar1 = -0x80000000;
              *puVar2 = 0x22;
            }
          }
          else if (iVar1 < 0) {
            puVar2 = (undefined4 *)FUN_0ca40254();
            iVar1 = 0x7fffffff;
            *puVar2 = 0x22;
          }
          return iVar1;
        }
        return 0;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(uint *)(param_1 + 8));
  }
  return param_3;
}


