// FUN_0cb23ccc @ 0xcb23ccc  (thumb)

void FUN_0cb23ccc(undefined1 *param_1,int param_2)

{
  undefined1 *puVar1;
  
  puVar1 = param_1 + param_2;
  if (param_1 != (undefined1 *)0x0) {
    for (; param_1 != puVar1; param_1 = param_1 + 1) {
      *param_1 = 0;
    }
  }
  return;
}


