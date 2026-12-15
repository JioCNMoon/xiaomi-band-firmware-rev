// FUN_0c869c5c @ 0xc869c5c  (thumb)

int FUN_0c869c5c(int param_1,int param_2,uint param_3)

{
  int *piVar1;
  int iVar2;
  undefined2 *puVar3;
  int iVar4;
  
  if ((((int)(param_3 << 0x1f) < 0) &&
      (piVar1 = (int *)func_0x0c597308(0x2011689c), piVar1 != (int *)0x0)) && (param_2 != 0)) {
    iVar2 = 0;
    puVar3 = (undefined2 *)(param_1 + -2);
    do {
      iVar2 = iVar2 + 1;
      puVar3 = puVar3 + 1;
      *puVar3 = *(undefined2 *)(*piVar1 + 0x14);
      piVar1 = (int *)func_0x0c597628(0x2011689c);
      if (piVar1 == (int *)0x0) break;
    } while (param_2 != iVar2);
  }
  else {
    iVar2 = 0;
  }
  if ((param_3 & 2) != 0) {
    piVar1 = (int *)func_0x0c597308(0x2011688c);
    param_2 = param_2 - iVar2;
    if ((piVar1 != (int *)0x0) && (param_2 != 0)) {
      iVar4 = 0;
      puVar3 = (undefined2 *)(param_1 + (iVar2 + 0x7fffffff) * 2);
      do {
        iVar4 = iVar4 + 1;
        puVar3 = puVar3 + 1;
        *puVar3 = *(undefined2 *)(*piVar1 + 0x14);
        piVar1 = (int *)func_0x0c597628(0x2011688c);
        if (piVar1 == (int *)0x0) {
          return iVar2 + iVar4;
        }
      } while (param_2 != iVar4);
      return iVar2 + param_2;
    }
  }
  return iVar2;
}


