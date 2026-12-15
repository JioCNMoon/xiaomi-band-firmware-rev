// FUN_0caaae5c @ 0xcaaae5c  (thumb)

void FUN_0caaae5c(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  if (*(char *)(param_1 + 0x10c) != '\0') {
    iVar4 = param_1 + 0x3c;
    iVar1 = FUN_0caab5c0(iVar4);
    iVar2 = FUN_0caab5d8();
    if ((iVar2 != 0) && (*(int *)(param_1 + 0x4c) == 0x100)) {
      iVar2 = FUN_0caab5d8(iVar1);
      if (iVar2 == 0x20) {
        uVar3 = 8;
      }
      else {
        uVar3 = 4;
      }
      *(undefined1 *)(param_1 + 0x5c) = 8;
      FUN_0caab6f4(iVar4,uVar3);
    }
    if (iVar1 == 0x11) {
      if (*(int *)(param_1 + 0x3c) != 0) {
        FUN_0cab5030(iVar4);
      }
    }
    else if ((iVar1 == 0x12) && (*(int *)(param_1 + 0x3c) != 0)) {
      if (*(int *)(param_1 + 0x4c) == 0x100) {
        FUN_0cab6670(iVar4);
      }
      else {
        FUN_0cab84b0();
      }
    }
    if (*(int *)(param_1 + 0x40) != 0) {
      if (*(int *)(param_1 + 0x4c) == 0x100) {
        FUN_0caac55c(iVar4);
      }
      else {
        FUN_0caae638();
      }
    }
    *(undefined4 *)(param_1 + 0x3c) = 0;
    *(undefined4 *)(param_1 + 0x40) = 0;
    FUN_0caab728(iVar4,0);
    FUN_0caab740(iVar4,0);
    FUN_0caab750(iVar4,0xffffffff);
    FUN_0caaef58(param_1 + 0xb8);
    FUN_0c1e8120(*(undefined4 *)(param_1 + 0x50));
    *(undefined4 *)(param_1 + 0x50) = 0;
    *(undefined4 *)(param_1 + 0x108) = 0;
    *(undefined1 *)(param_1 + 0x10c) = 0;
    return;
  }
  return;
}


