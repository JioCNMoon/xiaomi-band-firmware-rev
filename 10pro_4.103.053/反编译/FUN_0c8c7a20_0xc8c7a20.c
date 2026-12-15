// FUN_0c8c7a20 @ 0xc8c7a20  (thumb)

void FUN_0c8c7a20(int param_1,uint param_2,float param_3,char param_4,int param_5)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_418 [1028];
  
  if (((param_2 & 0xffff) == *(uint *)(param_1 + 0x40)) && (param_4 == '\0')) {
    iVar5 = (int)param_3;
    if ((param_5 != 0) &&
       (((iVar3 = *(int *)(param_5 + 0x80), iVar3 != 0 && (*(char *)(param_5 + 0x7c) != '\0')) &&
        (piVar1 = (int *)(iVar3 + 4), *piVar1 != 0)))) {
      iVar4 = 0;
      do {
        iVar4 = iVar4 + 1;
        if (*(int *)(param_1 + 0x34) == *(int *)(iVar3 + 8)) {
          iVar5 = *(int *)(iVar3 + 0x10);
        }
        iVar3 = iVar3 + 0x14;
      } while (iVar4 != *piVar1);
    }
    if (iVar5 < *(int *)(param_1 + 0x50)) {
      iVar3 = iVar5 << 2;
    }
    else {
      iVar3 = 0;
      iVar5 = iVar3;
    }
    *(int *)(param_1 + 0x4c) = iVar5;
    func_0x0c596e18(auStack_418,0,0x400);
    FUN_0ca46938(auStack_418,0x400,0x2cbe8de4,*(undefined4 *)(*(int *)(param_1 + 0x54) + iVar3));
    cVar2 = *(char *)(*(int *)(param_1 + 0x6c) + 0x1c);
    if (cVar2 == '\0') {
      func_0x0c595c20(*(undefined4 *)(param_1 + 0x38),auStack_418);
      return;
    }
    if (cVar2 == '\x01') {
      FUN_0c87caac(*(undefined4 *)(param_1 + 0x38),auStack_418);
    }
  }
  return;
}


