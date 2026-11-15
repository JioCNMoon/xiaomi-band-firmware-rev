/* Bc @ 0xc27ca04 */

void Bc(void)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_r5;
  undefined4 uVar4;
  undefined4 unaff_r6;
  int *unaff_r7;
  uint unaff_r8;
  int unaff_r9;
  int unaff_r10;
  
  do {
    piVar1 = unaff_r7 + 4;
    func_0x0c240c90(piVar1);
    uVar2 = func_0x0c4c8604(unaff_r9);
    iVar3 = func_0x0c27c4f0(unaff_r9,uVar2,piVar1,1);
    if (iVar3 == 0) {
      func_0x0c12b8f8(0x22,unaff_r6);
      iVar3 = sfJfI(piVar1);
      if (iVar3 != 0) {
        uVar2 = func_0x0c240ebc(piVar1);
        func_0x0c12b9a8(uVar2,unaff_r6);
      }
      func_0x0c12b8f8(0x22,unaff_r6);
    }
    func_0x0c240ca8(piVar1);
    func_0x0c12b8f8(0x3a,unaff_r6);
    iVar3 = unaff_r7[3];
    func_0x0c12b8f8(0x5b,unaff_r6);
    *unaff_r7 = iVar3;
    do {
      uVar4 = *(undefined4 *)(unaff_r7[3] + 4);
      func_0x0c240c90(piVar1);
      uVar2 = func_0x0c4c8604(uVar4);
      iVar3 = func_0x0c27c4f0(uVar4,uVar2,piVar1,0);
      if (iVar3 == 0) {
        func_0x0c12b8f8(0x22,unaff_r6);
        iVar3 = sfJfI(piVar1);
        if (iVar3 != 0) {
          uVar2 = func_0x0c240ebc(piVar1);
          func_0x0c12b9a8(uVar2,unaff_r6);
        }
        func_0x0c12b8f8(0x22,unaff_r6);
        func_0x0c240ca8(piVar1);
      }
      else {
        func_0x0c240ca8(piVar1);
      }
      if (unaff_r8 == unaff_r5 + 1U) break;
      unaff_r5 = unaff_r5 + 1;
      func_0x0c12b8f8(0x2c,unaff_r6);
      iVar3 = func_0x0c2487f0(*(undefined4 *)(unaff_r10 + 0x10),unaff_r7[1],unaff_r5,1);
    } while (iVar3 == 0);
    iVar3 = *unaff_r7;
    func_0x0c12b8f8(0x5d,unaff_r6);
    do {
      while( true ) {
        piVar1 = (int *)func_0x0c248938(*(undefined4 *)(unaff_r10 + 0x10),1,0xffffffff,iVar3);
        unaff_r7[3] = (int)piVar1;
        if (piVar1 == (int *)0x0) {
          func_0x0c12b5a0(uRam0c27ca50,1,2,unaff_r6);
          return;
        }
        unaff_r8 = piVar1[2];
        if (1 < unaff_r8) break;
        if (iVar3 != 0) {
          func_0x0c12b5a0(uRam0c27ca4c,1,2,unaff_r6);
          piVar1 = (int *)unaff_r7[3];
        }
        iVar3 = *piVar1;
        piVar1 = unaff_r7 + 4;
        func_0x0c240c90(piVar1);
        uVar2 = func_0x0c4c8604(iVar3);
        iVar3 = func_0x0c27c4f0(iVar3,uVar2,piVar1,1);
        if (iVar3 == 0) {
          func_0x0c12b8f8(0x22,unaff_r6);
          iVar3 = sfJfI(piVar1);
          if (iVar3 != 0) {
            uVar2 = func_0x0c240ebc(piVar1);
            func_0x0c12b9a8(uVar2,unaff_r6);
          }
          func_0x0c12b8f8(0x22,unaff_r6);
        }
        func_0x0c240ca8(piVar1);
        func_0x0c12b8f8(0x3a,unaff_r6);
        func_0x0c12b8f8(0x5b,unaff_r6);
        uVar4 = *(undefined4 *)(unaff_r7[3] + 4);
        func_0x0c240c90(piVar1);
        uVar2 = func_0x0c4c8604(uVar4);
        iVar3 = func_0x0c27c4f0(uVar4,uVar2,piVar1,0);
        if (iVar3 == 0) {
          func_0x0c12b8f8(0x22,unaff_r6);
          iVar3 = sfJfI(piVar1);
          if (iVar3 != 0) {
            uVar2 = func_0x0c240ebc(piVar1);
            func_0x0c12b9a8(uVar2,unaff_r6);
          }
          func_0x0c12b8f8(0x22,unaff_r6);
        }
        func_0x0c240ca8(piVar1);
        func_0x0c12b8f8(0x5d,unaff_r6);
        iVar3 = unaff_r7[3];
      }
    } while (piVar1[3] != 0);
    unaff_r9 = *piVar1;
    unaff_r7[1] = unaff_r9;
    unaff_r5 = 0;
    if (iVar3 != 0) {
      func_0x0c12b5a0(uRam0c27ca4c,1,2,unaff_r6);
      unaff_r9 = *(int *)unaff_r7[3];
    }
  } while( true );
}

