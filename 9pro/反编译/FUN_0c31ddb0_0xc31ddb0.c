//  @ 0xc31ddb0  (thumb)

void FUN_0c31ddb0(void)

{
  ushort uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  uint unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  int *unaff_r7;
  int *unaff_r8;
  int iVar5;
  int iVar6;
  
  do {
    iVar6 = *unaff_r7;
    for (; iVar5 = iVar6, unaff_r6 != 0; unaff_r6 = *(int *)(unaff_r6 + -8)) {
      while( true ) {
        if (iVar5 == 0) goto LAB_0c31ddd2;
        iVar4 = func_0x0c06674e(iVar5,unaff_r6,0x10);
        if (iVar4 == 0) break;
        iVar5 = *(int *)(iVar5 + -8);
      }
    }
    puVar2 = (undefined4 *)func_0x0c30e73e(4);
    func_0x0c30e788();
    uVar3 = func_0x0c46a320(*unaff_r5);
    *puVar2 = uVar3;
    unaff_r4 = unaff_r4 - 1 & 0xffff;
LAB_0c31ddd2:
    func_0x0c30e936();
    unaff_r5 = (int *)unaff_r5[-1];
    if ((unaff_r5 == (int *)0x0) || (unaff_r4 == 0)) {
      return;
    }
    for (iVar6 = *unaff_r5; iVar6 != 0; iVar6 = *(int *)(iVar6 + -4)) {
      uVar1 = *(ushort *)(iVar6 + 2);
      unaff_r7[2] = iVar6 + 4;
      unaff_r7[3] = iVar6 + 4 + (uint)uVar1;
      FUN_0c31dc8c(unaff_r7 + 2);
    }
    unaff_r6 = *unaff_r8;
  } while( true );
}


