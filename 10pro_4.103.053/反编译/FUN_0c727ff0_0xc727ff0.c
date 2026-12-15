// FUN_0c727ff0 @ 0xc727ff0  (thumb)

/* WARNING: Possible PIC construction at 0x0c72806e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c728072) */
/* WARNING: Removing unreachable block (ram,0x0c727f10) */

void FUN_0c727ff0(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uStack_34;
  
  iVar1 = FUN_0ca58054(0x34);
  *(int *)(param_1 + 0x44) = iVar1;
  iVar2 = FUN_0c725f1c();
  *(int *)(iVar1 + 0x30) = iVar2;
  (**(code **)(iVar2 + 0x18))(iVar2,0x2cc81a04);
  *(undefined4 *)(iVar1 + 0x20) = 0;
  *(undefined4 *)(iVar1 + 0x24) = 0;
  *(undefined4 *)(iVar1 + 0x28) = 0;
  uVar3 = func_0x0c595bb0(param_2);
  *(undefined4 *)(iVar1 + 0x18) = uVar3;
  func_0x0c596248(uVar3,0x156,0x1e6);
  func_0x0c5964b8(*(undefined4 *)(iVar1 + 0x18),0x10);
  func_0x0c5964b8(*(undefined4 *)(iVar1 + 0x18),0x300);
  iVar2 = *(int *)(iVar1 + 0x28) * 8;
  uStack_34 = CONCAT22(CONCAT11(uStack_34._3_1_,*(undefined1 *)(iVar2 + 0x2cdd7cea)),
                       *(undefined2 *)(iVar2 + 0x2cdd7ce8));
  func_0x0c5964d0(*(undefined4 *)(iVar1 + 0x18),uStack_34,0);
  func_0x0c597290(*(undefined4 *)(iVar1 + 0x18),9,0,0);
  (*(code *)0x2c6c0d)(*(undefined4 *)(iVar1 + 0x18),&UNK_0c72832d,7,iVar1);
  return;
}


