// FUN_0c10ce94 @ 0xc10ce94  (thumb)

undefined4 FUN_0c10ce94(uint param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  iVar2 = 0x200bc1f8;
  while (((*(byte *)(iVar2 + 0x3a3) != param_1 || (*(byte *)(iVar2 + 0x3a4) != param_2)) ||
         (*(byte *)(iVar2 + 0x3a2) != param_2))) {
    iVar1 = iVar1 + 1;
    iVar2 = iVar2 + 5;
    if (iVar1 == 3) {
      return 0;
    }
  }
  return 1;
}


