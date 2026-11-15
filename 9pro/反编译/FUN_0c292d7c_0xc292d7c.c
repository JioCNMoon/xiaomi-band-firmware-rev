//  @ 0xc292d7c  (thumb)

void FUN_0c292d7c(undefined2 *param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  ushort *unaff_r4;
  int *unaff_r5;
  int iVar6;
  int *unaff_r7;
  int unaff_r8;
  int unaff_r9;
  
  if (param_1 == (undefined2 *)0x0) {
    func_0x0c06b0e8(3,0x2c6a089c,0x2c6c66f7,0x2c6c9cc0);
LAB_0c292d8a:
    func_0x0c06b0e8(3,0x2c63b1de,0x2c6c66a1,0x2c6c9af8);
  }
  else {
    *param_1 = 0;
    *(undefined4 *)(param_1 + 2) = 0;
    if (0 < unaff_r8) {
      iVar3 = func_0x0c1d78e8(unaff_r8 << 2);
      *(int *)(unaff_r4 + 2) = iVar3;
      if (iVar3 == 0) {
LAB_0c292db8:
        func_0x0c06b0e8(3,0x2c6a089c,0x2c6c66f7,0x2c6c9cc0);
        iVar3 = 0;
        while( true ) {
          if ((int)(uint)*unaff_r4 <= iVar3) break;
          if (*(int *)(*(int *)(unaff_r4 + 2) + iVar3 * 4) != 0) {
            func_0x0c1d8498();
          }
          iVar3 = iVar3 + 1;
        }
        if (*(int *)(unaff_r4 + 2) != 0) {
          func_0x0c1d8498();
        }
        func_0x0c1d8498();
        goto LAB_0c292d8a;
      }
      iVar3 = *(int *)(unaff_r9 + 0x1b8);
      iVar6 = *(int *)(iVar3 + 4);
      unaff_r7[1] = unaff_r9 + 0x1b4;
      while( true ) {
        iVar2 = iVar6;
        iVar6 = iVar3 + -0x18;
        if (iVar3 == unaff_r7[1]) break;
        iVar3 = func_0x0c434888(iVar6);
        uVar1 = *unaff_r4;
        *unaff_r7 = *(int *)(unaff_r4 + 2);
        uVar4 = func_0x0c1d78e8(iVar3 + 1);
        *(undefined4 *)(*unaff_r7 + (uint)uVar1 * 4) = uVar4;
        iVar3 = *(int *)(*(int *)(unaff_r4 + 2) + (uint)*unaff_r4 * 4);
        if (iVar3 == 0) goto LAB_0c292db8;
        iVar5 = func_0x0c434888(iVar6);
        func_0x0c066740(iVar3,iVar5 + 1);
        uVar4 = *(undefined4 *)(*(int *)(unaff_r4 + 2) + (uint)*unaff_r4 * 4);
        iVar3 = func_0x0c434888(iVar6);
        func_0x0c068350(uVar4,iVar3 + 1,0x2c64bb12,iVar6);
        func_0x0c06b0e8(6,0x2c6c6708,0x2c6c66f7,0x2c6c9cc0);
        uVar1 = *unaff_r4;
        *unaff_r4 = uVar1 + 1;
        if (unaff_r8 <= (int)(uint)(ushort)(uVar1 + 1)) {
          func_0x0c06b0e8(6,0x2c6c671c,0x2c6c66f7,0x2c6c9cc0);
          break;
        }
        iVar6 = *(int *)(iVar2 + 4);
        iVar3 = iVar2;
      }
    }
    iVar3 = *unaff_r5;
    *(ushort **)(iVar3 + 0x20) = unaff_r4;
    *(undefined1 *)(iVar3 + 0x24) = 0;
    if (*unaff_r4 == 0) {
      func_0x0c06b0e8(6,0x2c6c67a8,0x2c6c66a1,0x2c6c9af8);
      func_0x0c1bba44(*(undefined4 *)(*unaff_r5 + 0x18),1);
      func_0x0c1bbaba(*(undefined4 *)(*unaff_r5 + 0x14),1);
    }
    else {
      func_0x0c3c1ff2(*(undefined4 *)(iVar3 + 0x18));
      func_0x0c06b0e8(6,0x2c6c6743,0x2c6c66a1,0x2c6c9af8);
      if (*(int *)(*(int *)(*unaff_r5 + 0x18) + 0x1c) << 0x1f < 0) {
        func_0x0c1bbaba(*(int *)(*unaff_r5 + 0x18),1);
      }
      if (*unaff_r4 < 3) {
        func_0x0c06b0e8(6,0x2c6c6777,0x2c6c66a1,0x2c6c9af8);
        func_0x0c1bbaba(*(undefined4 *)(*unaff_r5 + 0x14),1);
        if (*(int *)(*unaff_r5 + 0x1c) != 0) {
          func_0x0c06b0e8(6,0x2c6c678f,0x2c6c66a1,0x2c6c9af8);
          func_0x0c1bba44(*(undefined4 *)(*unaff_r5 + 0x1c),1);
        }
      }
      else {
        func_0x0c06b0e8(6,0x2c6c675e,0x2c6c66a1,0x2c6c9af8);
        func_0x0c1bba44(*(undefined4 *)(*unaff_r5 + 0x14),1);
        if (0x13 < *unaff_r4) {
          *(undefined1 *)(*unaff_r5 + 0x24) = 1;
        }
      }
    }
  }
  return;
}


