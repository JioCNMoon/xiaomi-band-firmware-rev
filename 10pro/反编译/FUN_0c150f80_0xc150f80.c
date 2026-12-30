// FUN_0c150f80 @ 0xc150f80  (thumb)

void FUN_0c150f80(int *param_1,int *param_2)

{
  bool bVar1;
  int *piVar2;
  
  piVar2 = (int *)(*param_2 + 4);
  *param_1 = *param_2;
  do {
    ExclusiveAccess(piVar2);
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = *piVar2 + 1;
  return;
}


