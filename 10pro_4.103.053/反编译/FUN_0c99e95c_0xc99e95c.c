// FUN_0c99e95c @ 0xc99e95c  (thumb)

undefined4 FUN_0c99e95c(undefined1 param_1,int param_2,int param_3)

{
  undefined2 *puVar1;
  
  if (param_3 == 2) {
    if (param_2 != 4) {
      return 9;
    }
  }
  else if (param_3 == 3) {
    if (param_2 != 5) {
      return 9;
    }
  }
  else if (param_2 == 0x83) {
    param_2 = 6;
  }
  puVar1 = (undefined2 *)FUN_0c99c990(0xc);
  if (puVar1 != (undefined2 *)0x0) {
    *(undefined1 *)(puVar1 + 4) = param_1;
    *(char *)((int)puVar1 + 9) = (char)param_2;
    *(char *)(puVar1 + 5) = (char)param_3;
    *puVar1 = 0x111;
    FUN_0c9a7ce4();
    return 0;
  }
  return 3;
}


