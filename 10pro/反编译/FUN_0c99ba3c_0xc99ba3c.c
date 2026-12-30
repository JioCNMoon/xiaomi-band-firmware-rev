// FUN_0c99ba3c @ 0xc99ba3c  (thumb)

int FUN_0c99ba3c(int param_1)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  if (*(code **)(param_1 + 0x7c) == (code *)0x0) {
    iVar3 = *(int *)(param_1 + 0x70);
    if ((iVar3 != 0) && (iVar3 = *(int *)(param_1 + 0x60), iVar3 != 0)) {
      func_0x0ca00dc0();
      iVar4 = (**(code **)(param_1 + 0x70))(param_1,*(undefined4 *)(param_1 + 0x5c));
      iVar5 = func_0x0ca009b8(param_1);
      if (iVar4 == 0) {
        iVar3 = 0;
      }
      else {
        iVar7 = 0;
        iVar3 = 0;
        do {
          iVar6 = FUN_0c99b764(param_1,iVar7);
          iVar7 = iVar7 + 1;
          iVar3 = iVar3 + iVar6;
        } while (iVar4 != iVar7);
      }
      if (*(char *)(param_1 + 0xb8) == '\x01') {
        uVar1 = *(ushort *)(param_1 + 0xd0);
        uVar2 = *(ushort *)(param_1 + 0xce);
        iVar7 = FUN_0c99b764(param_1,0);
        iVar4 = FUN_0c99b764(param_1,iVar4 + -1);
        iVar3 = ((((uint)uVar2 - (uint)uVar1) + iVar5 + iVar3) - iVar7 / 2) - iVar4 / 2;
      }
      else {
        iVar4 = func_0x0ca00e08(param_1,0,0x10);
        iVar5 = func_0x0ca00e08(param_1,0,0x11);
        iVar3 = iVar5 + iVar4 + iVar3;
      }
    }
  }
  else {
    iVar3 = (**(code **)(param_1 + 0x7c))(param_1,*(undefined4 *)(param_1 + 0x5c));
  }
  return iVar3;
}


