// FUN_0c258680 @ 0xc258680  (thumb)

undefined4 FUN_0c258680(uint param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  do {
    iVar2 = param_2 * param_4;
    if (*(byte *)(iVar2 + 0x200a6488) == param_1) {
      uVar1 = FUN_0c0645e0(*(undefined4 *)(iVar2 + 0x200a648c));
      *(undefined4 *)(iVar2 + 0x200a6490) = uVar1;
      return uVar1;
    }
    param_4 = param_4 + 1;
  } while (param_4 != 10);
  return 0;
}


