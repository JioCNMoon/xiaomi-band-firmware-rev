//  @ 0xc298e94  (thumb)

void FUN_0c298e94(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  int unaff_r9;
  int unaff_r10;
  uint uVar4;
  
code_r0x0c298e94:
  *(undefined4 *)(param_4 + unaff_r9) = param_1;
  *(undefined4 *)(param_3 + 4) = *(undefined4 *)(*(int *)(unaff_r4 + 0x28) + unaff_r9 + 4);
  *(undefined4 *)(*(int *)(unaff_r4 + 0x28) + unaff_r9 + 4) = param_1;
  *(undefined4 *)(param_3 + 8) = *(undefined4 *)(*(int *)(unaff_r4 + 0x28) + unaff_r9 + 8);
  *(undefined4 *)(*(int *)(unaff_r4 + 0x28) + unaff_r9 + 8) = param_1;
  *(undefined1 *)(param_3 + 0xc) = *(undefined1 *)(*(int *)(unaff_r4 + 0x28) + unaff_r9 + 0xc);
  do {
    unaff_r8 = unaff_r8 + 1;
    if (*(uint *)(unaff_r5 + 0x4c) <= unaff_r8) {
      if (*(int *)(unaff_r4 + 0x28) != 0) {
        uVar4 = 0;
        while( true ) {
          if (*(uint *)(unaff_r4 + 0x2c) <= uVar4) break;
          iVar3 = uVar4 * 0x10;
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
          uVar4 = uVar4 + 1;
        }
        if (*(int *)(unaff_r4 + 0x28) != 0) {
          func_0x0c070790();
        }
      }
      *(int *)(unaff_r4 + 0x28) = unaff_r10;
      *(int *)(unaff_r4 + 0x2c) = unaff_r6;
      *(int *)(unaff_r4 + 0x1c) = unaff_r6 + -1;
      func_0x0c468ab4(0x200ceaf4);
      func_0x0c3d2ba2();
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
        for (uVar4 = 0; uVar4 < *(uint *)(iVar3 + 0x2c); uVar4 = uVar4 + 1) {
          func_0x0c06b0e8(6,0x2c6c8e02,0x2c6c583e,0x2c6c99df);
        }
      }
      func_0x0c4297e4();
      return;
    }
    iVar3 = unaff_r8 * 4;
    for (uVar4 = 0; uVar4 < *(uint *)(unaff_r4 + 0x2c); uVar4 = uVar4 + 1) {
      unaff_r9 = uVar4 * 0x10;
      iVar1 = *(int *)(*(int *)(unaff_r4 + 0x28) + unaff_r9);
      if (iVar1 != 0) {
        iVar2 = *(int *)(unaff_r5 + 0x50);
        *(int *)(unaff_r7 + 4) = iVar3;
        iVar1 = func_0x0c434c78(iVar1,*(undefined4 *)(iVar2 + iVar3));
        iVar3 = *(int *)(unaff_r7 + 4);
        if (iVar1 == 0) {
          param_3 = unaff_r10 + unaff_r6 * 0x10;
          *(undefined4 *)(unaff_r10 + unaff_r6 * 0x10) =
               *(undefined4 *)(*(int *)(unaff_r4 + 0x28) + unaff_r9);
          param_4 = *(int *)(unaff_r4 + 0x28);
          unaff_r6 = unaff_r6 + 1;
          param_1 = 0;
          goto code_r0x0c298e94;
        }
      }
    }
  } while( true );
}


