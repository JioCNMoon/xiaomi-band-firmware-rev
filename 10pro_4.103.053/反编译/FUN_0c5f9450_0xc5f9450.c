// FUN_0c5f9450 @ 0xc5f9450  (thumb)

/* WARNING: Possible PIC construction at 0x0c5f94a0: Changing call to branch */

void FUN_0c5f9450(int param_1,uint param_2,undefined *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_3 == (undefined *)0x0) {
    if ((param_2 & 0xfb) != 1) {
      return;
    }
    param_3 = &UNK_0c5f9501;
  }
  if (*(int *)(param_1 + 0x34) == 0) {
    if (*(int *)(param_1 + 0x38) == 0) {
      return;
    }
    func_0x0c596cf0(*(int *)(param_1 + 0x38),2);
    func_0x0c595e50(*(undefined4 *)(param_1 + 0x38),param_3,7,param_4);
    iVar1 = func_0x0c596100(*(undefined4 *)(param_1 + 0x38),0,0x5a);
    uVar3 = *(undefined4 *)(param_1 + 0x38);
    iVar1 = *(int *)(iVar1 + 0x10) + (0x38 - *(int *)(iVar1 + 0xc)) / 2;
  }
  else {
    func_0x0c596cf0(*(int *)(param_1 + 0x34),2);
    func_0x0c595e50(*(undefined4 *)(param_1 + 0x34),param_3,7,param_4);
    iVar1 = func_0x0c596100(*(undefined4 *)(param_1 + 0x34),0,8);
    iVar2 = func_0x0c596100(*(undefined4 *)(param_1 + 0x34),0,9);
    uVar3 = *(undefined4 *)(param_1 + 0x34);
    if (iVar1 < iVar2) {
      iVar1 = iVar2;
    }
  }
  (*(code *)0x1c02cead)(uVar3,iVar1);
  return;
}


