// gattc_rediscover_timeout @ 0xc312a24  (FUN_0c3a2658)

uint gattc_rediscover_timeout(int param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  
  iVar1 = func_0x0c311e88();
  piVar3 = *(int **)(iVar1 + 4);
  if (piVar3 != (int *)0x0) {
    uVar4 = 0;
    do {
      if ((*(char *)((int)piVar3 + 0x19) != '\0') &&
         (((5 < *(byte *)(param_1 + 1) - 0x1e ||
           (-1 < ((int)(uint)*(byte *)((int)piVar3 + (*(uint *)(param_1 + 0x14) >> 3) + 0xc) >>
                 (*(uint *)(param_1 + 0x14) & 7)) << 0x1f)) &&
          (*(code **)(piVar3[1] + 8) != (code *)0x0)))) {
        uVar2 = (**(code **)(piVar3[1] + 8))(piVar3,param_1);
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


