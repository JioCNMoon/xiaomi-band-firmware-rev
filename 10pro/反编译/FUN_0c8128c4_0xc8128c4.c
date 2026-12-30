// FUN_0c8128c4 @ 0xc8128c4  (thumb)

void FUN_0c8128c4(void)

{
  bool bVar1;
  int in_r3;
  int *piVar2;
  
  if (in_r3 != 0) {
    piVar2 = (int *)(in_r3 + 4);
    do {
      ExclusiveAccess(piVar2);
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = *piVar2 + 1;
  }
  return;
}


