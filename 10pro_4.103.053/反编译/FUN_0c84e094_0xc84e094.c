// FUN_0c84e094 @ 0xc84e094  (thumb)

/* WARNING: Possible PIC construction at 0x0c84e292: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c84e310: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c84e296) */
/* WARNING: Removing unreachable block (ram,0x0c84e2a2) */
/* WARNING: Removing unreachable block (ram,0x0c84e348) */
/* WARNING: Removing unreachable block (ram,0x0c84e2d6) */
/* WARNING: Removing unreachable block (ram,0x0c84e300) */
/* WARNING: Removing unreachable block (ram,0x0c84e314) */

void FUN_0c84e094(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_128 [260];
  
  if (param_1 == 0) {
    return;
  }
  if (param_3 == 0) {
    return;
  }
  if (*(int *)(param_3 + 0x14) == 0) {
    iVar3 = 1;
  }
  else {
    iVar3 = *(short *)(param_3 + 0x410) + -0x210;
    if (iVar3 != 0) {
      iVar3 = 1;
    }
  }
  iVar1 = func_0x0c597170(param_1);
  if (iVar1 == 0) {
    return;
  }
  FUN_0c909364(iVar1,0x2011a10c,0xff,0);
  if (iVar3 == 0) {
    if (*(char *)(param_3 + 0x1b0) == '\0') {
      uVar2 = 0x2cbd9654;
    }
    else {
      uVar2 = *(undefined4 *)(param_3 + 0x1c8);
    }
    func_0x0c5973b8(iVar1,0x2cbe8de4,uVar2);
    func_0x0c5966a0(iVar1,0xffffff,0);
    if (*(char *)(param_3 + 0x1b0) == '\0') goto LAB_0c84e1ee;
    iVar1 = func_0x0c597170(param_1);
    if (iVar1 == 0) {
      return;
    }
    FUN_0c909364(iVar1,0x2011a088,0xff,0);
  }
  else {
    func_0x0c5973b8(iVar1,0x2cbe8de4,0x2cbd9654);
    func_0x0c5966a0(iVar1,0xffffff,0);
LAB_0c84e1ee:
    if (param_2 - 0x2895U < 3) {
      func_0x0c5973b8(iVar1,0x2cbe8de4,0x2cbd9654);
    }
    iVar1 = func_0x0c597170(param_1);
    if (iVar1 == 0) {
      return;
    }
    FUN_0c909364(iVar1,0x2011a088,0xff,0);
    if (iVar3 != 0) {
      func_0x0c5973b8(iVar1,0x2cbe8de4,0x2ccbb604);
      func_0x0c5966a0(iVar1,0xffffff,0);
      func_0x0c597778(iVar1);
      iVar3 = func_0x0c597170(param_1);
      if (iVar3 == 0) {
        return;
      }
      FUN_0c909364(iVar3,0x2011a088,0xff,0);
      func_0x0c5973b8(iVar3,0x2cbe8de4,0x2cbd9654);
      goto LAB_0c84e258;
    }
  }
  iVar5 = (int)*(short *)(param_3 + 4);
  iVar4 = (int)*(short *)(param_3 + 6);
  FUN_0c9081b0(auStack_128);
  iVar3 = func_0x0c597140(auStack_128,0x2cc5cea0);
  if (iVar3 == 0) {
    if (iVar5 < 0) {
      if (iVar4 < 0) {
        func_0x0c5973b8(iVar1,0x2ccbb44c,-iVar5,-iVar4);
      }
      else {
        func_0x0c5973b8(iVar1,0x2ccbb440,-iVar5,iVar4);
      }
    }
    else {
      func_0x0c5973b8(iVar1,0x2ccbb434,iVar5,iVar4);
    }
    func_0x0c597700(iVar1,0);
  }
  else {
    func_0x0c5973b8(iVar1,0x2cca8b44,iVar5,iVar4);
    FUN_0c9081b0(auStack_128);
    iVar3 = func_0x0c597140(auStack_128,0x2cc5cea8);
    if (iVar3 == 0) {
      func_0x0c597700(iVar1,0,0);
    }
  }
  func_0x0c5966a0(iVar1,0xffffff,0);
  func_0x0c597778(iVar1);
  iVar3 = func_0x0c597170(param_1);
  if (iVar3 == 0) {
    return;
  }
  FUN_0c909364(iVar3,0x2011a088,0xff,0);
  func_0x0c5973b8(iVar3,0x2cc8e008,(int)*(short *)(param_3 + 8));
LAB_0c84e258:
  func_0x0c5966a0(iVar3,0xffffff,0);
  func_0x0c597778(iVar3);
  if (param_2 - 0x2895U < 3) {
    iVar1 = 0x140;
  }
  else {
    iVar1 = 0x14b;
  }
  iVar4 = func_0x0c597778(iVar3);
  (*(code *)0x1c02afdd)(iVar3,1,iVar1 - iVar4,0x1b);
  return;
}


