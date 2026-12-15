// FUN_0c9f53a0 @ 0xc9f53a0  (thumb)

uint FUN_0c9f53a0(int *param_1)

{
  int iVar1;
  uint uVar2;
  byte abStack_11 [5];
  
  iVar1 = (**(code **)(**(int **)param_1[0x2a] + 0xc))
                    (*(int **)param_1[0x2a],*(undefined1 *)(*param_1 + 0x14),abStack_11);
  if (iVar1 == 0) {
    uVar2 = (uint)abStack_11[0];
    if (*(int *)(*param_1 + 0x18) == 0) {
      uVar2 = uVar2 ^ 1;
    }
  }
  else {
    uVar2 = 0xffffffea;
  }
  return uVar2;
}


