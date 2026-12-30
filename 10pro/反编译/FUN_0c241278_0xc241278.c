// FUN_0c241278 @ 0xc241278  (thumb)

int FUN_0c241278(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  if (param_1[1] == 0) {
    return 0;
  }
  uVar3 = 0;
  do {
    puVar2 = *(undefined4 **)(*param_1 + uVar3 * 4);
    iVar1 = FUN_0c240e3c(param_2,0x2cb41b40,puVar2[2],*puVar2,puVar2[3],puVar2[1]);
    uVar3 = uVar3 + 1;
    if (iVar1 != 0) {
      return iVar1;
    }
  } while (uVar3 < (uint)param_1[1]);
  return 0;
}


