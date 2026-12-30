// FUN_0c02c58c @ 0xc02c58c  (thumb)

void FUN_0c02c58c(int param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  
  if (*(char *)(param_1 + 0x11b9) != '\x02') {
    return;
  }
  iVar2 = FUN_0c02c55c((*(int *)(param_1 + 0x11dc) * 0x3e80000) / *(int *)(param_1 + 0x11bc));
  iVar3 = *(int *)(param_1 + 0x1254);
  sVar1 = FUN_0c02c55c(0x3c0000);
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
  iVar2 = FUN_0c02c55c(0x3c);
  iVar3 = FUN_0c02c55c(100);
  if (iVar3 * 0x100 + iVar2 * -0x100 < 0 == SBORROW4(iVar3 * 0x100,iVar2 * 0x100)) {
    iVar3 = *(int *)(param_1 + 8);
    iVar2 = FUN_0c02c55c(100);
    if (iVar3 == iVar2 * 0x100 || iVar3 + iVar2 * -0x100 < 0 != SBORROW4(iVar3,iVar2 * 0x100)) {
      iVar3 = *(int *)(param_1 + 8);
      iVar2 = FUN_0c02c55c(0x3c);
      if (iVar3 + iVar2 * -0x100 < 0 == SBORROW4(iVar3,iVar2 * 0x100)) goto LAB_0c02c63c;
      goto LAB_0c02c65e;
    }
  }
  else {
    iVar3 = *(int *)(param_1 + 8);
    iVar2 = FUN_0c02c55c(0x3c);
    if (iVar3 != iVar2 * 0x100 && iVar3 + iVar2 * -0x100 < 0 == SBORROW4(iVar3,iVar2 * 0x100)) {
LAB_0c02c65e:
      iVar2 = FUN_0c02c55c(0x3c);
      iVar2 = iVar2 << 8;
      goto LAB_0c02c63e;
    }
    iVar3 = *(int *)(param_1 + 8);
    iVar2 = FUN_0c02c55c(100);
    if (iVar3 + iVar2 * -0x100 < 0 == SBORROW4(iVar3,iVar2 * 0x100)) {
LAB_0c02c63c:
      iVar2 = *(int *)(param_1 + 8);
      goto LAB_0c02c63e;
    }
  }
  iVar2 = FUN_0c02c55c(100);
  iVar2 = iVar2 << 8;
LAB_0c02c63e:
  *(int *)(param_1 + 8) = iVar2;
  return;
}


