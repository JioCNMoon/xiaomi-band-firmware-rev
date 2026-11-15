// setMode @ 0xc307754  (thumb)

int * setMode(void)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_0c30771c();
  if (piVar1 != (int *)0x0) {
    if (((int)((uint)*(ushort *)((int)piVar1 + 2) << 0x14) >> 0x16 < 1) ||
       (99 < (uint)(*piVar1 << 0xe) >> 0x14)) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = *(int **)(((*piVar1 << 0xe) >> 0x14) * 8 + 0x200d4b28);
    }
  }
  return piVar1;
}


