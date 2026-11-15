// isUndefined @ 0xc2cf580  (thumb)

void isUndefined(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  if (param_2 == 2) {
    uVar2 = 0x200a1e84;
  }
  else {
    uVar2 = 0x200a28ac;
  }
  piVar3 = (int *)func_0x0c1d7e94(uVar2);
  FUN_0c2cef50(piVar3 + 2,param_1);
  if (*(char *)((int)piVar3 + 0x1f) == '\x03') {
    uRam200d0208 = 1;
  }
  FUN_0c2cf414(piVar3,0);
  if ((param_2 == 1) && (*(char *)(param_1 + 0xc) != '\x0f')) {
    func_0x0c46e9f0(piVar3);
  }
  else {
    piVar3[0xe] = 5;
    piVar3[0xf] = 0;
  }
  iVar1 = iRam200ab940 + 1;
  *piVar3 = iRam200ab940;
  iRam200ab940 = iVar1;
  uRam200d0208 = 0;
  *(undefined1 *)(piVar3 + 0x12) = 1;
  return;
}


