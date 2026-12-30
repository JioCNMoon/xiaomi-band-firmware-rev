// FUN_0c25867c @ 0xc25867c  (thumb)

undefined4 FUN_0c25867c(uint param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  do {
    iVar2 = iVar3 * 0xc;
    if (*(byte *)(iVar2 + 0x200a6488) == param_1) {
      uVar1 = FUN_0c0645e0(*(undefined4 *)(iVar2 + 0x200a648c));
      *(undefined4 *)(iVar2 + 0x200a6490) = uVar1;
      return uVar1;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 != 10);
  return 0;
}


