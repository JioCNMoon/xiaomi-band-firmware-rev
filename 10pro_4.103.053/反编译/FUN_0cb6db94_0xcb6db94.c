// FUN_0cb6db94 @ 0xcb6db94  (thumb)

undefined4 FUN_0cb6db94(undefined4 *param_1,undefined4 *param_2)

{
  char cVar1;
  uint uVar2;
  
  uVar2 = (uint)*(byte *)((int)param_2 + 6);
  if (uVar2 < 2) {
    if (-1 < (int)(uVar2 << 0x1f)) goto LAB_0cb6dbac;
    cVar1 = *(char *)((int)param_2 + 5);
  }
  else {
    if (uVar2 != 3) goto LAB_0cb6dbac;
    cVar1 = *(char *)((int)param_2 + 5);
  }
  if (-1 < cVar1) {
    return 0;
  }
LAB_0cb6dbac:
  *param_1 = *param_2;
  *(undefined2 *)(param_1 + 1) = *(undefined2 *)(param_2 + 1);
  *(undefined1 *)((int)param_1 + 6) = *(undefined1 *)((int)param_2 + 6);
  return 1;
}


