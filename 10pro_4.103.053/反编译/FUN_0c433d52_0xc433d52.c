// FUN_0c433d52 @ 0xc433d52  (thumb)

/* WARNING: Possible PIC construction at 0x0c433d6a: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c433d6e) */
/* WARNING: Removing unreachable block (ram,0x0c5964b8) */

void FUN_0c433d52(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  iVar1 = func_0x0c597140(param_4,0x2cbf9550);
  if (iVar1 == 0) {
    uVar3 = 1;
    uVar2 = *(undefined4 *)(param_1 + 8);
    goto SUB_0c5963b0;
  }
  func_0x0c596cf0(*(undefined4 *)(param_1 + 8),0x100000);
  func_0x0c595e50(*(undefined4 *)(param_1 + 8),0xc433025,0x19,param_1);
  if (*(int *)(param_1 + 0xa4) == 0) {
LAB_0c433db8:
    uVar2 = *(undefined4 *)(param_1 + 8);
  }
  else {
    iVar1 = *(int *)(*(int *)(param_1 + 0xa4) + 0x48);
    uVar2 = *(undefined4 *)(param_1 + 8);
    if ((iVar1 != 0) && (*(int *)(iVar1 + 0x20) != 0)) {
      iVar1 = func_0x0c596100(uVar2,0,0xc);
      if (0 < iVar1) {
        return;
      }
      goto LAB_0c433db8;
    }
  }
  uVar3 = 0;
SUB_0c5963b0:
  (*(code *)0x2c5c89)(uVar2,uVar3,0);
  return;
}


