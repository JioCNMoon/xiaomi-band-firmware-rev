// FUN_0c6e78d8 @ 0xc6e78d8  (thumb)

void FUN_0c6e78d8(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_2 == 0) {
    return;
  }
  iVar1 = *(int *)(param_2 + 0x18);
  if (iVar1 == 0) {
    return;
  }
  if (*(int *)(iVar1 + 4) == 0) {
    iVar2 = FUN_0c6d922c();
    *(int *)(iVar1 + 4) = iVar2;
    if (iVar2 != 0) {
      FUN_0c6e75e0(param_2,iVar1);
    }
  }
  if (*(char *)(iVar1 + 0x3e81) == '\0') {
    FUN_0c6e703c(iVar1);
  }
  iVar2 = *(int *)(iVar1 + 0x3df8);
  if ((bool)*(char *)(iVar1 + 0x3e82) != iVar2 < 1) {
    func_0x0c5972e8(param_2);
    *(undefined4 *)(iVar1 + 0x3e8c) = 0xffffffff;
    *(undefined4 *)(iVar1 + 0x3e90) = 0xffffffff;
    *(undefined4 *)(iVar1 + 0x3e94) = 0xffffffff;
    if (iVar2 < 1) {
      FUN_0c6e7130(param_2);
      *(undefined1 *)(iVar1 + 0x3e82) = 1;
      return;
    }
    FUN_0c6e71a8();
    FUN_0c6e73f4(param_2,iVar1);
    FUN_0c6e76c0(param_2,iVar1);
    *(undefined1 *)(iVar1 + 0x3e82) = 0;
    *(undefined4 *)(iVar1 + 0x3e84) = *(undefined4 *)(iVar1 + 0x3df8);
    *(undefined4 *)(iVar1 + 0x3e88) = *(undefined4 *)(iVar1 + 0x3dfc);
    return;
  }
  if (iVar2 < 1) {
    return;
  }
  if (*(int *)(iVar1 + 0x3dfc) == *(int *)(iVar1 + 0x3e88)) {
    if (iVar2 == *(int *)(iVar1 + 0x3e84)) {
      return;
    }
  }
  else if (iVar2 == *(int *)(iVar1 + 0x3e84)) goto LAB_0c6e792a;
  *(undefined4 *)(iVar1 + 0x3e8c) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0x3e90) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0x3e94) = 0xffffffff;
  FUN_0c6e73f4(param_2,iVar1);
  *(undefined4 *)(iVar1 + 0x3e84) = *(undefined4 *)(iVar1 + 0x3df8);
LAB_0c6e792a:
  FUN_0c6e76c0(param_2,iVar1);
  *(undefined4 *)(iVar1 + 0x3e88) = *(undefined4 *)(iVar1 + 0x3dfc);
  return;
}


