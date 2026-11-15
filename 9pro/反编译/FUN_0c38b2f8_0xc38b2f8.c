//  @ 0xc38b2f8  (thumb)

void FUN_0c38b2f8(undefined4 param_1,uint param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int unaff_r4;
  int unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  int unaff_r8;
  uint unaff_r9;
  undefined8 uVar6;
  
  do {
    func_0x0c187df8(unaff_r7 + 0x24,param_2);
    if (*(undefined4 **)(unaff_r7 + 0x2c) != (undefined4 *)0x0) {
      **(undefined4 **)(unaff_r7 + 0x2c) = unaff_r6;
    }
    *(int *)(unaff_r7 + 0x2c) = *(int *)(unaff_r7 + 0x2c) + 4;
    func_0x0c187582(unaff_r7 + 0x18,unaff_r7 + 0x24);
    func_0x0c18755e(unaff_r7 + 0x24);
    iVar3 = unaff_r4;
    while( true ) {
      unaff_r4 = iVar3 + 0xc;
      if (unaff_r8 == iVar3 + 0xb) {
        iVar5 = *(int *)(unaff_r7 + 0x18);
        iVar3 = *(int *)(unaff_r7 + 0x1c);
        for (uVar4 = 0; uVar4 < (uint)(*(int *)(unaff_r5 + 0x1a8) - *(int *)(unaff_r5 + 0x1a4) >> 2)
            ; uVar4 = uVar4 + 1) {
          uVar1 = uVar4;
          if ((uint)(iVar3 - iVar5 >> 2) <= uVar4) {
            uVar1 = 0;
          }
          *(undefined4 *)(*(int *)(*(int *)(unaff_r5 + 0x1a4) + uVar4 * 4) + 0x18) =
               *(undefined4 *)(iVar5 + uVar1 * 4);
        }
        func_0x0c187518(unaff_r7 + 0x18);
        func_0x0c1812d2(unaff_r7 + 0xc);
        return;
      }
      iVar5 = unaff_r4;
      if ((int)((uint)*(byte *)(iVar3 + 0xb) << 0x1f) < 0) {
        iVar5 = *(int *)(iVar3 + 0x13);
      }
      unaff_r6 = func_0x0c3b4c10(iVar5);
      puVar2 = *(undefined4 **)(unaff_r7 + 0x1c);
      if (*(undefined4 **)(unaff_r7 + 0x20) <= puVar2) break;
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = unaff_r6;
      }
      *(undefined4 **)(unaff_r7 + 0x1c) = puVar2 + 1;
      iVar3 = unaff_r4;
    }
    uVar6 = CONCAT44(*(undefined4 **)(unaff_r7 + 0x20),*(int *)(unaff_r7 + 0x18));
    uVar4 = ((int)puVar2 - *(int *)(unaff_r7 + 0x18) >> 2) + 1;
    if (0x3fffffff < uVar4) {
      uVar6 = func_0x0c064b80();
    }
    uVar1 = (int)((ulonglong)uVar6 >> 0x20) - (int)uVar6;
    if (unaff_r9 < uVar1) {
      param_2 = 0x3fffffff;
    }
    else {
      param_2 = ((int)uVar1 >> 2) << 1;
      if (param_2 < uVar4) {
        param_2 = uVar4;
      }
    }
  } while( true );
}


