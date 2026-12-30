// FUN_0c2586dc @ 0xc2586dc  (thumb)

int FUN_0c2586dc(uint param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  do {
    if (*(byte *)(iVar3 * 0xc + 0x200a6504) == param_1) {
      iVar2 = *(int *)(iVar3 * 0xc + 0x200a6508);
      if (iVar2 != 0) {
        FUN_0c068350(0x200cd70c,0x40,0x2c6b091e);
        iVar2 = 0x200cd70c;
      }
      uVar1 = FUN_0c0645e0(iVar2);
      *(undefined4 *)(iVar3 * 0xc + 0x200a650c) = uVar1;
      return iVar3 * 0xc + 0x200a6504;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 != 0x38);
  return 0;
}


