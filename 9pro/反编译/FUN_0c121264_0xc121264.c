//  @ 0xc121264  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c121264(void)

{
  int *piVar1;
  int iVar2;
  int in_r3;
  int *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r8;
  
  if (in_r3 == 0x90) {
    piVar1 = (int *)func_0x0c071170(0xc);
    piVar1[2] = 2;
    *(ushort *)(piVar1 + 1) = (ushort)*(byte *)(unaff_r6 + 2);
    iVar2 = func_0x0c071170();
    *piVar1 = iVar2;
    func_0x0c4349f0(iVar2,unaff_r6 + 3,(short)piVar1[1]);
    iVar2 = FUN_0c11f9fc(0x200bd17c,0xd,piVar1);
    if (iVar2 < 0) {
      if (*piVar1 != 0) {
        func_0x0c070790();
        *piVar1 = 0;
      }
      func_0x0c070790(piVar1);
    }
    if (unaff_r8 != 0) {
      func_0x0c070790();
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


