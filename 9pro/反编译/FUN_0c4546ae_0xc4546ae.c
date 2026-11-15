//  @ 0xc4546ae  (thumb)

int FUN_0c4546ae(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 auStack_14 [2];
  
  iVar1 = func_0x0c2feef0(param_1,auStack_14);
  if (iVar1 == 0) {
    iVar1 = func_0x0c2f0604(auStack_14[0],8);
  }
  if (iVar1 < 0) {
    piVar2 = (int *)func_0x0c064120();
    *piVar2 = -iVar1;
    iVar1 = -1;
  }
  return iVar1;
}


