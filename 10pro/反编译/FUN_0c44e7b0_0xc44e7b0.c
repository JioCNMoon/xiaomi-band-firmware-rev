// FUN_0c44e7b0 @ 0xc44e7b0  (thumb)

void FUN_0c44e7b0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *unaff_r6;
  undefined4 *unaff_r7;
  undefined4 unaff_r8;
  int unaff_r9;
  
  *(undefined4 *)(unaff_r9 + 0x30) = param_3;
  *(undefined4 *)(unaff_r9 + 0x34) = param_4;
  iVar1 = func_0x0c4c81d8();
  if (0 < iVar1) {
    iVar4 = 0xf;
    iVar3 = 0;
    do {
      while( true ) {
        uVar2 = func_0x0c4c86e0();
        if (*(int *)(*unaff_r6 + 0x24) <= iVar3) break;
        iVar3 = iVar3 + 1;
        FUN_0c44e67c(uVar2,0x7fffffff,iVar4);
        iVar4 = iVar4 + 0x77;
        if (iVar3 == iVar1) goto LAB_0c44e7ea;
      }
      iVar3 = iVar3 + 1;
      FUN_0c44e67c(uVar2,0x7fffffff,iVar4 + 0x10);
      iVar4 = iVar4 + 0x77;
    } while (iVar1 != iVar3);
  }
LAB_0c44e7ea:
  iVar4 = *(int *)(*unaff_r6 + 0x24);
  iVar1 = func_0x0c4c79b0(*(undefined4 *)(*unaff_r6 + 4));
  func_0x0c4c88c8();
  iVar3 = func_0x0c4c7f80();
  iVar3 = iVar3 - ((iVar4 * 0x77 - (iVar1 + 10)) + -0x5a);
  if (iVar3 != 0) {
    func_0x0c4c8930();
    unaff_r7[4] = &UNK_0c50d7cd;
    unaff_r7[0xc] = 0x14a;
    *unaff_r7 = unaff_r8;
    iVar1 = func_0x0c4c7f80();
    unaff_r7[1] = &UNK_0c50d7dd;
    unaff_r7[8] = 0x1c05a131;
    unaff_r7[10] = 0x80000000;
    unaff_r7[0xb] = iVar3 - iVar1;
    unaff_r7[9] = -iVar1;
    iVar1 = func_0x0c4c8870();
    if (iVar1 == 1) {
      func_0x0c4c7ce0();
    }
  }
  return;
}


