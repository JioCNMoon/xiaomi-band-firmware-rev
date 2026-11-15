//  @ 0xc10020c  (thumb)

undefined4 FUN_0c10020c(void)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int unaff_r6;
  int unaff_r7;
  
  iVar3 = func_0x0c064ea8();
  *(int *)(unaff_r7 + 0xc) = iVar3;
  if (iVar3 == 0) goto LAB_0c10021a;
  iVar3 = FUN_0c0fe4c8(unaff_r7 + 8,unaff_r7 + 4);
  if (iVar3 != 0) {
    iVar3 = *(int *)(unaff_r7 + 8);
    *(int *)(unaff_r7 + 8) = iVar3 + 1;
    *(undefined1 *)(iVar3 + unaff_r7 + 0x10) = 10;
  }
  if ((*(int *)(unaff_r7 + 4) == 0x1b) && (unaff_r6 != 0)) {
    iVar3 = *(int *)(unaff_r7 + 0xc);
    if (iVar3 != 0) {
      iVar5 = func_0x0c064d88(0x2c65c1cc);
      if ((-1 < iVar5) && (iVar5 = func_0x0c2fe30c(), -1 < iVar5)) {
        func_0x0c069e40(iVar3 + 4);
        func_0x0c064a9e(iVar3,1);
        func_0x0c06b5fc(iVar3);
        func_0x0c069ed4(iVar3 + 4);
        uVar4 = func_0x0c064a56(iVar3);
        iVar6 = func_0x0c2fc17c(uRam200b11d0,iVar5,uVar4);
        if (iVar6 < 0) {
          piVar7 = (int *)func_0x0c064120();
          iVar2 = -iVar6;
          iVar6 = -1;
          *piVar7 = iVar2;
        }
        func_0x0c2fdba4(iVar5);
        if (iVar6 != -1) {
          *(byte *)(iVar3 + 0x6e) = *(byte *)(iVar3 + 0x6e) & 0xc;
          goto LAB_0c100196;
        }
      }
      *(undefined4 *)(unaff_r7 + 0xc) = 0;
      goto LAB_0c10021a;
    }
    iVar3 = func_0x0c064ea8();
LAB_0c100196:
    *(int *)(unaff_r7 + 0xc) = iVar3;
    if (iVar3 == 0) goto LAB_0c10021a;
    FUN_0c0fe4c8(unaff_r7 + 8,unaff_r7 + 4);
  }
  if (*(int *)(unaff_r7 + 4) != -1) {
    iVar3 = *(int *)(unaff_r7 + 8);
    *(int *)(unaff_r7 + 8) = iVar3 + 1;
    *(char *)(iVar3 + unaff_r7 + 0x10) = (char)*(int *)(unaff_r7 + 4);
  }
  FUN_0c0fff38();
  uVar4 = func_0x0c109f30();
  bVar1 = *(byte *)(*(int *)(unaff_r7 + 0xc) + 0x6e);
  if (unaff_r6 != 0) {
    func_0x0c06a1e0();
  }
  if ((bVar1 & 2) == 0) {
    FUN_0c0ffd9e();
    FUN_0c0ffd16();
    return uVar4;
  }
  FUN_0c0ffd16();
LAB_0c10021a:
  uVar4 = FUN_0c1000e0();
  return uVar4;
}


