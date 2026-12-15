// FUN_0c1f1a14 @ 0xc1f1a14  (thumb)

void FUN_0c1f1a14(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_4 * 0xe;
  iVar2 = param_2 + param_4 * 0xe;
  *(short *)(iVar2 + 2) = (short)param_3;
  *(undefined4 *)(param_2 + iVar1 + 4) = *(undefined4 *)(param_1 + 7);
  *(undefined2 *)(iVar1 + 4 + param_2 + 4) = *(undefined2 *)(param_1 + 0xb);
  *(undefined1 *)(iVar2 + 10) = 0;
  *(undefined2 *)(iVar1 + 0x200feaeb) = 0;
  *(undefined1 *)(param_2 + iVar1) = 1;
  FUN_0ca4ef40(4,0,0x2cbd2f3c,param_4,param_3);
  return;
}


