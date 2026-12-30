// FUN_0c435062 @ 0xc435062  (thumb)

void FUN_0c435062(int *param_1)

{
  int iVar1;
  
  if ((param_1 != (int *)0x0) && (*(char *)(*param_1 + 1) != '\x01')) {
    *(undefined1 *)(*param_1 + 1) = 1;
    iVar1 = *(int *)(*param_1 + 0x14);
    if (iVar1 != 0) {
      *(byte *)(iVar1 + 0x14) = *(byte *)(iVar1 + 0x14) | 1;
    }
  }
  return;
}


