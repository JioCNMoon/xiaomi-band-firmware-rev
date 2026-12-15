// FUN_0c64f024 @ 0xc64f024  (thumb)

int FUN_0c64f024(int param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((param_1 != 0) && (param_2 - 1 < 0xb)) {
    iVar1 = *(int *)(param_1 + param_2 * 8 + 4);
    if (iVar1 != 0) {
      iVar1 = 1;
    }
    return iVar1;
  }
  if (param_2 < 0xc) {
    uVar2 = *(undefined4 *)(param_2 * 4 + 0x2cdca3e0);
  }
  else {
    uVar2 = 0x2cc54a54;
  }
  FUN_0ca4ef40(3,0,0x2cc54ac8,0x2cdca410,uVar2);
  return 0;
}


