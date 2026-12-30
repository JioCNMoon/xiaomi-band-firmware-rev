// FUN_0c0f83f6 @ 0xc0f83f6  (thumb)

void FUN_0c0f83f6(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x10);
  *(undefined1 *)(iVar2 + 0x4d) = 3;
  iVar1 = iVar2 + 0x58;
  do {
    iVar1 = FUN_0c0f8388(param_1,iVar1,1,0,param_4);
  } while (iVar2 + 0x58 == iVar1);
  *(int *)(iVar2 + 0x5c) = iVar1;
  return;
}


