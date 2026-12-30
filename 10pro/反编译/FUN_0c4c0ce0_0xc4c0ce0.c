// FUN_0c4c0ce0 @ 0xc4c0ce0  (thumb)

void FUN_0c4c0ce0(int param_1)

{
  byte bVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined8 uVar8;
  undefined4 uStack_24;
  
  iVar7 = *(int *)(param_1 + 8);
  if (((*(char *)(iVar7 + 1) == '\x10') || (*(char *)(iVar7 + 1) == '\x15')) &&
     (iVar4 = FUN_0c4ba2a4(), iVar4 != 0)) {
    iVar4 = FUN_0c5d0898(iVar7,3);
    if ((iVar4 == 0) || (iVar4 = FUN_0c5d0898(iVar7,5), iVar4 == 0)) {
      uVar5 = FUN_0c4c0714();
      FUN_0c4c06c0(uVar5 & 0xfd);
      iVar7 = FUN_0c5d0898(iVar7,4);
      if (iVar7 == 0) {
        uVar6 = FUN_0c4ba58c(10);
        uVar2 = FUN_0c4ba58c(1);
        uVar3 = FUN_0c4ba58c(2);
        uVar8 = FUN_0c4ba58c(3);
        FUN_0c4bb1a8(0x11,uVar6,uVar3,uStack_24,uVar8,uVar2);
        return;
      }
    }
    else {
      bVar1 = FUN_0c4c0714();
      FUN_0c4c06c0(bVar1 | 2);
      iVar7 = FUN_0c5d0898(iVar7,4);
      if (iVar7 == 0) {
        return;
      }
    }
    FUN_0c4c0c44(0);
  }
  return;
}


