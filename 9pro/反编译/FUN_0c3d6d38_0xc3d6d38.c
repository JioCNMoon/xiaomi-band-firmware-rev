//  @ 0xc3d6d38  (thumb)

undefined4 FUN_0c3d6d38(void)

{
  byte bVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int unaff_r4;
  int unaff_r6;
  uint *unaff_r7;
  int unaff_r8;
  undefined4 uVar5;
  int *unaff_r11;
  
  do {
    unaff_r6 = *(int *)(unaff_r6 + 4);
    if (unaff_r6 == *unaff_r11 + 0x70) goto LAB_0c3d6d08;
    unaff_r7[1] = unaff_r6 + 8U;
    iVar3 = func_0x0c434c78(unaff_r6 + 8U);
  } while (iVar3 != 0);
  if (unaff_r6 == *unaff_r11 + 0x70) {
LAB_0c3d6d08:
    if (((int)((uint)*(byte *)(unaff_r4 + 0x94) << 0x1e) < 0) &&
       (iVar3 = FUN_0c3d4044(unaff_r4 + 0x40), iVar3 < 0)) {
      func_0x0c06b0e8(3,0x2c752a3e,0x2c69dc67,0x2c75447d);
    }
    else if (((*(ushort *)(unaff_r4 + 0x94) & 0x103) == 0) || (iVar3 = FUN_0c3d40c8(), -1 < iVar3))
    {
      puVar4 = (undefined4 *)func_0x0c07110c(1,0xc4);
      if (puVar4 == (undefined4 *)0x0) {
        func_0x0c06b0e8(3,0x2c752a80,0x2c69dc67,0x2c754385);
      }
      else {
        iVar3 = FUN_0c3d3c60();
        if (-1 < iVar3) {
          iVar3 = *unaff_r11;
          *puVar4 = *(undefined4 *)(iVar3 + 0x70);
          puVar4[1] = (undefined4 *)(iVar3 + 0x70);
          *(undefined4 **)(*(int *)(iVar3 + 0x70) + 4) = puVar4;
          *(undefined4 **)(iVar3 + 0x70) = puVar4;
        }
      }
      unaff_r7[1] = unaff_r4 + 0x40;
      func_0x0c46df08();
      func_0x0c46fe78();
      func_0x0c3db524();
      func_0x0c3dbf10();
      return 0;
    }
LAB_0c3d6c80:
    func_0x0c3db524();
    func_0x0c3dbf10();
    uVar5 = 0xffffffff;
  }
  else {
    if ((unaff_r8 == 1) && (bVar1 = *(byte *)(unaff_r6 + 0x88), *unaff_r7 = (uint)bVar1, bVar1 == 0)
       ) {
      if (*(uint *)(unaff_r6 + 0x8c) < *(uint *)(unaff_r4 + 0x80)) {
        func_0x0c06b0e8(6,0x2c6c8188,0x2c69dc67,0x2c75447d);
        func_0x0c3d2c60(unaff_r7[1],*unaff_r7);
        goto LAB_0c3d6d08;
      }
      unaff_r7[0x42] = 0;
      func_0x0c4349c0(unaff_r7 + 0x43,0,0xfc);
      func_0x0c068350(unaff_r7 + 0x42,0x100,0x2c77db45,uRam200ce860);
      iVar3 = func_0x0c3b42d4(unaff_r7 + 0x42);
      if (iVar3 == 0) {
        func_0x0c06b0e8(3,0x2c7529ea,0x2c69dc67,0x2c75447d);
        goto LAB_0c3d6c80;
      }
      func_0x0c06b0e8(6,0x2c752a10,0x2c69dc67,0x2c75447d);
    }
    else {
      unaff_r7[2] = 0;
      func_0x0c4349c0(unaff_r7 + 3,0,0xfc);
      func_0x0c068350(unaff_r7 + 2,0x100,0x2c6c4c33,*(undefined4 *)(unaff_r8 * 4 + 0x200ce85c));
      if (*(int *)(unaff_r4 + 0x80) != *(int *)(unaff_r6 + 0x8c)) {
        uVar2 = *(undefined2 *)(unaff_r6 + 0x90);
        iVar3 = FUN_0c3d3c60();
        if (-1 < iVar3) {
          *(undefined2 *)(unaff_r6 + 0x90) = uVar2;
          func_0x0c46df08();
          if ((-1 < (int)((uint)*(byte *)(unaff_r4 + 0x94) << 0x1f)) ||
             (iVar3 = FUN_0c3d40c8(), -1 < iVar3)) {
            func_0x0c46fe78();
            goto LAB_0c3d6dcc;
          }
        }
        goto LAB_0c3d6c80;
      }
      func_0x0c0669b4(unaff_r7 + 0x42,unaff_r7 + 2);
      iVar3 = func_0x0c434888(unaff_r7 + 0x42);
      func_0x0c0669b4((int)unaff_r7 + iVar3 + 0x105,0x2c6be999);
      iVar3 = func_0x0c06e7a6(unaff_r7 + 0x42,0);
      if ((iVar3 == 0) && (iVar3 = func_0x0c06e7a6(unaff_r7 + 2,0), iVar3 != 0)) {
        iVar3 = func_0x0c2e6d14(unaff_r7 + 0x42);
        if (iVar3 != 0) {
          func_0x0c2e6e1c(iVar3,unaff_r7 + 2);
          func_0x0c2e6ce4(iVar3);
        }
      }
      else {
        iVar3 = func_0x0c06e7a6(unaff_r7 + 2,0);
        if (iVar3 != 0) {
          func_0x0c46df08();
        }
      }
    }
LAB_0c3d6dcc:
    func_0x0c3db524();
    func_0x0c3dbf10();
    uVar5 = 0;
  }
  return uVar5;
}


