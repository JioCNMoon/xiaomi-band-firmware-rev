// FUN_0c58ea40 @ 0xc58ea40  (thumb)

int * FUN_0c58ea40(undefined4 param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_0c9c1e5c(0x870);
  if (piVar1 != (int *)0x0) {
    FUN_0c583d38(piVar1,param_1);
    piVar1 = (int *)((int)piVar1 + *(int *)(*piVar1 + -0xc));
  }
  return piVar1;
}


