// FUN_0c6963a8 @ 0xc6963a8  (thumb)

int FUN_0c6963a8(int param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = FUN_0c36f054(0x1e);
  if (iVar1 == 0) {
    FUN_0c36f218(2,0x2cc1f2ec,0x2cc1f2cc,(int)cRam2cd5489a,0x2cc1f2ec);
  }
  else {
    param_2 = param_2 / ((uint)*(byte *)(param_1 + 2) * 4 + 6);
    if (0xfffe < param_2) {
      param_2 = 0xffff;
    }
    *(short *)(iVar1 + 0x10) = (short)param_2;
    uVar2 = FUN_0c36f054(param_2 * 6);
    *(undefined4 *)(iVar1 + 0x16) = uVar2;
    iVar3 = FUN_0c36f054((uint)*(ushort *)(iVar1 + 0x10) * (uint)*(byte *)(param_1 + 2) * 4);
    *(int *)(iVar1 + 0x1a) = iVar3;
    if ((*(int *)(iVar1 + 0x16) != 0) && (iVar3 != 0)) {
      return iVar1;
    }
    FUN_0c36f218(2,0x2cc1f2ec,0x2cc1f2f4,(int)cRam2cd5489a,0x2cc1f2ec);
    if ((*(int *)(iVar1 + 0x16) != 0) || (*(int *)(iVar1 + 0x1a) != 0)) {
      bthci_register();
    }
    bthci_register(iVar1);
  }
  return 0;
}


