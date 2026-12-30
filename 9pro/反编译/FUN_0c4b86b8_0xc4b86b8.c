// FUN_0c4b86b8 @ 0xc4b86b8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c4b7432) */

void FUN_0c4b86b8(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  FUN_0c4b740c(param_2,0,0x19,1);
  FUN_0c4b740c(param_2 + 0x10,0,*(int *)(param_1 + 0x50) + 0xc,1);
  FUN_0c4b740c(param_2 + 0x20,0,0x19,1);
  FUN_0c4b740c(param_2 + 0x30,0,1);
  FUN_0c4b740c(param_2 + 0x40,0,0x7d / *(int *)(param_1 + 0x50),1);
  iVar2 = 0x7d / *(int *)(param_1 + 0x54);
  uVar1 = FUN_0c4b78bc(iVar2 << 2);
  *(undefined2 *)(param_2 + 0x58) = 0;
  *(undefined1 *)(param_2 + 0x5d) = 0;
  *(undefined2 *)(param_2 + 0x5e) = 0;
  *(undefined4 *)(param_2 + 0x54) = uVar1;
  *(short *)(param_2 + 0x5a) = (short)iVar2;
  *(undefined1 *)(param_2 + 0x5c) = 1;
  *(undefined4 *)(param_2 + 0x60) = 0;
  return;
}


