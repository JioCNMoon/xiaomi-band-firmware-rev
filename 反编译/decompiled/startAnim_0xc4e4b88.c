/* startAnim @ 0xc4e4b88 */

void startAnim(uint param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  int *unaff_r7;
  undefined4 *unaff_r8;
  
  uVar7 = param_1 >> 0x10;
  do {
    uVar5 = func_0x0c125c8c(param_1);
    func_0x0c4c94e4(unaff_r6,uVar5);
    func_0x0c4c8884(unaff_r6,1,uVar7);
    uVar5 = func_0x0c3ff8d0(uRam0c4e4bcc);
    func_0x0c4c8ecc(unaff_r6,uVar5,uVar7);
    uVar5 = 10;
    while( true ) {
      piVar1 = piRam0c4e4bc4;
      func_0x0c4c8f44(unaff_r6,unaff_r5,0x14,uVar5);
      iVar6 = *piVar1;
      if (iVar6 == 0) {
        func_0x0c4c7b0c(unaff_r6);
        iVar6 = *(int *)(*unaff_r7 + 0xc);
        *piVar1 = iVar6;
      }
      func_0x0c4c813c(unaff_r5,iVar6 + -2);
      func_0x0c4c813c(unaff_r6,*piVar1 + -2);
      uVar5 = func_0x0c4c9354(unaff_r7[1],0,*piVar1);
      func_0x0c4c7fac(unaff_r5,uVar5,0);
      func_0x0c4c93d4(unaff_r5,uVar5,0);
      func_0x0c4c7fac(unaff_r6,uVar5,0);
      func_0x0c4c93d4(unaff_r6,uVar5,0);
      while( true ) {
        do {
          uVar7 = uVar7 + 1;
          uVar4 = func_0x0c99b604(*unaff_r8);
          if (uVar4 < uVar7) {
            return;
          }
          uVar5 = func_0x0c99b6dc(*unaff_r8,uVar7);
          iVar6 = func_0x0c4c8734(uVar5,0);
        } while ((iVar6 == 0) || (iVar2 = func_0x0c4c872c(), iVar2 == 0));
        func_0x0c4c89b4(iVar6,1);
        iVar2 = func_0x0c4c7a04(iVar6);
        unaff_r7[1] = iVar2;
        func_0x0c4c8df4(iVar6,0);
        func_0x0c4c844c(iVar6,0);
        iVar2 = func_0x0c4c8734(uVar5,1);
        uVar3 = func_0x0c4c8734(uVar5,2);
        if (iVar2 == 0) break;
        uVar5 = func_0x0c4c9354(unaff_r7[1],0,*piRam0c4e4bc4);
        func_0x0c4c7fac(iVar2,uVar5,0);
        func_0x0c4c93d4(iVar2,uVar5,0);
        func_0x0c4c7fac(uVar3,uVar5,0);
        func_0x0c4c93d4(uVar3,uVar5,0);
        if (uVar7 == 0) {
          uVar5 = 10;
        }
        else {
          uVar5 = 0;
        }
        func_0x0c4c8f44(uVar3,iVar2,0x14,uVar5);
      }
      iVar6 = func_0x0c4c949c(iVar6,0,0x5a);
      *unaff_r7 = iVar6;
      unaff_r7[3] = iVar6;
      unaff_r5 = func_0x0c4c8dac(uVar5,0);
      iVar6 = iRam0c4e4bd8;
      func_0x0c4c7ff4(unaff_r5,*(undefined4 *)(iRam0c4e4bd8 + uVar7 * 8));
      func_0x0c4c91dc(unaff_r5,7,0x5a,0xfffffff8);
      unaff_r6 = func_0x0c4c8f84(uVar5);
      func_0x0c4c8444(unaff_r6,uRam0c4e4bc8,0x16,0);
      if (uVar7 == 0) break;
      func_0x0c4c8474(unaff_r6,200);
      func_0x0c4c8c4c(unaff_r6,3);
      uVar5 = func_0x0c125c8c(*(undefined4 *)(iVar6 + -4 + uVar7 * 8));
      func_0x0c4c94e4(unaff_r6,uVar5);
      func_0x0c4c8884(unaff_r6,1,0);
      uVar5 = func_0x0c3ff8d0(uRam0c4e4bcc);
      func_0x0c4c8ecc(unaff_r6,uVar5,0);
      uVar5 = 0;
    }
    func_0x0c4c8474(unaff_r6,300);
    func_0x0c4c8c4c(unaff_r6,3);
    param_1 = *(uint *)(iVar6 + -4);
  } while( true );
}

