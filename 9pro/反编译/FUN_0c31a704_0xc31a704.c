//  @ 0xc31a704  (thumb)

void FUN_0c31a704(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  short sVar2;
  int iVar3;
  undefined2 *puVar4;
  short *psVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  ushort uVar9;
  uint uVar10;
  int unaff_r4;
  undefined4 *unaff_r5;
  short *unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int *unaff_r9;
  bool bVar11;
  
  *(undefined4 *)(param_1 + 0x14) = param_4;
  func_0x0c338af4(*unaff_r5);
  *unaff_r6 = (ushort)(((uint)*(ushort *)(*unaff_r9 + 0x10) << 0x14) >> 0x14) +
              (short)(unaff_r8 << 0xc);
  *(short *)(*unaff_r9 + 0x10) = *(short *)(*unaff_r9 + 0x10) + 1;
  sVar2 = *unaff_r6;
  func_0x0c30e788();
  func_0x0c338b00(*unaff_r5);
  if (unaff_r8 == 4) {
    func_0x0c338af4(*unaff_r5);
    iVar3 = func_0x0c312630(*unaff_r9 + 8,6,2);
    if (iVar3 != 0) {
      uVar9 = *(ushort *)(unaff_r4 + 2) & 3;
      if (uVar9 == 2) {
        piVar6 = (int *)func_0x0c071170(0x24);
        func_0x0c4349c0(piVar6,0,0x24);
        uVar9 = *(ushort *)(unaff_r4 + 2);
        bVar11 = (int)((uint)uVar9 << 0x1b) < 0;
        if (bVar11) {
          uVar9 = *(ushort *)(unaff_r4 + 4);
        }
        if (bVar11) {
          *(ushort *)(piVar6 + 1) = uVar9;
        }
        *piVar6 = *(int *)(unaff_r4 + 8);
        uVar1 = *(undefined2 *)(unaff_r4 + 0xe);
        uVar7 = *(undefined4 *)(unaff_r4 + 0x14);
        *(int **)(unaff_r7 + 8) = piVar6 + 2;
        func_0x0c318414(uVar7,uVar1);
        if (piVar6[2] == 0) {
          *(undefined4 *)(unaff_r7 + 4) = *(undefined4 *)(unaff_r7 + 8);
          uVar7 = func_0x0c30e73e(4);
          *(undefined4 *)(unaff_r7 + 8) = uVar7;
          func_0x0c30e788(*(undefined4 *)(unaff_r7 + 4),uVar7);
          puVar4 = *(undefined2 **)(unaff_r7 + 8);
          *puVar4 = 0;
          puVar4[1] = 0xffff;
        }
        if ((short)piVar6[1] == 0) {
          *(undefined2 *)(piVar6 + 1) = 0xffff;
        }
      }
      else if (uVar9 == 3) {
        piVar6 = (int *)func_0x0c071170(0x28);
        func_0x0c4349c0(piVar6,0,0x28);
        uVar10 = (uint)*(ushort *)(unaff_r4 + 2) << 0x1b;
        bVar11 = (int)uVar10 < 0;
        if (bVar11) {
          uVar10 = (uint)*(ushort *)(unaff_r4 + 4);
        }
        if (bVar11) {
          *(short *)(piVar6 + 2) = (short)uVar10;
        }
        func_0x0c318374(*(undefined4 *)(unaff_r4 + 0x10),*(undefined2 *)(unaff_r4 + 0xc),piVar6);
        func_0x0c318414(*(undefined4 *)(unaff_r4 + 0x14),*(undefined2 *)(unaff_r4 + 0xe),piVar6 + 3)
        ;
        if (piVar6 == (int *)0x0) {
          piVar6 = (int *)func_0x0c071170(0x28);
          func_0x0c4349c0(piVar6,0,0x28);
        }
        if (*piVar6 == 0) {
          *(undefined4 *)(unaff_r7 + 8) = 0;
          iVar8 = func_0x0c30e73e(0x10);
          func_0x0c30e788(piVar6,iVar8);
          func_0x0c317e44(iVar8);
          uVar7 = *(undefined4 *)(unaff_r7 + 8);
          *(undefined1 *)(iVar8 + 2) = 1;
          *(char *)(iVar8 + 3) = (char)uVar7;
        }
        if (piVar6[3] == 0) {
          *(undefined4 *)(unaff_r7 + 8) = 0;
          puVar4 = (undefined2 *)func_0x0c30e73e(4);
          func_0x0c30e788(piVar6 + 3,puVar4);
          *puVar4 = (short)*(undefined4 *)(unaff_r7 + 8);
          puVar4[1] = 0xffff;
        }
        if ((short)piVar6[2] == 0) {
          *(undefined2 *)(piVar6 + 2) = 0xffff;
        }
      }
      else {
        if (uVar9 != 1) {
          iVar3 = 0;
          goto LAB_0c31a888;
        }
        piVar6 = (int *)func_0x0c071170(0x1c);
        func_0x0c4349c0(piVar6,0,0x1c);
        uVar9 = *(ushort *)(unaff_r4 + 2);
        bVar11 = (int)((uint)uVar9 << 0x1b) < 0;
        if (bVar11) {
          uVar9 = *(ushort *)(unaff_r4 + 4);
        }
        if (bVar11) {
          *(ushort *)(piVar6 + 2) = uVar9;
        }
        func_0x0c318374(*(undefined4 *)(unaff_r4 + 0x10),*(undefined2 *)(unaff_r4 + 0xc),piVar6);
        if (piVar6 == (int *)0x0) {
          piVar6 = (int *)func_0x0c071170(0x1c);
          func_0x0c4349c0(piVar6,0,0x1c);
          iVar8 = func_0x0c30e73e(0x10);
          func_0x0c30e788(piVar6,iVar8);
          func_0x0c317e44(iVar8);
          *(undefined1 *)(iVar8 + 2) = 1;
          *(undefined1 *)(iVar8 + 3) = 0;
        }
        if ((short)piVar6[2] == 0) {
          *(undefined2 *)(piVar6 + 2) = 0xffff;
        }
      }
      func_0x0c317de8(iVar3,piVar6,&UNK_0c3985b5,sVar2);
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
    uVar7 = *unaff_r5;
    *(undefined4 *)(unaff_r7 + 0x14) = 0;
    *(short *)(unaff_r7 + 0x10) = sVar2;
    func_0x0c338af4(uVar7);
    iVar3 = func_0x0c312630(*unaff_r9 + 8,6,2);
    if (iVar3 == 0) {
      iVar3 = 0x100000;
      *(undefined2 *)(unaff_r7 + 0x12) = 0;
    }
    else if (*(ushort *)(iVar3 + 8) < 2) {
      if (*(int *)(iVar3 + 0xc) == 0) {
        iVar8 = func_0x0c071170(8);
        func_0x0c4349f0(iVar8,iVar3,6);
        *(undefined2 *)(iVar8 + 6) = *(undefined2 *)(iVar3 + 6);
        func_0x0c316b88(uRam200d4edc,&UNK_0c39dc2d,&UNK_0c39dc2d,iVar8);
      }
      psVar5 = (short *)func_0x0c30e73e(4);
      *psVar5 = sVar2;
      psVar5[1] = 5;
      func_0x0c30e788(iVar3 + 0xc,psVar5);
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
    psVar5 = (short *)func_0x0c30e73e(4);
    psVar5[1] = 3;
    *psVar5 = sVar2;
    func_0x0c30e788(iVar3 + 0xc,psVar5);
    *(short *)(iVar3 + 8) = *(short *)(iVar3 + 8) + 1;
    iVar3 = 0;
  }
  else {
    if (*(short *)(iVar3 + 6) == 0) goto LAB_0c31a7c6;
    *(short *)(unaff_r7 + 0x10) = sVar2;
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


