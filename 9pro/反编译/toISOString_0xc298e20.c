// toISOString @ 0xc298e20  (thumb)

void toISOString(undefined4 param_1,undefined4 param_2,int param_3,uint *param_4)

{
  ushort *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int unaff_r4;
  uint unaff_r5;
  uint uVar5;
  int unaff_r7;
  uint unaff_r8;
  int unaff_r9;
  int unaff_r10;
  uint unaff_r11;
  int in_stack_000002e0;
  
  *(short *)((int)param_4 + 2) = (short)unaff_r7;
  uVar5 = (uint)*(ushort *)(unaff_r5 + 0x2a);
  puVar1 = (ushort *)(unaff_r5 + 0x28);
  uVar2 = (uint)*puVar1;
  if (param_3 != 0) goto LAB_0c298e7c;
  unaff_r5 = (uint)*(ushort *)(in_stack_000002e0 + 0x2a);
  unaff_r4 = 0;
  uVar5 = *param_4;
  *(ushort *)(param_4 + 7) = *puVar1;
LAB_0c298e58:
  unaff_r11 = unaff_r11 + 1;
  do {
    if (unaff_r11 < *(uint *)(unaff_r4 + 0x2c)) {
      unaff_r9 = unaff_r11 * 0x10;
      iVar3 = *(int *)(*(int *)(unaff_r4 + 0x28) + unaff_r9);
      if (iVar3 == 0) goto LAB_0c298e58;
      iVar4 = *(int *)(unaff_r5 + 0x50);
      *(uint **)(unaff_r7 + 4) = param_4;
      uVar2 = func_0x0c434c78(iVar3,*(undefined4 *)(iVar4 + (int)param_4));
      param_4 = *(uint **)(unaff_r7 + 4);
LAB_0c298e7c:
      if (uVar2 != 0) goto LAB_0c298e58;
      iVar3 = unaff_r10 + uVar5 * 0x10;
      *(undefined4 *)(unaff_r10 + uVar5 * 0x10) =
           *(undefined4 *)(*(int *)(unaff_r4 + 0x28) + unaff_r9);
      uVar5 = uVar5 + 1;
      *(undefined4 *)(*(int *)(unaff_r4 + 0x28) + unaff_r9) = 0;
      *(undefined4 *)(iVar3 + 4) = *(undefined4 *)(*(int *)(unaff_r4 + 0x28) + unaff_r9 + 4);
      *(undefined4 *)(*(int *)(unaff_r4 + 0x28) + unaff_r9 + 4) = 0;
      *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(*(int *)(unaff_r4 + 0x28) + unaff_r9 + 8);
      *(undefined4 *)(*(int *)(unaff_r4 + 0x28) + unaff_r9 + 8) = 0;
      *(undefined1 *)(iVar3 + 0xc) = *(undefined1 *)(*(int *)(unaff_r4 + 0x28) + unaff_r9 + 0xc);
    }
    unaff_r8 = unaff_r8 + 1;
    if (*(uint *)(unaff_r5 + 0x4c) <= unaff_r8) {
      if (*(int *)(unaff_r4 + 0x28) != 0) {
        uVar2 = 0;
        while( true ) {
          if (*(uint *)(unaff_r4 + 0x2c) <= uVar2) break;
          iVar3 = uVar2 * 0x10;
          if (*(int *)(*(int *)(unaff_r4 + 0x28) + iVar3) != 0) {
            func_0x0c070790();
            *(undefined4 *)(*(int *)(unaff_r4 + 0x28) + iVar3) = 0;
          }
          if (*(int *)(*(int *)(unaff_r4 + 0x28) + iVar3 + 4) != 0) {
            func_0x0c070790();
            *(undefined4 *)(*(int *)(unaff_r4 + 0x28) + iVar3 + 4) = 0;
          }
          if (*(int *)(*(int *)(unaff_r4 + 0x28) + iVar3 + 8) != 0) {
            func_0x0c070790();
            *(undefined4 *)(*(int *)(unaff_r4 + 0x28) + iVar3 + 8) = 0;
          }
          uVar2 = uVar2 + 1;
        }
        if (*(int *)(unaff_r4 + 0x28) != 0) {
          func_0x0c070790();
        }
      }
      *(int *)(unaff_r4 + 0x28) = unaff_r10;
      *(uint *)(unaff_r4 + 0x2c) = uVar5;
      *(uint *)(unaff_r4 + 0x1c) = uVar5 - 1;
      func_0x0c468ab4(0x200ceaf4,unaff_r4);
      func_0x0c3d2ba2(unaff_r4);
      func_0x0c3d6984(0x200ceaf4);
      func_0x0c4349c0(unaff_r7 + 0x39c,0,0x18);
      *(undefined4 *)(unaff_r7 + 0x398) = 0x200ceaf4;
      *(undefined4 *)(unaff_r7 + 0x298) = 4;
      *(int *)(unaff_r7 + 0x29c) = unaff_r7 + 0x398;
      func_0x0c3b466c(0x20001,unaff_r7 + 0x298,1);
      func_0x0c3ce76c(0x2c6c8dc1,0xd);
      iVar3 = func_0x0c3d393c(0x200ceaf4);
      if ((iVar3 != 0) && (iVar3 = *(int *)(iVar3 + 0xc0), iVar3 != 0)) {
        func_0x0c06b0e8(6,0x2c6c8dda,0x2c6c583e,0x2c6c99df);
        for (uVar2 = 0; uVar2 < *(uint *)(iVar3 + 0x2c); uVar2 = uVar2 + 1) {
          func_0x0c06b0e8(6,0x2c6c8e02,0x2c6c583e,0x2c6c99df);
        }
      }
      func_0x0c4297e4();
      return;
    }
    unaff_r11 = 0;
    param_4 = (uint *)(unaff_r8 * 4);
  } while( true );
}


