// FUN_0c0c8c90 @ 0xc0c8c90  (thumb)

void FUN_0c0c8c90(undefined4 param_1,undefined4 param_2,int param_3)

{
  longlong lVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  int iVar5;
  uint uVar6;
  byte *pbVar7;
  int unaff_r4;
  uint uVar8;
  int iVar9;
  uint unaff_r7;
  undefined4 uVar10;
  int unaff_r9;
  int iVar11;
  undefined4 uVar12;
  longlong lVar13;
  undefined4 *in_stack_00000050;
  
  *(undefined2 *)(*(int *)(unaff_r4 + 0xe88) + 0x77a) = *(undefined2 *)(param_3 + 0x82c);
  uVar2 = 0;
  while( true ) {
    iVar5 = *(int *)(unaff_r4 + 0xebc);
    uVar8 = (uint)*(ushort *)(iVar5 + 0x82c);
    if (uVar8 <= uVar2) break;
    *(undefined1 *)(*(int *)(unaff_r4 + 0xe88) + (uint)uVar2 + 0x70) =
         *(undefined1 *)(iVar5 + (uint)uVar2 + 0x83a);
    uVar2 = uVar2 + 1;
  }
  uVar3 = *(uint *)(iVar5 + 0x808);
  if (uVar3 != 0 || *(int *)(iVar5 + 0x80c) != 0) {
    uVar2 = func_0x0c0eec04(unaff_r7 - uVar3,
                            (unaff_r9 - *(int *)(iVar5 + 0x80c)) - (uint)(unaff_r7 < uVar3),0x1e,0);
    if (uVar8 + uVar2 < 0x708) {
      while( true ) {
        uVar3 = (uint)*(ushort *)(*(int *)(unaff_r4 + 0xebc) + 0x82c) + (uint)uVar2;
        if (uVar3 <= uVar8) break;
        *(undefined1 *)(*(int *)(unaff_r4 + 0xe88) + uVar8 + 0x70) = 1;
        uVar8 = uVar8 + 1 & 0xffff;
      }
      *(short *)(*(int *)(unaff_r4 + 0xe88) + 0x77a) = (short)uVar3;
    }
    else {
      func_0x0c0eeacc(4,0x200a4ac2,0x200a5010);
    }
  }
  iVar5 = *(int *)(unaff_r4 + 0xebc);
  if (**(char **)(iVar5 + 0xf44) == '\0') {
    uVar8 = *(uint *)(iVar5 + 0x7e0);
    uVar3 = *(uint *)(iVar5 + 0x7e4);
    *(int *)(unaff_r4 + 0x988) = (int)((ulonglong)uVar8 * 1000000000);
    *(uint *)(unaff_r4 + 0x98c) = uVar3 * 1000000000 + (int)((ulonglong)uVar8 * 1000000000 >> 0x20);
    lVar13 = func_0x0c0eec04(*(undefined4 *)(iVar5 + 0x808),*(undefined4 *)(iVar5 + 0x80c),0x3c,0);
    *(longlong *)(unaff_r4 + 0x990) = lVar13 * 60000000000;
    uVar6 = (uint)((ulonglong)(lVar13 * 0x3c) >> 0x20);
    if (uVar6 < uVar3 || uVar3 - uVar6 < (uint)((uint)(lVar13 * 0x3c) <= uVar8)) {
      func_0x0c0eeacc(4,0x200a4ac2,0x200a515e);
      goto LAB_0c0c9072;
    }
    uVar4 = *(uint *)(iVar5 + 0x7fc);
    uVar6 = *(uint *)(iVar5 + 0x7dc);
    if (uVar6 <= uVar4 &&
        (uint)(*(uint *)(iVar5 + 0x7f8) <= *(uint *)(iVar5 + 0x7d8)) <= uVar6 - uVar4) {
      lVar13 = (ulonglong)*(uint *)(iVar5 + 0x7d8) * 1000;
      uVar10 = (undefined4)lVar13;
      iVar9 = uVar6 * 1000 + (int)((ulonglong)lVar13 >> 0x20);
      lVar13 = (ulonglong)*(uint *)(iVar5 + 0x7f8) * 1000;
      func_0x0c0eec04((int)lVar13,uVar4 * 1000 + (int)((ulonglong)lVar13 >> 0x20),1000,0);
      func_0x0c0eec04(uVar10,iVar9,1000,0);
      func_0x0c0eeacc(4,0x200a4ac2,0x200a512e);
      FUN_0c0d616c(*(undefined4 *)(unaff_r4 + 0xe88),extraout_r1,uVar10,iVar9);
    }
    *(undefined4 *)(unaff_r4 + 0xea0) = 3;
    *(undefined4 *)(unaff_r4 + 0xea4) = 0;
    lVar13 = func_0x0c0eec04(uVar8,uVar3,0x3c,0);
    uVar8 = (uint)(lVar13 * 60000000000);
    *(uint *)(unaff_r4 + 0xe98) = uVar8 + 0x1729f800;
    *(uint *)(unaff_r4 + 0xe9c) =
         ((int)((ulonglong)(lVar13 * 60000000000) >> 0x20) + -0x29) - (uint)(uVar8 < 0xe8d60800);
  }
  else {
    iVar5 = 0;
    while( true ) {
      pbVar7 = *(byte **)(*(int *)(unaff_r4 + 0xebc) + 0xf44);
      if ((int)(uint)*pbVar7 <= iVar5) break;
      iVar5 = iVar5 + 1;
      func_0x0c0eeacc(4,0x200a4ac2,0x200a5034);
    }
    uVar8 = *(uint *)(pbVar7 + 8);
    if (uVar8 == 0) {
      iVar9 = *(int *)(*(int *)(unaff_r4 + 0xebc) + 0xf48);
      lVar13 = (ulonglong)*(uint *)(iVar9 + 0x18) * 1000;
      uVar10 = (undefined4)lVar13;
      iVar11 = *(int *)(iVar9 + 0x1c) * 1000 + (int)((ulonglong)lVar13 >> 0x20);
      iVar5 = *(int *)(iVar9 + 0x24);
      lVar13 = (ulonglong)*(uint *)(iVar9 + 0x20) * 1000;
      lVar1 = (ulonglong)*(uint *)(iVar9 + 0x20) * 1000000000;
      *(int *)(unaff_r4 + 0x990) = (int)lVar1;
      *(int *)(unaff_r4 + 0x994) = iVar5 * 1000000000 + (int)((ulonglong)lVar1 >> 0x20);
      func_0x0c0eec04((int)lVar13,iVar5 * 1000 + (int)((ulonglong)lVar13 >> 0x20),1000,0);
      func_0x0c0eec04(uVar10,iVar11,1000,0);
      func_0x0c0eeacc(4,0x200a4ac2,0x200a50b4);
      FUN_0c0d616c(*(undefined4 *)(unaff_r4 + 0xe88),extraout_r1_01,uVar10,iVar11);
      FUN_0c0c8450();
      uVar10 = 0x200a50e0;
    }
    else {
      uVar3 = 0;
      lVar13 = (ulonglong)uVar8 * 1000;
      *(ulonglong *)(unaff_r4 + 0x988) = (ulonglong)uVar8 * 1000000000;
      *(ulonglong *)(unaff_r4 + 0xe98) = (ulonglong)uVar8 * 1000000000 + 0x1729f800;
      while( true ) {
        uVar10 = (undefined4)((ulonglong)lVar13 >> 0x20);
        uVar12 = (undefined4)lVar13;
        pbVar7 = *(byte **)(*(int *)(unaff_r4 + 0xebc) + 0xf44);
        func_0x0c0eec04(uVar12,uVar10,1000,0);
        if ((uint)*pbVar7 <= (uVar3 & 0xffff)) break;
        if (pbVar7[uVar3 * 0xc + 4] == 0) {
          func_0x0c0eeacc(4,0x200a4ac2,0x200a506a);
          FUN_0c0d616c(*(undefined4 *)(unaff_r4 + 0xe88),1000,uVar12,uVar10);
          lVar13 = (ulonglong)
                   *(uint *)(*(int *)(*(int *)(unaff_r4 + 0xebc) + 0xf44) + uVar3 * 0xc + 0xc) *
                   1000;
        }
        uVar3 = uVar3 + 1;
      }
      *(ulonglong *)(unaff_r4 + 0x990) =
           (ulonglong)*(uint *)(pbVar7 + (uVar3 - 1) * 0xc + 0xc) * 1000000000;
      func_0x0c0eeacc(4,0x200a4ac2,0x200a506a);
      FUN_0c0d616c(*(undefined4 *)(unaff_r4 + 0xe88),extraout_r1_00,uVar12,uVar10);
      FUN_0c0c8450();
      uVar10 = 0x200a5089;
    }
    func_0x0c0eeacc(4,0x200a4ac2,uVar10);
    func_0x0c0eeacc(4,0x200a4ac2,0x200a510b);
    FUN_0c0c1bf4(*(int *)(unaff_r4 + 0xe88) + 0x78c,
                 *(undefined4 *)(*(int *)(unaff_r4 + 0xebc) + 0xf44),0x5a4);
    iVar9 = *(int *)(unaff_r4 + 0xebc);
    lVar13 = func_0x0c0eec04(*(undefined4 *)(iVar9 + 0x808),*(undefined4 *)(iVar9 + 0x80c),0x3c,0);
    *(longlong *)(unaff_r4 + 0x990) = lVar13 * 60000000000;
    iVar5 = *(int *)(iVar9 + 0x7e4);
    lVar13 = (ulonglong)*(uint *)(iVar9 + 0x7e0) * 1000000000;
    *(int *)(unaff_r4 + 0x988) = (int)lVar13;
    *(int *)(unaff_r4 + 0x98c) = iVar5 * 1000000000 + (int)((ulonglong)lVar13 >> 0x20);
    *(undefined4 *)(unaff_r4 + 0xea0) = 3;
    *(undefined4 *)(unaff_r4 + 0xea4) = 0;
    lVar13 = func_0x0c0eec04(*(undefined4 *)(iVar9 + 0x7e0),*(undefined4 *)(iVar9 + 0x7e4),0x3c,0);
    uVar8 = (uint)(lVar13 * 60000000000);
    *(uint *)(unaff_r4 + 0xe98) = uVar8 + 0x1729f800;
    *(uint *)(unaff_r4 + 0xe9c) =
         ((int)((ulonglong)(lVar13 * 60000000000) >> 0x20) + -0x29) - (uint)(uVar8 < 0xe8d60800);
    func_0x0c0eec04(*(undefined4 *)(iVar9 + 0x7e0),*(undefined4 *)(iVar9 + 0x7e4),0x3c,0);
  }
  FUN_0c0c88ac();
LAB_0c0c9072:
  uVar10 = *(undefined4 *)(*(int *)(unaff_r4 + 0xebc) + 0x824);
  *in_stack_00000050 = *(undefined4 *)(*(int *)(unaff_r4 + 0xebc) + 0x820);
  in_stack_00000050[1] = uVar10;
  in_stack_00000050[4] = (uint)*(ushort *)(*(int *)(unaff_r4 + 0xebc) + 0x7d2);
  in_stack_00000050[5] = 0;
  return;
}


