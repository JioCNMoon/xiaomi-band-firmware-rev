// FUN_0c1df69c @ 0xc1df69c  (thumb)

void FUN_0c1df69c(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = FUN_0c1d7fe2();
  if (iVar1 == 0) {
    for (puVar2 = (undefined4 *)param_1[1]; puVar2 != (undefined4 *)0x0;
        puVar2 = *(undefined4 **)((int)puVar2 + *param_1 + 4)) {
      if (*(char *)(puVar2 + 2) == '\0') {
        (*(code *)*puVar2)(puVar2[1]);
      }
    }
    FUN_0c1d84c4(param_1);
  }
  return;
}


