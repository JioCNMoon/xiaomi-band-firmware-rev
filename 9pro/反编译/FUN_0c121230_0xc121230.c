//  @ 0xc121230  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c121162) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c121230(void)

{
  int iVar1;
  int *piVar2;
  int *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  ushort *unaff_r8;
  
  func_0x0c4349c0();
  iVar1 = FUN_0c110cc0();
  if (((iVar1 == 0) && (*(char *)((uint)*unaff_r8 + unaff_r6 + -1) == '\0')) &&
     (*(char *)((uint)*unaff_r8 + unaff_r6 + -2) == -0x70)) {
    piVar2 = (int *)func_0x0c071170(0xc);
    piVar2[2] = 2;
    *(ushort *)(piVar2 + 1) = (ushort)*(byte *)(unaff_r6 + 2);
    iVar1 = func_0x0c071170();
    *piVar2 = iVar1;
    func_0x0c4349f0(iVar1,unaff_r6 + 3,(short)piVar2[1]);
    iVar1 = FUN_0c11f9fc(0x200bd17c,0xd,piVar2);
    if (iVar1 < 0) {
      if (*piVar2 != 0) {
        func_0x0c070790();
        *piVar2 = 0;
      }
      func_0x0c070790(piVar2);
    }
  }
  if (unaff_r5 != 0) {
    func_0x0c070790();
  }
  FUN_0c110cc0(uRam0c120e14,5,_FUN_0c120e10,0x800);
  func_0x0c4349c0(_FUN_0c120e10,0,0xff);
  if ((*unaff_r4 != 7) || (*(char *)((int)unaff_r4 + 9) == '\0')) {
    FUN_0c110834(0);
  }
  return;
}


