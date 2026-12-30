// FUN_0c3edbf0 @ 0xc3edbf0  (thumb)

void FUN_0c3edbf0(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_0c3e7720(param_2,0xffffffff);
  if (*(int *)(param_1 + 0x3c) != 0) {
    FUN_0c1c1c88();
    outline_width(*(undefined4 *)(param_1 + 0x3c));
    *(undefined4 *)(param_1 + 0x3c) = 0;
  }
  iVar2 = FUN_0c3bb6f4(uVar1,4);
  *(int *)(param_1 + 0x3c) = iVar2;
  if (iVar2 != 0) {
    ingore_call_or_msg(param_1,iVar2);
  }
  return;
}


