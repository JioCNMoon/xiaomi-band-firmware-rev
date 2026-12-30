// FUN_0c99ed4c @ 0xc99ed4c  (thumb)

void FUN_0c99ed4c(void)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int unaff_r5;
  int iVar5;
  undefined4 uVar6;
  
  iVar2 = func_0x0ca00438();
  iVar3 = *(int *)(unaff_r5 + 0x38);
  if (iVar3 != 0) {
    iVar3 = func_0x0ca00438();
    iVar3 = iVar3 >> 1;
  }
  *(int *)(unaff_r5 + 0x48) = *(int *)(unaff_r5 + 0x40) + (iVar2 >> 1) + iVar3;
  func_0x0ca00400();
  if (*(int *)(unaff_r5 + 0x34) != 0) {
    uVar6 = *(undefined4 *)(unaff_r5 + 0x48);
    iVar4 = *(int *)(*(int *)(unaff_r5 + 0x34) + 0x1c);
    iVar2 = func_0x0ca00438();
    iVar5 = *(int *)(unaff_r5 + 0x1c);
    iVar3 = func_0x0ca00438();
    iVar2 = (iVar4 + (iVar2 >> 1)) - (iVar5 + (iVar3 >> 1));
    if (iVar2 < 0) {
      iVar2 = -iVar2;
    }
    uVar1 = func_0x0ca00de8(iVar2,uVar6,0,0x7f);
    func_0x0ca000e0(*(undefined4 *)(unaff_r5 + 0x34),uVar1,0);
  }
  if (*(int *)(unaff_r5 + 0x38) != 0) {
    uVar6 = *(undefined4 *)(unaff_r5 + 0x48);
    iVar4 = *(int *)(*(int *)(unaff_r5 + 0x38) + 0x1c);
    iVar2 = func_0x0ca00438();
    iVar5 = *(int *)(unaff_r5 + 0x1c);
    iVar3 = func_0x0ca00438();
    iVar2 = (iVar4 + (iVar2 >> 1)) - (iVar5 + (iVar3 >> 1));
    if (iVar2 < 0) {
      iVar2 = -iVar2;
    }
    uVar1 = func_0x0ca00de8(iVar2,uVar6,0,0x7f);
    func_0x0ca000e0(*(undefined4 *)(unaff_r5 + 0x38),uVar1,0);
  }
  return;
}


