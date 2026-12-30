// FUN_0c4877f0 @ 0xc4877f0  (thumb)

void FUN_0c4877f0(int *param_1)

{
  int iVar1;
  undefined1 auStack_3c [6];
  undefined2 uStack_36;
  undefined4 uStack_30;
  
  if (param_1 != (int *)0x0) {
    iVar1 = *param_1;
    if (iVar1 != 0) {
      func_0x0c4c8980(auStack_3c,0,0x2c);
      uStack_36 = *(undefined2 *)(iVar1 + 0x16);
      uStack_30 = 0x200eb708;
      (*pcRam200eb6e0)(auStack_3c);
    }
    return;
  }
  return;
}


