// FUN_0c2f83b4 @ 0xc2f83b4  (thumb)

undefined4 FUN_0c2f83b4(int param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if ((*(ushort *)(param_1 + 0xe) & 0xf) == 0) {
LAB_0c2f83ea:
    uVar1 = 0;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x10);
    if (iVar2 == 0) {
      return 0xfffffffa;
    }
    if ((-1 < (int)(param_2 << 0x1f)) || (*(int *)(iVar2 + 8) != 0)) {
      if ((param_2 & 2) == 0) {
        return 0;
      }
      if (*(int *)(iVar2 + 0xc) != 0) goto LAB_0c2f83ea;
    }
    if (*(int *)(iVar2 + 0x14) == 0) {
      uVar1 = 0xfffffff3;
    }
    else {
      uVar1 = 0;
    }
  }
  return uVar1;
}


