// FUN_0c0d33c8 @ 0xc0d33c8  (thumb)

void FUN_0c0d33c8(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  if (param_1 != 0) {
    iVar2 = 0x81;
    iVar1 = *(int *)(param_1 + 0x788);
    do {
      if (iVar1 == 0) goto LAB_0c0d33f8;
      iVar1 = *(int *)(iVar1 + 0x38);
      (*pcRam200ef48c)();
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    func_0x0c0eeacc(4,0x200a6b20,0x200a6af6,(int)cRam2ce47c6c,0x200a6b20,0x81,param_3);
LAB_0c0d33f8:
    *(undefined4 *)(param_1 + 0x788) = 0;
  }
  return;
}


