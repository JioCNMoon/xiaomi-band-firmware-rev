// memcard @ 0xc80ca95  (thumb)

/* WARNING: Possible PIC construction at 0x0c80c6aa: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c80c6ae) */
/* WARNING: Removing unreachable block (ram,0x0c80c6b0) */
/* WARNING: Removing unreachable block (ram,0x0c80c6c0) */
/* WARNING: Removing unreachable block (ram,0x0c80c8f8) */
/* WARNING: Removing unreachable block (ram,0x0c80c6dc) */
/* WARNING: Removing unreachable block (ram,0x0c80c6fe) */
/* WARNING: Removing unreachable block (ram,0x0c80c91c) */
/* WARNING: Removing unreachable block (ram,0x0c80c72e) */
/* WARNING: Removing unreachable block (ram,0x0c80c764) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void memcard(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  bool bVar4;
  undefined8 uVar5;
  
  uVar3 = func_0x0ca41974(_DAT_0c80cae8);
  func_0x0ca4e92c(unaff_r7 + 0x18,uVar3);
  if (*(char *)(unaff_r8 + 0x21) == '\x01') {
    uVar5 = func_0x0ca4fa14(0);
    iVar1 = (int)((ulonglong)uVar5 >> 0x20);
    iVar2 = *(int *)(unaff_r8 + 0x4c);
    bVar4 = *(uint *)(unaff_r8 + 0x48) < (uint)uVar5;
    if ((int)((iVar2 - iVar1) - (uint)bVar4) < 0 !=
        (SBORROW4(iVar2,iVar1) != SBORROW4(iVar2 - iVar1,(uint)bVar4))) {
      iVar1 = func_0x0c5975d8(unaff_r7 + 0x18);
      func_0x0ca4e92c(unaff_r7 + 0x18,_LAB_0c80cab4,2);
      uVar3 = func_0x0ca41974(_LAB_0c80cab8);
      func_0x0ca4e92c(unaff_r7 + 0x18,uVar3,0x7f - iVar1);
    }
  }
  func_0x0c595c20();
  func_0x0c596ca0();
  iVar1 = _DAT_0c80c964;
  if (unaff_r6 == 0) {
    func_0x0ca4ef40(6,0,_LAB_0c80cac0,_LAB_0c80cac4);
    func_0x0c5974f0();
    iVar1 = func_0x0c596fa0();
  }
  else {
    func_0x0c5966b0();
    func_0x0c595d30(iVar1);
    *(undefined2 *)(iVar1 + 0x48) = 1;
    *(undefined4 *)(iVar1 + 0x3c) = 1000;
    *(undefined4 *)(iVar1 + 0x38) = 0xfffffe0c;
    *(undefined4 *)(iVar1 + 0x10) = _DAT_0c80c940;
    func_0x0c597090();
    func_0x0c5974f0();
    iVar1 = func_0x0c596fa0();
    iVar2 = func_0x0c596fa0();
    iVar1 = iVar2 + iVar1 + 8;
  }
  if (0x13b < iVar1) {
    func_0x0c596cf0();
  }
                    /* WARNING: Could not recover jumptable at 0x0c597290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c597294)();
  return;
}


