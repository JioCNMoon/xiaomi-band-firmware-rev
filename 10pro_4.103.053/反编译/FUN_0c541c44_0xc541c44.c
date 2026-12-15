// FUN_0c541c44 @ 0xc541c44  (thumb)

uint FUN_0c541c44(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  
  iVar1 = FUN_0c543b0c();
  piVar3 = *(int **)(iVar1 + 0x1c4);
  if (piVar3 != (int *)0x0) {
    uVar4 = 0;
    do {
      if (*(char *)((int)piVar3 + 0x45) != '\0') {
        uVar2 = FUN_0c541a24(piVar3,param_1,param_2,param_3,param_4);
        uVar4 = uVar4 & ~((int)uVar2 >> 0x20);
        if ((int)uVar2 < 0) {
          uVar4 = uVar2;
        }
      }
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)0x0);
    return uVar4;
  }
  return 0;
}


