/* delegation @ 0xc12a384 */

int delegation(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  if (param_1 == 0) {
    puVar3 = (undefined4 *)func_0x0c124610();
    *puVar3 = 0x16;
  }
  else {
    iVar1 = func_0x0c146960();
    if (-1 < iVar1) {
      return iVar1;
    }
    piVar2 = (int *)func_0x0c124610();
    *piVar2 = -iVar1;
  }
  return -1;
}

