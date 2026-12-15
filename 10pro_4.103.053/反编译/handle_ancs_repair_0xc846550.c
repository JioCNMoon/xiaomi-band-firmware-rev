// handle_ancs_repair @ 0xc846550  (thumb)

void handle_ancs_repair(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  int iStack_28;
  undefined4 uStack_24;
  
  if (iRam20116120 != 0) {
    if (((param_3 == 0) || (cRam200ea2a0 == '\0')) || (pcRam200ea2a4 == (code *)0x0)) {
      iVar1 = *(int *)(iRam20116120 + 0x10);
      iVar2 = iStack_28;
    }
    else {
      (*pcRam200ea2a4)();
      iVar1 = *(int *)(iRam20116120 + 0x10);
      iVar2 = iStack_28;
    }
    iStack_28 = iVar1;
    if (iStack_28 != 0) {
      uVar3 = *(undefined4 *)(iRam20116120 + 0x18);
      uVar4 = *(undefined4 *)(iRam20116120 + 0x1c);
      uStack_24 = 2;
      iVar2 = FUN_0ca4fa14(0);
      iVar2 = iVar2 - *(int *)(iRam20116120 + 0x18);
      FUN_0c8fa7bc(0x94ef2,iVar2,uVar3,uVar4,iVar2,&iStack_28,2);
      iVar2 = iStack_28;
    }
    iStack_28 = iVar2;
    iVar2 = iRam20116120;
    *(undefined4 *)(iRam20116120 + 0x10) = 7;
    uVar5 = FUN_0ca4fa14(0);
    *(undefined8 *)(iVar2 + 0x18) = uVar5;
  }
  return;
}


