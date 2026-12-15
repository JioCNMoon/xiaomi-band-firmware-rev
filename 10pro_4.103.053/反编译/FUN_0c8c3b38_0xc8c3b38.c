// FUN_0c8c3b38 @ 0xc8c3b38  (thumb)

void FUN_0c8c3b38(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 0x80);
  uVar2 = *(undefined4 *)(param_1 + 0x94);
  if (iVar1 != 0) {
    FUN_0ca57f88(*(undefined4 *)(iVar1 + 0x10));
    FUN_0ca57f88(iVar1);
    *(undefined4 *)(param_1 + 0x80) = 0;
  }
  if (*(char *)(param_1 + 0x84) == '\0') {
    if (param_2 == 0) {
      func_0x0c597788(uVar2);
      func_0x0c595e08();
    }
    func_0x0c5963e8(uVar2,param_2);
  }
  else if (*(char *)(param_1 + 0x84) == '\x01') {
    if (param_2 == 0) {
      func_0x0c597788(uVar2);
      func_0x0c595e08();
      func_0x0c5963e8(uVar2,0);
      func_0x0c596cf0(param_1,1);
    }
    else {
      func_0x0c5963e8(uVar2,param_2);
      func_0x0c5964b8(param_1,1);
    }
  }
  (*(code *)0x2c6af1)(param_1,uRam200eb374,param_1 + 0x86);
  return;
}


