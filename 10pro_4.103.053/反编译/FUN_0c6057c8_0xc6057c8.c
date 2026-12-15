// FUN_0c6057c8 @ 0xc6057c8  (thumb)

void FUN_0c6057c8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (iRam20105300 == 0) {
    FUN_0c604404();
    if (iRam20105300 == 0) {
      return;
    }
  }
  iVar1 = iRam20105300;
  *(undefined4 *)(iRam20105300 + 0x88) = param_1;
  *(undefined4 *)(iVar1 + 0x8c) = param_2;
  *(undefined4 *)(iVar1 + 0xc) = param_3;
  *(undefined4 *)(iVar1 + 0x10) = param_4;
  FUN_0c605144(param_4);
  iVar1 = iRam20105300;
  *(undefined4 *)(iRam20105300 + 0xc) = 0;
  *(undefined4 *)(iVar1 + 0x10) = 0;
  return;
}


