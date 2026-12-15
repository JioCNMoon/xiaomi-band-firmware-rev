// handle_ancs_repair @ 0xc846551  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void handle_ancs_repair(undefined4 param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  int iStack_28;
  undefined4 uStack_24;
  
  piVar1 = _DAT_0c8465c0;
  iVar4 = *_DAT_0c8465c0;
  if (iVar4 != 0) {
    if (((param_3 == 0) || (*_DAT_0c8465c4 == '\0')) ||
       (*(code **)(_DAT_0c8465c4 + 4) == (code *)0x0)) {
      iVar3 = *(int *)(iVar4 + 0x10);
      iVar2 = iStack_28;
    }
    else {
      (**(code **)(_DAT_0c8465c4 + 4))();
      iVar4 = *piVar1;
      iVar3 = *(int *)(iVar4 + 0x10);
      iVar2 = iStack_28;
    }
    iStack_28 = iVar3;
    if (iStack_28 != 0) {
      uVar5 = *(undefined4 *)(iVar4 + 0x18);
      uVar6 = *(undefined4 *)(iVar4 + 0x1c);
      uStack_24 = 2;
      iVar4 = func_0x0ca4fa14(0);
      iVar4 = iVar4 - *(int *)(*piVar1 + 0x18);
      func_0x0c8fa7bc(_DAT_0c8465c8,iVar4,uVar5,uVar6,iVar4,&iStack_28,2);
      iVar4 = *piVar1;
      iVar2 = iStack_28;
    }
    iStack_28 = iVar2;
    *(undefined4 *)(iVar4 + 0x10) = 7;
    uVar7 = func_0x0ca4fa14(0);
    *(undefined8 *)(iVar4 + 0x18) = uVar7;
  }
  return;
}


