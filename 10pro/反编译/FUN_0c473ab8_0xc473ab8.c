// FUN_0c473ab8 @ 0xc473ab8  (thumb)

void FUN_0c473ab8(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  ushort uVar5;
  undefined4 in_r3;
  int iVar6;
  undefined2 unaff_r4;
  int unaff_r6;
  undefined4 *unaff_r7;
  int unaff_r8;
  uint uVar7;
  
  *unaff_r7 = 0x90907;
  *(undefined2 *)(unaff_r7 + 2) = 9;
  *(undefined1 *)(unaff_r7 + 3) = 1;
  *(short *)((int)unaff_r7 + 0xe) = (short)in_r3;
  unaff_r7[4] = in_r3;
  *(undefined2 *)(unaff_r7 + 5) = unaff_r4;
  FUN_0c130d20(6,0x2cba101c,0x2cba0f00,0x2cd22654);
  if (unaff_r8 < 1) {
LAB_0c473bc8:
    FUN_0c9e5204();
  }
  else {
    iVar2 = func_0x0c4c7a40(unaff_r8 << 2);
    unaff_r7[4] = iVar2;
    if (iVar2 != 0) {
      iVar6 = *(int *)(unaff_r6 + 0xa0);
      if (iVar6 != unaff_r6 + 0x9c) {
        uVar7 = (uint)*(ushort *)((int)unaff_r7 + 0xe);
        iVar3 = *(int *)(iVar6 + 4);
        while( true ) {
          iVar1 = iVar3;
          iVar6 = iVar6 + -0x68;
          iVar3 = func_0x0c4c85b0(iVar6);
          uVar4 = func_0x0c4c7a40(iVar3 + 1);
          *(undefined4 *)(iVar2 + uVar7 * 4) = uVar4;
          iVar2 = *(int *)(unaff_r7[4] + (uint)*(ushort *)((int)unaff_r7 + 0xe) * 4);
          if (iVar2 == 0) break;
          iVar3 = func_0x0c4c85b0(iVar6);
          func_0x0c4c9520(iVar2,0,iVar3 + 1);
          iVar2 = func_0x0c4c85b0(iVar6);
          FUN_0c12a8bc(*(undefined4 *)(unaff_r7[4] + (uint)*(ushort *)((int)unaff_r7 + 0xe) * 4),iVar2 + 1,
             0x2cb417c4,iVar6);
          FUN_0c130d20(6,0x2cba1118,0x2cba0f00,0x2cd22654);
          uVar5 = *(short *)((int)unaff_r7 + 0xe) + 1;
          uVar7 = (uint)uVar5;
          *(ushort *)((int)unaff_r7 + 0xe) = uVar5;
          if (unaff_r8 <= (int)uVar7) {
            FUN_0c130d20(6,0x2cba1144,0x2cba0f00,0x2cd22654);
            goto LAB_0c473bc8;
          }
          if (iVar1 == unaff_r6 + 0x9c) goto LAB_0c473bc8;
          iVar2 = unaff_r7[4];
          iVar3 = *(int *)(iVar1 + 4);
          iVar6 = iVar1;
        }
        FUN_0c130d20(6,0x2cba10dc,0x2cba0f00,0x2cd22654);
        uVar5 = *(ushort *)((int)unaff_r7 + 0xe);
        iVar2 = unaff_r7[4];
        goto joined_r0x0c473bd8;
      }
      goto LAB_0c473bc8;
    }
    FUN_0c130d20(3,0x2cba10bc,0x2cba0f00,0x2cd22654);
  }
  uVar5 = *(ushort *)((int)unaff_r7 + 0xe);
  iVar2 = unaff_r7[4];
joined_r0x0c473bd8:
  uVar7 = (uint)uVar5;
  if (uVar7 != 0) {
    iVar6 = 0;
    do {
      iVar3 = *(int *)(iVar2 + iVar6 * 4);
      while (iVar3 != 0) {
        func_0x0c4c7aa8();
        *(undefined4 *)(unaff_r7[4] + iVar6 * 4) = 0;
        uVar7 = (uint)*(ushort *)((int)unaff_r7 + 0xe);
        iVar6 = iVar6 + 1;
        iVar2 = unaff_r7[4];
        if ((int)uVar7 <= iVar6) goto LAB_0c473baa;
        iVar3 = *(int *)(iVar2 + iVar6 * 4);
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < (int)uVar7);
  }
LAB_0c473baa:
  if (iVar2 != 0) {
    func_0x0c4c7aa8(iVar2);
  }
  return;
}


