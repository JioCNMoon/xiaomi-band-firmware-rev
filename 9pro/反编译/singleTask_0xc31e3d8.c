// singleTask @ 0xc31e3d8  (thumb)

void singleTask(void)

{
  short sVar1;
  ushort uVar2;
  undefined1 *puVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  int iVar9;
  uint unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  ushort *unaff_r8;
  undefined4 *puVar10;
  ushort *puVar11;
  
  puVar11 = unaff_r8 + 6;
  func_0x0c4349c0();
  func_0x0c4349f0(puVar11);
  func_0x0c4349c0(unaff_r7 + 0x20);
  FUN_0c31dd7c();
  for (puVar10 = *(undefined4 **)(unaff_r7 + 0x20); puVar10 != (undefined4 *)0x0;
      puVar10 = (undefined4 *)puVar10[-2]) {
    piVar4 = (int *)func_0x0c30e954(8);
    iVar9 = *(int *)(unaff_r6 + 0xc);
    while (iVar9 != 0) {
      uVar8 = *puVar10;
      *(int *)(unaff_r7 + 4) = iVar9;
      puVar7 = (undefined4 *)func_0x0c3181dc(uVar8);
      func_0x0c46a32c(*(undefined4 *)(unaff_r7 + 4),*puVar7,piVar4);
      iVar9 = *(int *)(*(int *)(unaff_r7 + 4) + -8);
    }
    if (*piVar4 == 0) {
      func_0x0c070790(piVar4 + -1);
    }
    else {
      func_0x0c30e976(unaff_r8 + 2,piVar4);
      uVar5 = func_0x0c46a386(*piVar4);
      uVar6 = uVar5;
      if (uVar5 < 0x100) {
        uVar6 = uVar5 + 2;
      }
      uVar2 = (ushort)uVar6;
      if (0xff < uVar5) {
        uVar2 = uVar2 + 3;
      }
      unaff_r4 = uVar2 + unaff_r4 & 0xffff;
    }
  }
  func_0x0c30e936(unaff_r7 + 0x20);
  uVar2 = func_0x0c317498(puVar11,unaff_r7 + 0x14,*(short *)(unaff_r5 + 0x1e) + -8,0);
  *unaff_r8 = uVar2;
  if (*(short *)(unaff_r7 + 0x14) == 0) {
    *(undefined2 *)(unaff_r7 + 0x16) = *(undefined2 *)(unaff_r7 + 0x12);
    puVar3 = (undefined1 *)
             func_0x0c317bb6(7,*(undefined2 *)(unaff_r5 + 0x22),uVar2 + (byte)unaff_r8[6] + 3);
    *puVar3 = (char)(*unaff_r8 >> 8);
    puVar3[1] = (char)*unaff_r8;
    *(undefined1 **)(unaff_r7 + 0x28) = puVar3 + 2;
    *(undefined1 **)(unaff_r7 + 0x2c) = puVar3 + 2 + *unaff_r8;
    func_0x0c31a2ce(unaff_r7 + 0x28,unaff_r4,unaff_r7 + 0x16);
    while (puVar10 = (undefined4 *)func_0x0c30e9ca(unaff_r8 + 2), puVar10 != (undefined4 *)0x0) {
      uVar8 = func_0x0c46a386(*puVar10);
      func_0x0c31a2ce(unaff_r7 + 0x28,uVar8,unaff_r7 + 0x16);
      while (iVar9 = func_0x0c30e9ca(puVar10), iVar9 != 0) {
        *(int *)(unaff_r7 + 4) = iVar9;
        func_0x0c31767a(unaff_r7 + 0x28,iVar9,unaff_r7 + 0x16);
        func_0x0c070790(*(int *)(unaff_r7 + 4) + -4);
      }
      func_0x0c070790(puVar10 + -1);
    }
    func_0x0c317622(*(undefined4 *)(unaff_r7 + 0x28),puVar11);
    func_0x0c46a3a0(puVar3,*(undefined2 *)(unaff_r5 + 0x1c));
  }
  else {
    while (iVar9 = func_0x0c30e9ca(unaff_r8 + 2), iVar9 != 0) {
      func_0x0c30e9e6();
      func_0x0c070790(iVar9 + -4);
    }
  }
  func_0x0c070790();
  sVar1 = *(short *)(unaff_r7 + 0x14);
  func_0x0c30e936();
  func_0x0c30e936(unaff_r6 + 0xc);
  func_0x0c070790();
  if ((sVar1 != 0) && (*(int *)(unaff_r5 + 0x14) == 0)) {
    puVar3 = (undefined1 *)func_0x0c317bb6(1,*(undefined4 *)(unaff_r7 + 8),2);
    *puVar3 = (char)((ushort)sVar1 >> 8);
    puVar3[1] = (char)sVar1;
    func_0x0c46a3a0(puVar3,*(undefined2 *)(unaff_r5 + 0x1c));
  }
  func_0x0c070790(*(undefined4 *)(unaff_r7 + 0xc));
  return;
}


