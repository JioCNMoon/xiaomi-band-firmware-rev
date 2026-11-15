//  @ 0xc31a740  (thumb)

void FUN_0c31a740(void)

{
  int iVar1;
  undefined2 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *unaff_r5;
  int unaff_r7;
  int *unaff_r9;
  undefined2 unaff_r10;
  char in_ZR;
  
  if (in_ZR != '\0') {
    uVar3 = *unaff_r5;
    *(undefined4 *)(unaff_r7 + 0x14) = 0;
    *(undefined2 *)(unaff_r7 + 0x10) = unaff_r10;
    func_0x0c338af4(uVar3);
    iVar1 = func_0x0c312630(*unaff_r9 + 8,6,2);
    if (iVar1 == 0) {
      iVar1 = 0x100000;
      *(undefined2 *)(unaff_r7 + 0x12) = 0;
    }
    else if (*(ushort *)(iVar1 + 8) < 2) {
      if (*(int *)(iVar1 + 0xc) == 0) {
        iVar4 = func_0x0c071170(8);
        func_0x0c4349f0(iVar4,iVar1,6);
        *(undefined2 *)(iVar4 + 6) = *(undefined2 *)(iVar1 + 6);
        func_0x0c316b88(uRam200d4edc,&UNK_0c39dc2d,&UNK_0c39dc2d,iVar4);
      }
      puVar2 = (undefined2 *)func_0x0c30e73e(4);
      *puVar2 = unaff_r10;
      puVar2[1] = 5;
      func_0x0c30e788(iVar1 + 0xc,puVar2);
      iVar1 = 0;
    }
    else {
      *(ushort *)(iVar1 + 8) = *(ushort *)(iVar1 + 8) - 1;
      *(undefined2 *)(unaff_r7 + 0x12) = 1;
    }
    func_0x0c338b00(*unaff_r5);
    goto joined_r0x0c31aa10;
  }
  func_0x0c338af4(*unaff_r5);
  iVar1 = func_0x0c312630(*unaff_r9 + 8,0,6);
  if (iVar1 == 0) {
    iVar1 = func_0x0c30e73e(0x14);
    func_0x0c4349f0();
    func_0x0c30e788(*unaff_r9 + 8,iVar1);
    func_0x0c317de8();
LAB_0c31a7c6:
    puVar2 = (undefined2 *)func_0x0c30e73e(4);
    puVar2[1] = 3;
    *puVar2 = unaff_r10;
    func_0x0c30e788(iVar1 + 0xc,puVar2);
    *(short *)(iVar1 + 8) = *(short *)(iVar1 + 8) + 1;
    iVar1 = 0;
  }
  else {
    if (*(short *)(iVar1 + 6) == 0) goto LAB_0c31a7c6;
    *(undefined2 *)(unaff_r7 + 0x10) = unaff_r10;
    if (*(int *)(iVar1 + 0xc) == 0) {
      *(undefined2 *)(unaff_r7 + 0x12) = 1;
      puVar2 = (undefined2 *)func_0x0c071170(2);
      *(undefined2 **)(unaff_r7 + 0x14) = puVar2;
      *puVar2 = *(undefined2 *)(iVar1 + 6);
      *(short *)(iVar1 + 8) = *(short *)(iVar1 + 8) + 1;
    }
    else {
      *(undefined2 *)(unaff_r7 + 0x12) = 0;
      *(undefined4 *)(unaff_r7 + 0x14) = 0;
    }
  }
  func_0x0c338b00(*unaff_r5);
joined_r0x0c31aa10:
  if (iVar1 != 0) {
    func_0x0c318454(unaff_r7 + 0x10);
  }
  return;
}


