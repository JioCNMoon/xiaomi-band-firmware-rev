// watch_temp @ 0xc71e68d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 watch_temp(undefined4 param_1,uint param_2)

{
  undefined1 uVar1;
  
  if (param_2 < *_LAB_0c71e6a8) {
    uVar1 = *(undefined1 *)(*_LAB_0c71e6ac + param_2);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


