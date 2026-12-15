// FUN_0c9e3ea0 @ 0xc9e3ea0  (thumb)

undefined4 FUN_0c9e3ea0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  byte bVar2;
  uint uVar4;
  int iVar5;
  undefined4 uVar3;
  
  if (param_1 == 0) {
    FUN_0ca3dfe4(0x2ccf600c,0x3e3,0,param_4,param_4);
  }
  else if (*(int *)(param_1 + 0xc) != 0) {
    bVar2 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar3 = getBasePriority();
      bVar2 = (byte)uVar3;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    uVar4 = (uint)bVar2;
    iVar5 = *(int *)(param_1 + 0xc) + -1;
    *(int *)(param_1 + 0xc) = iVar5;
    if (iVar5 == 0) {
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(uVar4);
      }
      if (*(char *)(param_1 + 0x20) == -1) {
        **(undefined1 **)(param_1 + 8) = (char)**(undefined4 **)(param_1 + 4);
        *(char *)(*(int *)(param_1 + 8) + 1) = (char)*(undefined4 *)(*(int *)(param_1 + 4) + 4);
        *(undefined4 *)(*(int *)(param_1 + 8) + 4) = *(undefined4 *)(*(int *)(param_1 + 4) + 8);
        *(undefined1 *)(*(int *)(param_1 + 8) + 9) = *(undefined1 *)(*(int *)(param_1 + 4) + 0xd);
        FUN_0c9ccd94(*(undefined4 *)(param_1 + 8));
      }
      else {
        FUN_0c9ccd84(*(char *)(param_1 + 0x20),param_2,uVar4);
      }
      FUN_0ca67c64(param_1 + 0x10);
    }
    else {
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(uVar4);
      }
    }
    return 0;
  }
  return 0xffffffff;
}


