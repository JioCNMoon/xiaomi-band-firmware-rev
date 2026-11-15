//  @ 0xc292df0  (thumb)

void FUN_0c292df0(void)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int in_r3;
  int iVar5;
  ushort *unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  int *unaff_r7;
  int unaff_r8;
  int unaff_r10;
  
  unaff_r7[1] = in_r3;
  do {
    iVar5 = unaff_r6;
    if (unaff_r10 + 0x18 == unaff_r7[1]) {
LAB_0c292e7a:
      iVar5 = *unaff_r5;
      *(ushort **)(iVar5 + 0x20) = unaff_r4;
      *(undefined1 *)(iVar5 + 0x24) = 0;
      if (*unaff_r4 == 0) {
        func_0x0c06b0e8(6,0x2c6c67a8,0x2c6c66a1,0x2c6c9af8);
        func_0x0c1bba44(*(undefined4 *)(*unaff_r5 + 0x18),1);
        func_0x0c1bbaba(*(undefined4 *)(*unaff_r5 + 0x14),1);
      }
      else {
        func_0x0c3c1ff2(*(undefined4 *)(iVar5 + 0x18));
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
      return;
    }
    iVar2 = func_0x0c434888(unaff_r10);
    uVar1 = *unaff_r4;
    *unaff_r7 = *(int *)(unaff_r4 + 2);
    uVar3 = func_0x0c1d78e8(iVar2 + 1);
    *(undefined4 *)(*unaff_r7 + (uint)uVar1 * 4) = uVar3;
    iVar2 = *(int *)(*(int *)(unaff_r4 + 2) + (uint)*unaff_r4 * 4);
    if (iVar2 == 0) {
      func_0x0c06b0e8(3,0x2c6a089c,0x2c6c66f7,0x2c6c9cc0);
      for (iVar5 = 0; iVar5 < (int)(uint)*unaff_r4; iVar5 = iVar5 + 1) {
        if (*(int *)(*(int *)(unaff_r4 + 2) + iVar5 * 4) != 0) {
          func_0x0c1d8498();
        }
      }
      if (*(int *)(unaff_r4 + 2) != 0) {
        func_0x0c1d8498();
      }
      func_0x0c1d8498();
      func_0x0c06b0e8(3,0x2c63b1de,0x2c6c66a1,0x2c6c9af8);
      return;
    }
    iVar4 = func_0x0c434888(unaff_r10);
    func_0x0c066740(iVar2,iVar4 + 1);
    uVar3 = *(undefined4 *)(*(int *)(unaff_r4 + 2) + (uint)*unaff_r4 * 4);
    iVar2 = func_0x0c434888(unaff_r10);
    func_0x0c068350(uVar3,iVar2 + 1);
    func_0x0c06b0e8(6,0x2c6c6708,0x2c6c66f7,0x2c6c9cc0);
    uVar1 = *unaff_r4;
    *unaff_r4 = uVar1 + 1;
    if (unaff_r8 <= (int)(uint)(ushort)(uVar1 + 1)) {
      func_0x0c06b0e8(6,0x2c6c671c,0x2c6c66f7,0x2c6c9cc0);
      goto LAB_0c292e7a;
    }
    unaff_r6 = *(int *)(iVar5 + 0x1c) + -0x18;
    unaff_r10 = iVar5;
  } while( true );
}


