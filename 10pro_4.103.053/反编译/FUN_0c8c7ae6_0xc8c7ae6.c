// FUN_0c8c7ae6 @ 0xc8c7ae6  (thumb)

void FUN_0c8c7ae6(int param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_410 [1024];
  
  if (*(int *)(param_1 + 0x40) == 0) {
    if (param_2 == (int *)0x0) {
      iVar2 = *(int *)(param_1 + 0x4c) + 1;
      *(int *)(param_1 + 0x4c) = iVar2;
      iVar3 = 0;
      if (iVar2 < *(int *)(param_1 + 0x50)) {
        iVar3 = iVar2 * 4;
      }
      if (*(int *)(param_1 + 0x50) <= iVar2) {
        *(int *)(param_1 + 0x4c) = iVar3;
      }
    }
    else {
      iVar3 = *param_2;
      *(int *)(param_1 + 0x4c) = iVar3;
      iVar3 = iVar3 << 2;
    }
    func_0x0c596e18(auStack_410,0,0x400);
    FUN_0ca46938(auStack_410,0x400,0x2cbe8de4,*(undefined4 *)(*(int *)(param_1 + 0x54) + iVar3));
    FUN_0ca4ef40(4,0,0x2ccca4c8,0x2cc66bd0,0x2cdfeab4,auStack_410);
    cVar1 = *(char *)(*(int *)(param_1 + 0x6c) + 0x1c);
    if (cVar1 == '\0') {
      func_0x0c595c20(*(undefined4 *)(param_1 + 0x38),auStack_410);
      return;
    }
    if (cVar1 == '\x01') {
      FUN_0c87caac(*(undefined4 *)(param_1 + 0x38),auStack_410);
    }
  }
  return;
}


