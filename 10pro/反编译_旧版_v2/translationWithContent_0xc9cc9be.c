// translationWithContent @ 0xc9cc9be  (FUN_0c3a2658)

void translationWithContent(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_410 [1024];
  
  if (*(int *)(param_1 + 0x40) == 0) {
    iVar2 = *(int *)(param_1 + 0x4c) + 1;
    iVar3 = iVar2;
    if (*(int *)(param_1 + 0x50) <= iVar2) {
      iVar3 = 0;
    }
    *(int *)(param_1 + 0x4c) = iVar3;
    iVar4 = 0;
    if (iVar2 < *(int *)(param_1 + 0x50)) {
      iVar4 = iVar3 << 2;
    }
    func_0x0ca00c08(auStack_410,0,0x400);
    func_0x0c12a8bc(auStack_410,0x400,0x2cb417c4,*(undefined4 *)(*(int *)(param_1 + 0x54) + iVar4));
    func_0x0c130d20(4,0x2ccb2f00,0x2cb8991c,0x2cdbdfa0,auStack_410);
    cVar1 = *(char *)(*(int *)(param_1 + 0x68) + 0x1c);
    if (cVar1 == '\0') {
      func_0x0ca01328(*(undefined4 *)(param_1 + 0x38),auStack_410);
      return;
    }
    if (cVar1 == '\x01') {
      func_0x0c98eeb4(*(undefined4 *)(param_1 + 0x38),auStack_410);
    }
  }
  return;
}


