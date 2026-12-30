// FUN_0c27ab4c @ 0xc27ab4c  (thumb)

int FUN_0c27ab4c(uint param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  do {
    iVar2 = param_2 * param_4;
    if (*(byte *)(iVar2 + 0x200a9d90) == param_1) {
      uVar1 = FUN_0c0645e0(*(undefined4 *)(iVar2 + 0x200a9d98));
      *(undefined4 *)(iVar2 + 0x200a9d9c) = uVar1;
      return iVar2 + 0x200a9d90;
    }
    param_4 = param_4 + 1;
  } while (param_4 != 5);
  return 0;
}


