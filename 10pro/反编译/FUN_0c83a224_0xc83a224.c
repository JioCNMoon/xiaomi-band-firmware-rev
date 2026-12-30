// FUN_0c83a224 @ 0xc83a224  (thumb)

void FUN_0c83a224(void)

{
  bool bVar1;
  int in_r3;
  int *piVar2;
  
  piVar2 = (int *)(in_r3 + 4);
  do {
    ExclusiveAccess(piVar2);
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = *piVar2 + 1;
  return;
}


