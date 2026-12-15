// FUN_0c769910 @ 0xc769910  (thumb)

/* WARNING: Possible PIC construction at 0x0c5f987c: Changing call to branch */

void FUN_0c769910(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  func_0x0c595b38(param_1,2,0);
  if (*(char *)(param_2 + 0xc) == '\0') {
    uVar2 = FUN_0ca41974(0x2cc8c054);
    iVar3 = FUN_0c89e6e4(param_1,uVar2,1,0,0);
  }
  else {
    uVar2 = FUN_0ca41974(uRam2cdc3cfc);
    iVar3 = FUN_0c89e6e4(param_1,uVar2,0,0,0);
  }
  if (*(int *)(iVar3 + 0x34) != 0) {
    func_0x0c597000(*(int *)(iVar3 + 0x34),0xffffff,0);
  }
  iVar1 = *(int *)(iVar3 + 0x38);
  if (iVar1 == 0) {
    iVar3 = *(int *)(iVar3 + 0x40);
    if (iVar3 == 0) {
      return;
    }
    if (*(char *)(iVar3 + 0x3c) == '\x01') {
      uVar2 = *(undefined4 *)(iVar3 + 0x38);
      func_0x0c5966a0(uVar2,0xffffff,0);
      (*(code *)0x1c02b969)(uVar2);
      return;
    }
    if (*(char *)(iVar3 + 0x3c) != '\0') {
      return;
    }
    iVar1 = *(int *)(iVar3 + 0x34);
  }
  (*(code *)0x2c5bb5)(iVar1,0xffffff,0);
  return;
}


