// shadow_btm @ 0xc0ddc50  (FUN_0c3a2658)

int shadow_btm(undefined4 param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  undefined4 uVar5;
  
  switch(param_1) {
  case 0:
    iVar3 = 0x200c7f38;
    break;
  default:
    return 0;
  case 2:
    iVar3 = 0x200c7ef4;
    break;
  case 3:
    iVar3 = 0x200c7eb0;
    break;
  case 5:
    iVar3 = 0x200c7e6c;
    break;
  case 6:
    iVar3 = 0x200c7e28;
  }
  bVar4 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar5 = getBasePriority();
    bVar4 = (byte)uVar5;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  iVar2 = *(int *)(iVar3 + 0xc);
  *(int *)(iVar3 + 0xc) = iVar2 + 1;
  if (iVar2 == 0) {
    func_0x0c12a25c(iVar3 + 0x10,0,1);
    *(undefined4 *)(*(int *)(iVar3 + 4) + 8) = 100000;
    iVar2 = min_picker(iVar3);
    if (iVar2 != 0) {
      iVar3 = 0;
    }
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar4);
  }
  return iVar3;
}


