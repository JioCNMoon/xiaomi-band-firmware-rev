// FUN_0c80ca90 @ 0xc80ca90  (thumb)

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

void FUN_0c80ca90(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  bool bVar4;
  undefined8 uVar5;
  
  uVar3 = FUN_0ca41974(0x2ccabda4);
  FUN_0ca4e92c(unaff_r7 + 0x18,uVar3);
  if (*(char *)(unaff_r8 + 0x21) == '\x01') {
    uVar5 = FUN_0ca4fa14(0);
    iVar1 = (int)((ulonglong)uVar5 >> 0x20);
    iVar2 = *(int *)(unaff_r8 + 0x4c);
    bVar4 = *(uint *)(unaff_r8 + 0x48) < (uint)uVar5;
    if ((int)((iVar2 - iVar1) - (uint)bVar4) < 0 !=
        (SBORROW4(iVar2,iVar1) != SBORROW4(iVar2 - iVar1,(uint)bVar4))) {
      iVar1 = func_0x0c5975d8(unaff_r7 + 0x18);
      FUN_0ca4e92c(unaff_r7 + 0x18,0x2cc760fc,2);
      uVar3 = FUN_0ca41974(0x2ccabdb4);
      FUN_0ca4e92c(unaff_r7 + 0x18,uVar3,0x7f - iVar1);
    }
  }
  func_0x0c595c20();
  func_0x0c596ca0();
  if (unaff_r6 == 0) {
    FUN_0ca4ef40(6,0,0x2ccabcfc,0x2ccab48c);
    func_0x0c5974f0();
    iVar1 = func_0x0c596fa0();
  }
  else {
    func_0x0c5966b0();
    func_0x0c595d30(0x20114174);
    uRam201141bc = 1;
    uRam201141b0 = 1000;
    uRam201141ac = 0xfffffe0c;
    uRam20114184 = 0xc80c595;
    func_0x0c597090();
    func_0x0c5974f0();
    iVar1 = func_0x0c596fa0();
    iVar2 = func_0x0c596fa0();
    iVar1 = iVar2 + iVar1 + 8;
  }
  if (0x13b < iVar1) {
    func_0x0c596cf0();
  }
  (*(code *)0x1c02afdd)();
  return;
}


