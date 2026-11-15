//  @ 0xc31a80c  (thumb)

void FUN_0c31a80c(void)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined2 *puVar6;
  ushort uVar7;
  int in_r3;
  uint uVar8;
  undefined4 uVar9;
  int unaff_r4;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  undefined4 *unaff_r9;
  char in_ZR;
  bool bVar10;
  
  if (in_ZR == '\0') {
    if (in_r3 == 3) {
      piVar5 = (int *)func_0x0c071170(0x28);
      func_0x0c4349c0(piVar5,0,0x28);
      uVar8 = (uint)*(ushort *)(unaff_r4 + 2) << 0x1b;
      bVar10 = (int)uVar8 < 0;
      if (bVar10) {
        uVar8 = (uint)*(ushort *)(unaff_r4 + 4);
      }
      if (bVar10) {
        *(short *)(piVar5 + 2) = (short)uVar8;
      }
      func_0x0c318374(*(undefined4 *)(unaff_r4 + 0x10),*(undefined2 *)(unaff_r4 + 0xc),piVar5);
      func_0x0c318414(*(undefined4 *)(unaff_r4 + 0x14),*(undefined2 *)(unaff_r4 + 0xe),piVar5 + 3);
      if (piVar5 == (int *)0x0) {
        piVar5 = (int *)func_0x0c071170(0x28);
        func_0x0c4349c0(piVar5,0,0x28);
      }
      if (*piVar5 == 0) {
        *(undefined4 *)(unaff_r7 + 8) = 0;
        iVar2 = func_0x0c30e73e(0x10);
        func_0x0c30e788(piVar5,iVar2);
        func_0x0c317e44(iVar2);
        uVar9 = *(undefined4 *)(unaff_r7 + 8);
        *(undefined1 *)(iVar2 + 2) = 1;
        *(char *)(iVar2 + 3) = (char)uVar9;
      }
      if (piVar5[3] == 0) {
        *(undefined4 *)(unaff_r7 + 8) = 0;
        puVar6 = (undefined2 *)func_0x0c30e73e(4);
        func_0x0c30e788(piVar5 + 3,puVar6);
        *puVar6 = (short)*(undefined4 *)(unaff_r7 + 8);
        puVar6[1] = 0xffff;
      }
      if ((short)piVar5[2] == 0) {
        *(undefined2 *)(piVar5 + 2) = 0xffff;
      }
    }
    else {
      if (in_r3 != 1) {
        unaff_r8 = 0;
        goto LAB_0c31a888;
      }
      iVar2 = func_0x0c071170(0x1c);
      func_0x0c4349c0(iVar2,0,0x1c);
      uVar7 = *(ushort *)(unaff_r4 + 2);
      bVar10 = (int)((uint)uVar7 << 0x1b) < 0;
      if (bVar10) {
        uVar7 = *(ushort *)(unaff_r4 + 4);
      }
      if (bVar10) {
        *(ushort *)(iVar2 + 8) = uVar7;
      }
      func_0x0c318374(*(undefined4 *)(unaff_r4 + 0x10),*(undefined2 *)(unaff_r4 + 0xc),iVar2);
      if (iVar2 == 0) {
        iVar2 = func_0x0c071170(0x1c);
        func_0x0c4349c0(iVar2,0,0x1c);
        iVar3 = func_0x0c30e73e(0x10);
        func_0x0c30e788(iVar2,iVar3);
        func_0x0c317e44(iVar3);
        *(undefined1 *)(iVar3 + 2) = 1;
        *(undefined1 *)(iVar3 + 3) = 0;
      }
      if (*(short *)(iVar2 + 8) == 0) {
        *(undefined2 *)(iVar2 + 8) = 0xffff;
      }
    }
  }
  else {
    puVar4 = (undefined4 *)func_0x0c071170(0x24);
    func_0x0c4349c0(puVar4,0,0x24);
    uVar7 = *(ushort *)(unaff_r4 + 2);
    bVar10 = (int)((uint)uVar7 << 0x1b) < 0;
    if (bVar10) {
      uVar7 = *(ushort *)(unaff_r4 + 4);
    }
    if (bVar10) {
      *(ushort *)(puVar4 + 1) = uVar7;
    }
    *puVar4 = *(undefined4 *)(unaff_r4 + 8);
    uVar1 = *(undefined2 *)(unaff_r4 + 0xe);
    uVar9 = *(undefined4 *)(unaff_r4 + 0x14);
    *(undefined4 **)(unaff_r7 + 8) = puVar4 + 2;
    func_0x0c318414(uVar9,uVar1);
    if (puVar4[2] == 0) {
      *(undefined4 *)(unaff_r7 + 4) = *(undefined4 *)(unaff_r7 + 8);
      uVar9 = func_0x0c30e73e(4);
      *(undefined4 *)(unaff_r7 + 8) = uVar9;
      func_0x0c30e788(*(undefined4 *)(unaff_r7 + 4),uVar9);
      puVar6 = *(undefined2 **)(unaff_r7 + 8);
      *puVar6 = 0;
      puVar6[1] = 0xffff;
    }
    if (*(short *)(puVar4 + 1) == 0) {
      *(undefined2 *)(puVar4 + 1) = 0xffff;
    }
  }
  func_0x0c317de8();
LAB_0c31a888:
  func_0x0c338b00(uRam200d4ea0);
  if (unaff_r8 == 0) {
    func_0x0c338af4(uRam200d4ea0);
    func_0x0c46a6f2(*unaff_r9);
    func_0x0c338b00(uRam200d4ea0);
    *(undefined4 *)(unaff_r7 + 0x10) = 0xda0000;
    *(undefined4 *)(unaff_r7 + 0x14) = 0;
    (**(code **)(unaff_r7 + 0xc))(unaff_r7 + 0x10);
    func_0x0c070790(unaff_r6 + -8);
  }
  return;
}


