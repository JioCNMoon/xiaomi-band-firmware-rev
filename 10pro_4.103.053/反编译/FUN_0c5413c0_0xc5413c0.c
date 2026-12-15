// FUN_0c5413c0 @ 0xc5413c0  (thumb)

undefined4 FUN_0c5413c0(undefined4 param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar2 = FUN_0c543b0c();
  piVar4 = *(int **)(iVar2 + 0x1c8);
  if (piVar4 != (int *)0x0) {
    do {
      if (*(char *)(param_2 + 0xd) == '\0') {
        if (-1 < piVar4[2]) {
LAB_0c5413e0:
          if ((char)piVar4[1] != '\x02') {
            FUN_0c543cac(iVar2);
          }
          cVar1 = *(char *)(param_2 + 0xd);
          goto joined_r0x0c5413f0;
        }
      }
      else {
        iVar3 = func_0x0c597140((int)piVar4 + 0x11,param_2 + 0xd);
        if (iVar3 == 0) {
          if (-1 < piVar4[2]) goto LAB_0c5413e0;
          cVar1 = *(char *)(param_2 + 0xd);
joined_r0x0c5413f0:
          if (cVar1 != '\0') {
            return 0;
          }
        }
      }
      piVar4 = (int *)*piVar4;
    } while (piVar4 != (int *)0x0);
  }
  return 0;
}


