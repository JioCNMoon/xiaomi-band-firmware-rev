//  @ 0xc31e738  (thumb)

void FUN_0c31e738(void)

{
  undefined2 uVar1;
  int iVar2;
  undefined1 *puVar3;
  ushort uVar4;
  undefined2 *unaff_r4;
  undefined2 *unaff_r5;
  int unaff_r6;
  undefined2 *unaff_r7;
  undefined4 *unaff_r8;
  code *unaff_r9;
  
  *unaff_r4 = 100;
  *(undefined4 *)(unaff_r4 + 2) = *(undefined4 *)(unaff_r5 + (uint)(ushort)unaff_r5[4] * 2 + 6);
  iVar2 = FUN_0c31ae8a(unaff_r5[1],*unaff_r8,unaff_r8[1]);
  *(short *)(unaff_r6 + 2) = (short)iVar2;
  if (iVar2 == 0xe6) {
    *(undefined2 *)(unaff_r6 + 2) = *unaff_r4;
    func_0x0c070790();
    unaff_r4 = (undefined2 *)func_0x0c071170(*(undefined2 *)(unaff_r6 + 2));
    func_0x0c4349c0(unaff_r4,0,*(undefined2 *)(unaff_r6 + 2));
    *unaff_r4 = *(undefined2 *)(unaff_r6 + 2);
    *(undefined4 *)(unaff_r4 + 2) = *(undefined4 *)(unaff_r5 + (uint)(ushort)unaff_r5[4] * 2 + 6);
    uVar1 = FUN_0c31ae8a(unaff_r5[1],*unaff_r8,unaff_r8[1],unaff_r4);
    *(undefined2 *)(unaff_r6 + 2) = uVar1;
  }
  if (*(short *)(unaff_r6 + 2) == 1) {
    if ((unaff_r5[1] == 0x1101) && (*(char *)(unaff_r4 + 4) == '\0')) {
      uVar1 = 0xe2;
    }
    else {
      uVar1 = 0;
    }
    *(undefined2 *)(unaff_r6 + 2) = uVar1;
  }
  uVar4 = unaff_r5[4] + 1;
  unaff_r5[4] = uVar4;
  if ((*(short *)(unaff_r6 + 2) == 0) || ((uint)(ushort)unaff_r5[3] <= (uint)uVar4)) {
    if (unaff_r9 != (code *)0x0) {
      (*unaff_r9)();
    }
  }
  else {
    *unaff_r7 = *unaff_r5;
    unaff_r7[1] = 0x12;
    *(undefined4 *)(unaff_r7 + 4) = *(undefined4 *)(unaff_r5 + (uint)uVar4 * 2 + 6);
    unaff_r7[7] = 1;
    puVar3 = (undefined1 *)func_0x0c071170(6);
    *(undefined1 **)(unaff_r7 + 10) = puVar3;
    *puVar3 = 2;
    *(undefined2 *)(*(int *)(unaff_r7 + 10) + 2) = 0;
    *(undefined2 *)(*(int *)(unaff_r7 + 10) + 4) = 0xffff;
    unaff_r7[6] = 0;
    *(undefined4 *)(unaff_r7 + 8) = 0;
    unaff_r7[2] = 300;
    FUN_0c31a6b4(4);
  }
  func_0x0c070790();
  if (unaff_r4 != (undefined2 *)0x0) {
    func_0x0c070790(unaff_r4);
  }
  if (*(int *)(unaff_r6 + 4) != 0) {
    if (unaff_r8[1] != 0) {
      func_0x0c070790();
    }
    func_0x0c070790(*(undefined4 *)(unaff_r6 + 4));
  }
  return;
}


