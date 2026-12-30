// FUN_0c2f7530 @ 0xc2f7530  (thumb)

void FUN_0c2f7530(int param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x30);
  if (iVar1 != 0) {
    iVar1 = iVar1 + *(byte *)(iVar1 + 5) + 0xc;
    *(undefined1 *)(iVar1 + 0x21) = param_3;
    *(short *)(param_1 + 0x3c) = (short)param_4;
    *(undefined1 *)(iVar1 + 0x20) = 0x50;
    FUN_0c2f7470(param_1,param_2,iVar1 + 0x14,0x50,param_4);
  }
  return;
}


