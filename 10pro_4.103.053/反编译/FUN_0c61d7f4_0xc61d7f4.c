// FUN_0c61d7f4 @ 0xc61d7f4  (thumb)

void FUN_0c61d7f4(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = *(int **)(param_1 + 0x44);
  if (((piVar2 == (int *)0x0) || (*piVar2 == 0)) || ((char)piVar2[8] == '\0')) {
    return;
  }
  iVar3 = piVar2[6];
  if (iVar3 != 0) {
    if ((undefined4 *)piVar2[0x49] != (undefined4 *)0x0) {
      iVar3 = func_0x0c596428(*(undefined4 *)piVar2[0x49]);
      if (iVar3 != 0) {
        iVar3 = piVar2[6];
        uVar1 = FUN_0ca41974(0x2cc4c738);
        func_0x0c595c20(iVar3,uVar1);
        goto LAB_0c61d82e;
      }
      iVar3 = piVar2[6];
    }
    uVar1 = FUN_0ca41974(0x2cc4c728);
    func_0x0c595c20(iVar3,uVar1);
  }
LAB_0c61d82e:
  FUN_0ca4ef40(6,0,0x2cc4c764,0x2cc4a27c,0x2cdc704c);
  return;
}


