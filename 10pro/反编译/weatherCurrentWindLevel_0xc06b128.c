// weatherCurrentWindLevel @ 0xc06b128  (FUN_0c3a2658)

void weatherCurrentWindLevel(int param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  
  if (*(char *)(param_1 + 0x11b9) != '\x02') {
    return;
  }
  iVar2 = func_0x0c06b0f8((*(int *)(param_1 + 0x11dc) * 0x3e80000) / *(int *)(param_1 + 0x11bc));
  iVar3 = *(int *)(param_1 + 0x1254);
  sVar1 = func_0x0c06b0f8(0x3c0000);
  iVar2 = (int)((uint6)((int6)(int)((ulonglong)((longlong)(iVar3 * -4) * (longlong)(short)iVar3) >>
                                   0x10) * (int6)(short)(((short)(iVar2 + -0x800) - sVar1) + 0x800)
                       + (int6)(iVar2 + -0x800) * 0x10000) >> 0x10) - (*(int *)(param_1 + 8) >> 8);
  if (iVar2 < 0) {
    iVar2 = iVar2 * 3;
  }
  if (iVar2 < -0x33) {
    iVar2 = -0x33;
  }
  if (0x32 < iVar2) {
    iVar2 = 0x33;
  }
  *(int *)(param_1 + 8) =
       (int)((uint6)((int6)((int)(short)*(undefined4 *)(param_1 + 0x11b0) * (int)(short)iVar2) *
                     0x199a + (int6)*(int *)(param_1 + 8) * 0x10000) >> 0x10);
  iVar2 = func_0x0c06b0f8(0x3c);
  iVar3 = func_0x0c06b0f8(100);
  if (iVar3 * 0x100 + iVar2 * -0x100 < 0 == SBORROW4(iVar3 * 0x100,iVar2 * 0x100)) {
    iVar3 = *(int *)(param_1 + 8);
    iVar2 = func_0x0c06b0f8(100);
    if (iVar3 == iVar2 * 0x100 || iVar3 + iVar2 * -0x100 < 0 != SBORROW4(iVar3,iVar2 * 0x100)) {
      iVar3 = *(int *)(param_1 + 8);
      iVar2 = func_0x0c06b0f8(0x3c);
      if (iVar3 + iVar2 * -0x100 < 0 == SBORROW4(iVar3,iVar2 * 0x100)) goto LAB_0c06b1d8;
      goto LAB_0c06b1fa;
    }
  }
  else {
    iVar3 = *(int *)(param_1 + 8);
    iVar2 = func_0x0c06b0f8(0x3c);
    if (iVar3 != iVar2 * 0x100 && iVar3 + iVar2 * -0x100 < 0 == SBORROW4(iVar3,iVar2 * 0x100)) {
LAB_0c06b1fa:
      iVar2 = func_0x0c06b0f8(0x3c);
      iVar2 = iVar2 << 8;
      goto LAB_0c06b1da;
    }
    iVar3 = *(int *)(param_1 + 8);
    iVar2 = func_0x0c06b0f8(100);
    if (iVar3 + iVar2 * -0x100 < 0 == SBORROW4(iVar3,iVar2 * 0x100)) {
LAB_0c06b1d8:
      iVar2 = *(int *)(param_1 + 8);
      goto LAB_0c06b1da;
    }
  }
  iVar2 = func_0x0c06b0f8(100);
  iVar2 = iVar2 << 8;
LAB_0c06b1da:
  *(int *)(param_1 + 8) = iVar2;
  return;
}


