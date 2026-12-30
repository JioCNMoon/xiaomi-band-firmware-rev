// FUN_0c27ab48 @ 0xc27ab48  (thumb)

int FUN_0c27ab48(uint param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  do {
    iVar2 = iVar3 * 0x14;
    if (*(byte *)(iVar2 + 0x200a9d90) == param_1) {
      uVar1 = FUN_0c0645e0(*(undefined4 *)(iVar2 + 0x200a9d98));
      *(undefined4 *)(iVar2 + 0x200a9d9c) = uVar1;
      return iVar2 + 0x200a9d90;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 != 5);
  return 0;
}


