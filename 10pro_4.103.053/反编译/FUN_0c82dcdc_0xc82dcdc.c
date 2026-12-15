// FUN_0c82dcdc @ 0xc82dcdc  (thumb)

/* WARNING: Possible PIC construction at 0x0c82dd58: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c82dd5c) */
/* WARNING: Removing unreachable block (ram,0x0c82de32) */
/* WARNING: Removing unreachable block (ram,0x0c82dd8e) */
/* WARNING: Removing unreachable block (ram,0x0c82dd96) */
/* WARNING: Removing unreachable block (ram,0x0c82dda0) */
/* WARNING: Removing unreachable block (ram,0x0c82dd9c) */
/* WARNING: Removing unreachable block (ram,0x0c82ddb0) */
/* WARNING: Removing unreachable block (ram,0x0c82ddcc) */
/* WARNING: Removing unreachable block (ram,0x0c82ddb6) */

void FUN_0c82dcdc(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  
  func_0x0c5975c0(param_1,0x14,0);
  func_0x0c595bc8(param_1,0x14,0);
  func_0x0c596568(param_1,0x16,0);
  func_0x0c595d88(param_1,0x16,0);
  iVar1 = (**(code **)(iRam200eb21c + 0x78))(*(undefined4 *)(param_2 + 0x18));
  if (iVar1 != 0) {
    iVar2 = func_0x0c5965a8(param_1);
    func_0x0c596248(iVar2,0x120,0x3c);
    func_0x0c596cf0(iVar2,0x4000);
    uVar3 = (**(code **)(iVar1 + 0x3c))(0);
    func_0x0c5963e8(iVar2,uVar3);
    if ((*(int *)(iVar2 + 0x48) != 0) && (*(int *)(iVar2 + 0x44) != 0)) {
      func_0x0c596f88(iVar2,1);
      uVar4 = 0x12000 / *(int *)(iVar2 + 0x44) & 0xffff;
      uVar5 = 0x3c00 / *(int *)(iVar2 + 0x48) & 0xffff;
      if (uVar5 <= uVar4) {
        uVar4 = uVar5;
      }
      func_0x0c597708(iVar2,uVar4);
      func_0x0c596c28(iVar2);
    }
    (*(code *)0x1c02afdd)(iVar2,7,0);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccb1358,0x2cded258,0x2cc634a0);
  return;
}


