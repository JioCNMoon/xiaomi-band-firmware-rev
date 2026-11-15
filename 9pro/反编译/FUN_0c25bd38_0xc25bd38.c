//  @ 0xc25bd38  (thumb)

void FUN_0c25bd38(int param_1)

{
  byte bVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined8 uVar7;
  undefined4 uStack_24;
  
  iVar6 = *(int *)(param_1 + 8);
  if (((iVar6 != 0) && (*(char *)(iVar6 + 1) == '\x10')) && (iVar4 = func_0x0c2606c8(), iVar4 != 0))
  {
    iVar4 = func_0x0c2d51c4(iVar6,0);
    if (iVar4 != 0) {
      iVar4 = func_0x0c2d5efc(iVar6);
    }
    bVar1 = func_0x0c2606ac(0x19);
    if (iVar4 == 0) {
      bVar1 = bVar1 & 0xfd;
    }
    else {
      bVar1 = bVar1 | 2;
    }
    FUN_0c25a574(bVar1);
    if ((*(byte *)(iVar6 + 0x30) & 0x1c) == 0xc) {
      FUN_0c25bc88(0);
    }
    else if (iVar4 == 0) {
      uVar5 = func_0x0c2606ac(0xc);
      uVar2 = func_0x0c2606ac(1);
      uVar3 = func_0x0c2606ac(2);
      uVar7 = func_0x0c2606ac(3);
      func_0x0c266104(0x11,uVar5,uVar3,uStack_24,uVar7,uVar2);
    }
  }
  return;
}


