// FUN_0c8739c8 @ 0xc8739c8  (thumb)

/* WARNING: Possible PIC construction at 0x0c873a14: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c873a38: Changing call to branch */

void FUN_0c8739c8(int param_1,int *param_2,int *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  func_0x0c5974f0();
  iVar1 = func_0x0c596de8(param_1);
  iVar2 = func_0x0c596fa0(param_1);
  iVar2 = iVar2 / 2;
  iVar1 = iVar1 / 2;
  if ((*(int *)(param_1 + 0x34) == 0) || (param_2 == (int *)0x0)) {
    if ((*(int *)(param_1 + 0x38) == 0) || (param_3 == (int *)0x0)) {
      if ((*(int *)(param_1 + 0x3c) == 0) || (param_4 == (int *)0x0)) {
        return;
      }
      func_0x0c595e38(*(int *)(param_1 + 0x3c),iVar1 - *param_4,iVar2 - param_4[1]);
      iVar1 = *param_4;
      iVar2 = param_4[1];
      uVar3 = *(undefined4 *)(param_1 + 0x3c);
    }
    else {
      func_0x0c595e38(*(int *)(param_1 + 0x38),iVar1 - *param_3,iVar2 - param_3[1]);
      iVar1 = *param_3;
      iVar2 = param_3[1];
      uVar3 = *(undefined4 *)(param_1 + 0x38);
    }
  }
  else {
    func_0x0c595e38(*(int *)(param_1 + 0x34),iVar1 - *param_2,iVar2 - param_2[1]);
    iVar1 = *param_2;
    iVar2 = param_2[1];
    uVar3 = *(undefined4 *)(param_1 + 0x34);
  }
  (*(code *)0x1c073585)(uVar3,iVar1,iVar2);
  return;
}


