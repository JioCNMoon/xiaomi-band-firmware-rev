//  @ 0xc4c09b8  (thumb)

int thunk_FUN_0c4c08b4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  code *pcVar4;
  uint uVar5;
  undefined8 uVar6;
  
  uVar6 = FUN_0c4bf174();
  iVar1 = func_0x0c4bf26c(1);
  if (iVar1 != 0) {
    FUN_0c4bfc94(0,iRam200ee1d0,param_1,param_2,uVar6,param_3);
    iRam200ee1d0 = iRam200ee1d0 + 1;
  }
  iVar1 = func_0x0c4bf2b8();
  if ((iVar1 == 0) || (iVar1 = FUN_0c4c0754(param_1,param_2), iVar1 == 9999)) {
    iVar1 = 0;
  }
  else {
    uVar2 = FUN_0c4bf4e4(param_1,param_2);
    if (uVar2 != 1) {
      uVar2 = (uint)(iVar1 == 1);
    }
    iVar1 = FUN_0c4bfe8a();
    if (iVar1 == 1) {
      uVar2 = 1;
    }
    for (uVar5 = 0; uVar5 < uRam200edda8; uVar5 = uVar5 + 1) {
      iVar1 = *(int *)(iRam200edda4 + uVar5 * 8);
      if (((iVar1 != 0) && (pcVar4 = *(code **)(iVar1 + 4), pcVar4 != (code *)0x0)) &&
         (iVar1 = (*pcVar4)(param_1,param_2), iVar1 == 1)) {
        uVar2 = 1;
      }
    }
    if ((pcRam200edd80 != (code *)0x0) && (iVar1 = (*pcRam200edd80)(param_1,param_2), iVar1 == 1)) {
      uVar2 = 1;
    }
    iVar1 = FUN_0c4bfe86();
    if (((iVar1 == 1) || (uVar2 != 0)) && (iVar3 = func_0x0c4bf26c(1), iVar3 != 0)) {
      FUN_0c4bfc94(1,iRam200ee1e4,param_1,param_2,uVar6,param_3);
      iRam200ee1e4 = iRam200ee1e4 + 1;
    }
  }
  return iVar1;
}


