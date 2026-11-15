/* Expect @ 0xc0ed7d0 */

void Expect(undefined4 param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int *unaff_r4;
  int unaff_r6;
  int unaff_r8;
  byte unaff_r10;
  
  iVar2 = param_3;
  do {
    func_0x0c110b98(param_3,iVar2);
    unaff_r6 = *(int *)(unaff_r6 + 4);
    if (unaff_r8 == unaff_r6) {
      uVar3 = 0;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        uVar3 = getCurrentExceptionNumber();
        uVar3 = uVar3 & 0x1f;
      }
joined_r0x0c0ed7e4:
      if (uVar3 == 0) {
        func_0x0c145f3c();
      }
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority((uint)unaff_r10);
      }
      return;
    }
    while( true ) {
      uVar3 = *(int *)(*unaff_r4 + 4) - *(int *)(unaff_r6 + 8);
      if ((uint)unaff_r4[1] <= uVar3) {
        uVar3 = unaff_r4[1];
      }
      if (*(uint *)(unaff_r6 + 0xc) <= uVar3) break;
      unaff_r6 = *(int *)(unaff_r6 + 4);
      if (unaff_r8 == unaff_r6) {
        uVar3 = 0;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          uVar3 = getCurrentExceptionNumber();
          uVar3 = uVar3 & 0x1f;
        }
        goto joined_r0x0c0ed7e4;
      }
    }
    iVar2 = 1;
    param_3 = unaff_r6 + 0x10;
  } while( true );
}

