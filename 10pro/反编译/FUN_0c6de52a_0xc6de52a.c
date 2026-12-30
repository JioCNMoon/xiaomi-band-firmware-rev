// FUN_0c6de52a @ 0xc6de52a  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c6dcbf2) */

void FUN_0c6de52a(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  FUN_0c6dcbcc(param_2,0,0x19,1);
  FUN_0c6dcbcc(param_2 + 0x10,0,*(int *)(param_1 + 100) + 0xc,1);
  FUN_0c6dcbcc(param_2 + 0x20,0,0x19,1);
  FUN_0c6dcbcc(param_2 + 0x30,0,1);
  FUN_0c6dcbcc(param_2 + 0x40,0,0x7d / *(int *)(param_1 + 100),1);
  iVar2 = 0x7d / *(int *)(param_1 + 0x68);
  uVar1 = FUN_0c6dd07c(iVar2 << 2);
  *(undefined2 *)(param_2 + 0x58) = 0;
  *(undefined1 *)(param_2 + 0x5d) = 0;
  *(undefined2 *)(param_2 + 0x5e) = 0;
  *(undefined4 *)(param_2 + 0x54) = uVar1;
  *(short *)(param_2 + 0x5a) = (short)iVar2;
  *(undefined1 *)(param_2 + 0x5c) = 1;
  *(undefined4 *)(param_2 + 0x60) = 0;
  return;
}


