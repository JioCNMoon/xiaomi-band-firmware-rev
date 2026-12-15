// FUN_0c89f060 @ 0xc89f060  (thumb)

void FUN_0c89f060(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if (*(int *)(param_1 + 0x8a8) != 0) {
    iVar2 = param_2;
    if (*(int *)(param_1 + 0x8a8) != param_2) {
      do {
        iVar2 = func_0x0c597298();
        if (iVar2 == 0) goto LAB_0c89f082;
      } while (param_2 != iVar2);
      iVar2 = *(int *)(param_1 + 0x8a8);
      if (*(int *)(param_1 + 0x8a8) == 0) goto LAB_0c89f082;
    }
    func_0x0c5964a8(iVar2,0xc89e93d);
    *(undefined4 *)(param_1 + 0x8a8) = 0;
  }
LAB_0c89f082:
  cVar1 = *(char *)(param_2 + 0x34);
  iVar2 = func_0x0c596478(*(undefined4 *)(param_1 + 0x84));
  if (0 < iVar2) {
    iVar4 = 0;
    iVar5 = 0;
    do {
      iVar3 = func_0x0c597210(*(undefined4 *)(param_1 + 0x84),iVar4);
      iVar4 = iVar4 + 1;
      if (*(char *)(iVar3 + 0x34) == cVar1) {
        iVar5 = iVar5 + 1;
      }
    } while (iVar2 != iVar4);
    if (3 < iVar5) {
      iVar2 = func_0x0c597210(param_2,0);
      if ((iVar2 != 0) && (*(code **)(param_1 + 0x98) != (code *)0x0)) {
        (**(code **)(param_1 + 0x98))(param_1,iVar2,*(undefined4 *)(param_1 + 0x88));
      }
      (*(code *)0x1c02f83d)(param_2);
      return;
    }
  }
  iVar2 = func_0x0c597210(param_2,0);
  if ((iVar2 != 0) && (iVar4 = func_0x0c596490(iVar2,0x10), iVar4 != 0)) {
    func_0x0c5974a0(iVar2,0);
  }
  func_0x0c5963f0(param_2,*(undefined4 *)(param_1 + 0x84));
  (*(code *)0x1c029299)(param_2,1);
  return;
}


