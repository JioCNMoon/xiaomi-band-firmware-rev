// FUN_0c27aab4 @ 0xc27aab4  (thumb)

undefined4 FUN_0c27aab4(uint param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  do {
    iVar2 = iVar3 * 0x14;
    if (*(byte *)(iVar2 + 0x200a9cb4) == param_1) {
      if (param_2 != 1) {
        uVar1 = FUN_0c0645e0(*(undefined4 *)(iVar2 + 0x200a9cb8));
        *(undefined4 *)(iVar2 + 0x200a9cbc) = uVar1;
        return uVar1;
      }
      uVar1 = FUN_0c0645e0(*(undefined4 *)(iVar2 + 0x200a9cc0));
      *(undefined4 *)(iVar2 + 0x200a9cc4) = uVar1;
      return uVar1;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 != 10);
  return 0;
}


