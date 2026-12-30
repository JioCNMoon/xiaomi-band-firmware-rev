// FUN_0c10ce96 @ 0xc10ce96  (thumb)

undefined4 FUN_0c10ce96(uint param_1,uint param_2,int param_3)

{
  int iVar1;
  
  iVar1 = 0x200bc1f8;
  while (((*(byte *)(iVar1 + 0x3a3) != param_1 || (*(byte *)(iVar1 + 0x3a4) != param_2)) ||
         (*(byte *)(iVar1 + 0x3a2) != param_2))) {
    param_3 = param_3 + 1;
    iVar1 = iVar1 + 5;
    if (param_3 == 3) {
      return 0;
    }
  }
  return 1;
}


