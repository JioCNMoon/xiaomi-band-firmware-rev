// FUN_0c1a2af8 @ 0xc1a2af8  (thumb)

void FUN_0c1a2af8(int *param_1)

{
  undefined1 uVar1;
  int iVar2;
  
  *(undefined4 *)(param_1[0x10] + 0x21c) = *(undefined4 *)(*param_1 + 0xb8);
  iVar2 = param_1[0x10];
  if ((code *)param_1[0x16] != (code *)0x0) {
    (*(code *)param_1[0x16])(param_1[0x15],*(uint *)(iVar2 + 0x21c) >> 2);
    iVar2 = param_1[0x10];
  }
  if (param_1[0x20] == 0x16) {
    if (*(char *)param_1[0x1e] == '\x14') {
      uVar1 = 3;
    }
    else {
      uVar1 = 2;
    }
    *(undefined1 *)(iVar2 + 9) = uVar1;
    return;
  }
  *(undefined1 *)(iVar2 + 9) = 2;
  return;
}


