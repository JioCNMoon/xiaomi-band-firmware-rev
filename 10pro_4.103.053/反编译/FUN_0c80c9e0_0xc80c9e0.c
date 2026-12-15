// FUN_0c80c9e0 @ 0xc80c9e0  (thumb)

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

void FUN_0c80c9e0(void)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int unaff_r6;
  int *unaff_r7;
  int unaff_r8;
  uint uVar5;
  bool bVar6;
  undefined8 uVar7;
  
  if (*(char *)(unaff_r8 + 0x15) != '\0') {
    uVar5 = 0;
    *unaff_r7 = unaff_r8 + 0x5e;
    func_0x0c595e00(unaff_r8 + 0x5e,0,0x46);
    uVar3 = (uint)*(byte *)(unaff_r8 + 0x16);
    unaff_r7[1] = *unaff_r7;
    do {
      iVar4 = (int)uVar3 >> (uVar5 & 0xff);
      while (iVar4 << 0x1f < 0) {
        if (uVar5 == 6) {
          uVar2 = FUN_0ca41974(uRam2cdc3fd0);
          FUN_0ca46938(unaff_r8 + 0x9a,10,0x2cbe8de4,uVar2);
          goto LAB_0c80ca54;
        }
        uVar2 = FUN_0ca41974(*(undefined4 *)(uVar5 * 4 + 0x2cdc3fd4));
        FUN_0ca46938(unaff_r7[1],10,0x2cbe8de4,uVar2);
        uVar3 = (uint)*(byte *)(unaff_r8 + 0x16);
        uVar5 = uVar5 + 1;
        unaff_r7[1] = unaff_r7[1] + 10;
        iVar4 = (int)uVar3 >> (uVar5 & 0xff);
      }
      uVar5 = uVar5 + 1;
      unaff_r7[1] = unaff_r7[1] + 10;
    } while (uVar5 != 7);
LAB_0c80ca54:
    FUN_0ca46938(0x201141ec,0x44,0x2cbeaa94,*unaff_r7);
    FUN_0ca4e92c(unaff_r7 + 6,0x201141ec);
  }
  if (*(char *)(unaff_r8 + 0x21) == '\x01') {
    uVar7 = FUN_0ca4fa14(0);
    iVar4 = (int)((ulonglong)uVar7 >> 0x20);
    iVar1 = *(int *)(unaff_r8 + 0x4c);
    bVar6 = *(uint *)(unaff_r8 + 0x48) < (uint)uVar7;
    if ((int)((iVar1 - iVar4) - (uint)bVar6) < 0 !=
        (SBORROW4(iVar1,iVar4) != SBORROW4(iVar1 - iVar4,(uint)bVar6))) {
      iVar4 = func_0x0c5975d8(unaff_r7 + 6);
      FUN_0ca4e92c(unaff_r7 + 6,0x2cc760fc,2);
      uVar2 = FUN_0ca41974(0x2ccabdb4);
      FUN_0ca4e92c(unaff_r7 + 6,uVar2,0x7f - iVar4);
    }
  }
  func_0x0c595c20();
  func_0x0c596ca0();
  if (unaff_r6 == 0) {
    FUN_0ca4ef40(6,0,0x2ccabcfc,0x2ccab48c);
    func_0x0c5974f0();
    iVar4 = func_0x0c596fa0();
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
    iVar4 = func_0x0c596fa0();
    iVar1 = func_0x0c596fa0();
    iVar4 = iVar1 + iVar4 + 8;
  }
  if (0x13b < iVar4) {
    func_0x0c596cf0();
  }
  (*(code *)0x1c02afdd)();
  return;
}


