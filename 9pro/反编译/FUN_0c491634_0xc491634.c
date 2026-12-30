// FUN_0c491634 @ 0xc491634  (thumb)

int * FUN_0c491634(void)

{
  undefined4 *puVar1;
  int *piVar2;
  
  puVar1 = (undefined4 *)FUN_0c490e44();
  piVar2 = (int *)*puVar1;
  if (piVar2 != (int *)0x0) {
    if (*(char *)((int)piVar2 + 0x27) == '\x01') {
      piVar2 = (int *)(*piVar2 + -0x78);
    }
    piVar2 = (int *)*piVar2;
  }
  return piVar2;
}


