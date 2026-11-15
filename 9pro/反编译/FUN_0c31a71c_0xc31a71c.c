//  @ 0xc31a71c  (thumb)

void FUN_0c31a71c(void)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 *puVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  undefined2 in_r3;
  ushort uVar8;
  uint uVar9;
  int unaff_r4;
  undefined4 *unaff_r5;
  undefined2 *unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int *unaff_r9;
  bool bVar10;
  
  *unaff_r6 = in_r3;
  *(short *)(*unaff_r9 + 0x10) = *(short *)(*unaff_r9 + 0x10) + 1;
  uVar2 = *unaff_r6;
  func_0x0c30e788();
  func_0x0c338b00(*unaff_r5);
  if (unaff_r8 == 4) {
    func_0x0c338af4(*unaff_r5);
    iVar3 = func_0x0c312630(*unaff_r9 + 8,6,2);
    if (iVar3 != 0) {
      uVar8 = *(ushort *)(unaff_r4 + 2) & 3;
      if (uVar8 == 2) {
        piVar5 = (int *)func_0x0c071170(0x24);
        func_0x0c4349c0(piVar5,0,0x24);
        uVar8 = *(ushort *)(unaff_r4 + 2);
        bVar10 = (int)((uint)uVar8 << 0x1b) < 0;
        if (bVar10) {
          uVar8 = *(ushort *)(unaff_r4 + 4);
        }
        if (bVar10) {
          *(ushort *)(piVar5 + 1) = uVar8;
        }
        *piVar5 = *(int *)(unaff_r4 + 8);
        uVar1 = *(undefined2 *)(unaff_r4 + 0xe);
        uVar6 = *(undefined4 *)(unaff_r4 + 0x14);
        *(int **)(unaff_r7 + 8) = piVar5 + 2;
        func_0x0c318414(uVar6,uVar1);
        if (piVar5[2] == 0) {
          *(undefined4 *)(unaff_r7 + 4) = *(undefined4 *)(unaff_r7 + 8);
          uVar6 = func_0x0c30e73e(4);
          *(undefined4 *)(unaff_r7 + 8) = uVar6;
          func_0x0c30e788(*(undefined4 *)(unaff_r7 + 4),uVar6);
          puVar4 = *(undefined2 **)(unaff_r7 + 8);
          *puVar4 = 0;
          puVar4[1] = 0xffff;
        }
        if ((short)piVar5[1] == 0) {
          *(undefined2 *)(piVar5 + 1) = 0xffff;
        }
      }
      else if (uVar8 == 3) {
        piVar5 = (int *)func_0x0c071170(0x28);
        func_0x0c4349c0(piVar5,0,0x28);
        uVar9 = (uint)*(ushort *)(unaff_r4 + 2) << 0x1b;
        bVar10 = (int)uVar9 < 0;
        if (bVar10) {
          uVar9 = (uint)*(ushort *)(unaff_r4 + 4);
        }
        if (bVar10) {
          *(short *)(piVar5 + 2) = (short)uVar9;
        }
        func_0x0c318374(*(undefined4 *)(unaff_r4 + 0x10),*(undefined2 *)(unaff_r4 + 0xc),piVar5);
        func_0x0c318414(*(undefined4 *)(unaff_r4 + 0x14),*(undefined2 *)(unaff_r4 + 0xe),piVar5 + 3)
        ;
        if (piVar5 == (int *)0x0) {
          piVar5 = (int *)func_0x0c071170(0x28);
          func_0x0c4349c0(piVar5,0,0x28);
        }
        if (*piVar5 == 0) {
          *(undefined4 *)(unaff_r7 + 8) = 0;
          iVar7 = func_0x0c30e73e(0x10);
          func_0x0c30e788(piVar5,iVar7);
          func_0x0c317e44(iVar7);
          uVar6 = *(undefined4 *)(unaff_r7 + 8);
          *(undefined1 *)(iVar7 + 2) = 1;
          *(char *)(iVar7 + 3) = (char)uVar6;
        }
        if (piVar5[3] == 0) {
          *(undefined4 *)(unaff_r7 + 8) = 0;
          puVar4 = (undefined2 *)func_0x0c30e73e(4);
          func_0x0c30e788(piVar5 + 3,puVar4);
          *puVar4 = (short)*(undefined4 *)(unaff_r7 + 8);
          puVar4[1] = 0xffff;
        }
        if ((short)piVar5[2] == 0) {
          *(undefined2 *)(piVar5 + 2) = 0xffff;
        }
      }
      else {
        if (uVar8 != 1) {
          iVar3 = 0;
          goto LAB_0c31a888;
        }
        piVar5 = (int *)func_0x0c071170(0x1c);
        func_0x0c4349c0(piVar5,0,0x1c);
        uVar8 = *(ushort *)(unaff_r4 + 2);
        bVar10 = (int)((uint)uVar8 << 0x1b) < 0;
        if (bVar10) {
          uVar8 = *(ushort *)(unaff_r4 + 4);
        }
        if (bVar10) {
          *(ushort *)(piVar5 + 2) = uVar8;
        }
        func_0x0c318374(*(undefined4 *)(unaff_r4 + 0x10),*(undefined2 *)(unaff_r4 + 0xc),piVar5);
        if (piVar5 == (int *)0x0) {
          piVar5 = (int *)func_0x0c071170(0x1c);
          func_0x0c4349c0(piVar5,0,0x1c);
          iVar7 = func_0x0c30e73e(0x10);
          func_0x0c30e788(piVar5,iVar7);
          func_0x0c317e44(iVar7);
          *(undefined1 *)(iVar7 + 2) = 1;
          *(undefined1 *)(iVar7 + 3) = 0;
        }
        if ((short)piVar5[2] == 0) {
          *(undefined2 *)(piVar5 + 2) = 0xffff;
        }
      }
      func_0x0c317de8(iVar3,piVar5,&UNK_0c3985b5,uVar2);
    }
LAB_0c31a888:
    func_0x0c338b00(uRam200d4ea0);
    if (iVar3 != 0) {
      return;
    }
    func_0x0c338af4(uRam200d4ea0);
    func_0x0c46a6f2(*unaff_r9);
    func_0x0c338b00(uRam200d4ea0);
    *(undefined4 *)(unaff_r7 + 0x10) = 0xda0000;
    *(undefined4 *)(unaff_r7 + 0x14) = 0;
    (**(code **)(unaff_r7 + 0xc))(unaff_r7 + 0x10);
    func_0x0c070790(unaff_r6 + -4);
    return;
  }
  if (unaff_r8 == 5) {
    uVar6 = *unaff_r5;
    *(undefined4 *)(unaff_r7 + 0x14) = 0;
    *(undefined2 *)(unaff_r7 + 0x10) = uVar2;
    func_0x0c338af4(uVar6);
    iVar3 = func_0x0c312630(*unaff_r9 + 8,6,2);
    if (iVar3 == 0) {
      iVar3 = 0x100000;
      *(undefined2 *)(unaff_r7 + 0x12) = 0;
    }
    else if (*(ushort *)(iVar3 + 8) < 2) {
      if (*(int *)(iVar3 + 0xc) == 0) {
        iVar7 = func_0x0c071170(8);
        func_0x0c4349f0(iVar7,iVar3,6);
        *(undefined2 *)(iVar7 + 6) = *(undefined2 *)(iVar3 + 6);
        func_0x0c316b88(uRam200d4edc,&UNK_0c39dc2d,&UNK_0c39dc2d,iVar7);
      }
      puVar4 = (undefined2 *)func_0x0c30e73e(4);
      *puVar4 = uVar2;
      puVar4[1] = 5;
      func_0x0c30e788(iVar3 + 0xc,puVar4);
      iVar3 = 0;
    }
    else {
      *(ushort *)(iVar3 + 8) = *(ushort *)(iVar3 + 8) - 1;
      *(undefined2 *)(unaff_r7 + 0x12) = 1;
    }
    func_0x0c338b00(*unaff_r5);
    goto joined_r0x0c31aa10;
  }
  func_0x0c338af4(*unaff_r5);
  iVar3 = func_0x0c312630(*unaff_r9 + 8,0,6);
  if (iVar3 == 0) {
    iVar3 = func_0x0c30e73e(0x14);
    func_0x0c4349f0();
    func_0x0c30e788(*unaff_r9 + 8,iVar3);
    func_0x0c317de8();
LAB_0c31a7c6:
    puVar4 = (undefined2 *)func_0x0c30e73e(4);
    puVar4[1] = 3;
    *puVar4 = uVar2;
    func_0x0c30e788(iVar3 + 0xc,puVar4);
    *(short *)(iVar3 + 8) = *(short *)(iVar3 + 8) + 1;
    iVar3 = 0;
  }
  else {
    if (*(short *)(iVar3 + 6) == 0) goto LAB_0c31a7c6;
    *(undefined2 *)(unaff_r7 + 0x10) = uVar2;
    if (*(int *)(iVar3 + 0xc) == 0) {
      *(undefined2 *)(unaff_r7 + 0x12) = 1;
      puVar4 = (undefined2 *)func_0x0c071170(2);
      *(undefined2 **)(unaff_r7 + 0x14) = puVar4;
      *puVar4 = *(undefined2 *)(iVar3 + 6);
      *(short *)(iVar3 + 8) = *(short *)(iVar3 + 8) + 1;
    }
    else {
      *(undefined2 *)(unaff_r7 + 0x12) = 0;
      *(undefined4 *)(unaff_r7 + 0x14) = 0;
    }
  }
  func_0x0c338b00(*unaff_r5);
joined_r0x0c31aa10:
  if (iVar3 != 0) {
    func_0x0c318454(unaff_r7 + 0x10);
  }
  return;
}


