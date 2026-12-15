// FUN_0c5f9860 @ 0xc5f9860  (thumb)

/* WARNING: Possible PIC construction at 0x0c5f987c: Changing call to branch */

void FUN_0c5f9860(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 0x34) != 0) {
    func_0x0c597000(*(int *)(param_1 + 0x34),param_2,0);
  }
  iVar1 = *(int *)(param_1 + 0x38);
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_1 + 0x40);
    if (iVar1 == 0) {
      return;
    }
    if (*(char *)(iVar1 + 0x3c) == '\x01') {
      uVar2 = *(undefined4 *)(iVar1 + 0x38);
      func_0x0c5966a0(uVar2,param_2,0);
      (*(code *)0x1c02b969)(uVar2);
      return;
    }
    if (*(char *)(iVar1 + 0x3c) != '\0') {
      return;
    }
    iVar1 = *(int *)(iVar1 + 0x34);
  }
  (*(code *)0x2c5bb5)(iVar1,param_2,0);
  return;
}


