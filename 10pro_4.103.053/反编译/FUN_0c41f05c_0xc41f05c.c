// FUN_0c41f05c @ 0xc41f05c  (thumb)

/* WARNING: Possible PIC construction at 0x0c41f08e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c433d6a: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c41f0d4: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c433d6e) */
/* WARNING: Removing unreachable block (ram,0x0c41f092) */
/* WARNING: Removing unreachable block (ram,0x0c41f09a) */
/* WARNING: Removing unreachable block (ram,0x0c41f0ae) */
/* WARNING: Removing unreachable block (ram,0x0c41f0d8) */
/* WARNING: Removing unreachable block (ram,0x0c41f0ec) */
/* WARNING: Removing unreachable block (ram,0x0c41f100) */

void FUN_0c41f05c(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  iVar1 = func_0x0c597140(param_2,0x2cbc3d68);
  if ((iVar1 == 0) || (iVar1 = func_0x0c597140(param_2,0x2cbf9558), iVar1 == 0)) {
    *(undefined1 *)(param_1 + 0xaa) = 1;
    func_0x0c596cf0(*(undefined4 *)(param_1 + 8),0x10);
    uVar2 = *(undefined4 *)(param_1 + 8);
    uVar3 = 0;
    goto SUB_0c5963b0;
  }
  iVar1 = func_0x0c597140(param_2,0x2cbf9550);
  if (iVar1 == 0) {
    *(undefined1 *)(param_1 + 0xaa) = 0;
    (*(code *)0x1c029345)(*(undefined4 *)(param_1 + 8),0x10);
    return;
  }
  iVar1 = func_0x0c597140(param_2,0x2cbf9550);
  if (iVar1 == 0) {
    uVar3 = 1;
    uVar2 = *(undefined4 *)(param_1 + 8);
    goto SUB_0c5963b0;
  }
  func_0x0c596cf0(*(undefined4 *)(param_1 + 8),0x100000);
  func_0x0c595e50(*(undefined4 *)(param_1 + 8),&UNK_0c433025,0x19,param_1);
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


