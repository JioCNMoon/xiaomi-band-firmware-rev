// FUN_0c887524 @ 0xc887524  (thumb)

void FUN_0c887524(int param_1)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  if (*(code **)(param_1 + 0x9c) == (code *)0x0) {
    iVar3 = *(int *)(param_1 + 0x90);
    if ((iVar3 != 0) && (iVar3 = *(int *)(param_1 + 0x80), iVar3 != 0)) {
      func_0x0c5974f0();
      iVar4 = (**(code **)(param_1 + 0x90))(param_1,*(undefined4 *)(param_1 + 0x7c));
      iVar5 = func_0x0c596fa0(param_1);
      if (iVar4 == 0) {
        iVar3 = 0;
      }
      else {
        iVar7 = 0;
        iVar3 = 0;
        do {
          iVar6 = FUN_0c887240(param_1,iVar7);
          iVar7 = iVar7 + 1;
          iVar3 = iVar3 + iVar6;
        } while (iVar4 != iVar7);
      }
      if (*(char *)(param_1 + 0xd8) == '\x01') {
        uVar1 = *(ushort *)(param_1 + 0xf0);
        uVar2 = *(ushort *)(param_1 + 0xee);
        iVar7 = FUN_0c887240(param_1,0);
        iVar4 = FUN_0c887240(param_1,iVar4 + -1);
        iVar3 = ((((uint)uVar2 - (uint)uVar1) + iVar5 + iVar3) - iVar7 / 2) - iVar4 / 2;
      }
      else {
        iVar4 = func_0x0c596100(param_1,0,0x10);
        iVar5 = func_0x0c596100(param_1,0,0x11);
        iVar3 = iVar5 + iVar4 + iVar3;
      }
    }
  }
  else {
    iVar3 = (**(code **)(param_1 + 0x9c))(param_1,*(undefined4 *)(param_1 + 0x7c));
  }
  *(int *)(param_1 + 0x540) = iVar3;
  return;
}


