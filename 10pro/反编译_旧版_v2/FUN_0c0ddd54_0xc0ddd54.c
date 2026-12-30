// FUN_0c0ddd54 @ 0xc0ddd54  (FUN_0c3a2658)

void FUN_0c0ddd54(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  switch(param_1) {
  case 0:
    iVar4 = 0x200c7f38;
    break;
  default:
    goto LAB_0c0ddd8a;
  case 2:
    iVar4 = 0x200c7ef4;
    break;
  case 3:
    iVar4 = 0x200c7eb0;
    break;
  case 5:
    iVar4 = 0x200c7e6c;
    break;
  case 6:
    iVar4 = 0x200c7e28;
  }
  uVar5 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar5 = getBasePriority();
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  iVar2 = *(int *)(iVar4 + 0xc);
  iVar3 = iVar2 + 1;
  *(int *)(iVar4 + 0xc) = iVar3;
  if (iVar2 == 0) {
    func_0x0c12a25c(iVar4 + 0x10,0,1,iVar3,param_4);
    *(undefined4 *)(*(int *)(iVar4 + 4) + 8) = 100000;
    iVar2 = min_picker(iVar4);
    if (iVar2 != 0) {
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(uVar5 & 0xff);
      }
LAB_0c0ddd8a:
      func_0x0c130d20(3,0x2cb236f8,param_1);
      return;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(uVar5 & 0xff);
    }
  }
  else {
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(uVar5 & 0xff);
    }
  }
  iVar2 = func_0x0c0e1de8(iVar4,param_1);
  if (-1 < iVar2) {
    return;
  }
  func_0x0c130d20(3,0x2cb23720,param_1);
  min_label(iVar4);
  return;
}


