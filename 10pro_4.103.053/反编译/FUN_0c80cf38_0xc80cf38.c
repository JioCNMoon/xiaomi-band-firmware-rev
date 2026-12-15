// FUN_0c80cf38 @ 0xc80cf38  (thumb)

void FUN_0c80cf38(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined1 auStack_44 [4];
  undefined4 uStack_40;
  int *piStack_38;
  
  iVar2 = func_0x0c597408();
  iVar1 = iRam20114240;
  if (iRam20114240 == 0) {
    return;
  }
  piVar3 = (int *)func_0x0c596910(0x10);
  if (piVar3 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2ccabe6c,0x2ccab48c,0x2cdeae14);
    return;
  }
  piVar3[1] = iVar2;
  iVar4 = *(int *)(iVar1 + 0xc);
  *piVar3 = iVar4;
  if (-1 < iVar2) {
    if (iVar4 == 0) {
      iVar4 = 0;
      if (iVar2 < (int)(uint)*(ushort *)(iVar1 + 0x10)) {
        iVar4 = *(int *)(iVar1 + iVar2 * 4 + 0x14);
      }
      goto LAB_0c80cf6c;
    }
    if (iVar2 < (int)(uint)*(ushort *)(iVar1 + 0x12)) {
      iVar4 = *(int *)(iVar1 + iVar2 * 4 + 100);
      goto LAB_0c80cf6c;
    }
  }
  iVar4 = 0;
LAB_0c80cf6c:
  piVar3[3] = iVar4;
  func_0x0c596e18(auStack_44,0,0x2c);
  uStack_40 = 0x3c0003;
  piStack_38 = piVar3;
  (*pcRam200eae94)(auStack_44);
  return;
}


