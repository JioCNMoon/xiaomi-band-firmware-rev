// FUN_0c80e264 @ 0xc80e264  (thumb)

/* WARNING: Possible PIC construction at 0x0c80e2b6: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c80e2f2: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c80e2ba) */
/* WARNING: Removing unreachable block (ram,0x0c80e2c0) */

void FUN_0c80e264(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  
  func_0x0c5964c0(param_1,0x148);
  if (*(int *)(param_1 + 0x34) == 0) {
    uVar3 = 0x70;
  }
  else {
    iVar1 = func_0x0c596100(*(int *)(param_1 + 0x34),0,2);
    if (iVar1 < 0x31) {
      iVar1 = *(int *)(param_1 + 0x3c);
      uVar4 = 0x50;
      uVar3 = 0x9a;
      uVar5 = 0x75;
      uVar2 = 0x70;
      uVar6 = 0x30;
    }
    else {
      uVar4 = 0x60;
      iVar1 = *(int *)(param_1 + 0x3c);
      uVar3 = 0xca;
      uVar5 = 0xa5;
      uVar2 = 0x80;
      uVar6 = 0x60;
    }
    if (iVar1 == 0) {
      func_0x0c596248(param_1,0x148,uVar2);
      if (*(int *)(param_1 + 0x38) != 0) {
        (*(code *)0x1c02adad)(*(int *)(param_1 + 0x38),uVar4);
        return;
      }
      if ((uVar6 < 0x51) && (*(int *)(param_1 + 0x34) != 0)) {
        iVar1 = func_0x0c596100(*(int *)(param_1 + 0x34),0,2);
        if (*(int *)(param_1 + 0x3c) != 0) {
          iVar1 = iVar1 + 0x25;
        }
        func_0x0c597290(*(undefined4 *)(param_1 + 0x34),0x10,0x55,(0x50 - iVar1) / 2);
        if (*(int *)(param_1 + 0x3c) != 0) {
          func_0x0c596ac8(*(int *)(param_1 + 0x3c),*(undefined4 *)(param_1 + 0x34),0xd);
        }
      }
      return;
    }
    iVar1 = func_0x0c596100(iVar1,0,2);
    if (iVar1 < 0x26) {
      uVar3 = uVar5;
    }
  }
  (*(code *)0x1c02ad15)(param_1,0x148,uVar3);
  return;
}


