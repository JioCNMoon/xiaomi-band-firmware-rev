//  @ 0xc3560e0  (thumb)

ulonglong FUN_0c3560e0(undefined4 param_1,undefined4 param_2,undefined4 *param_3,uint *param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar4;
  uint uVar5;
  uint *puVar6;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  uint *unaff_r8;
  int unaff_r9;
  uint *unaff_r10;
  uint uVar7;
  undefined8 unaff_d8;
  undefined8 uVar8;
  ulonglong uVar9;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  
  uVar9 = CONCAT44(unaff_r5,unaff_r4);
  do {
    puVar6 = param_4;
    while (puVar6 != (uint *)(unaff_r9 + (int)param_4)) {
      piVar3 = (int *)param_3[2];
      unaff_r6 = param_3[3];
      if (0xfffffff4 < unaff_r6) {
        *piVar3 = *piVar3 + 1;
      }
      puVar6[2] = (uint)piVar3;
      puVar6[3] = unaff_r6;
      param_3 = param_3 + 2;
      puVar6 = puVar6 + 2;
    }
    uStack00000000 = *(undefined4 *)(unaff_r7 + 0x18);
    uStack00000004 = *(undefined4 *)(unaff_r7 + 0x1c);
    if (*(int *)(unaff_r7 + 0x68) == 0) {
      uStack00000000 = 0;
      uStack00000004 = 0;
    }
    iVar2 = func_0x0c099a74(unaff_r10,&UNK_0c3d5d15);
    if (iVar2 == 0) {
      if ((int)(uVar9 >> 0x20) == -1) {
        *(uint **)((int)uVar9 + 0x28) = unaff_r8;
      }
      return uVar9;
    }
    uStack00000004 = 0x2c70a25d;
    uStack00000000 = 0x2c70a39a;
    func_0x0c35e5e0(3,0x2c6aaf8d,0x2c70a223,0xd9);
    uVar4 = 0xd9;
    while( true ) {
      while( true ) {
        uVar8 = func_0x0c064b8a(0x2c70a15d,uVar4,0);
        uVar4 = (undefined4)((ulonglong)uVar8 >> 0x20);
        uStack00000000 = 0x2c75d64d;
        uVar8 = func_0x0c1520f8(unaff_r6,uVar4,(int)uVar8,uVar4);
        iVar2 = (int)((ulonglong)uVar8 >> 0x20);
        if (iVar2 != 3) break;
        uStack00000004 = 0x2c70a25d;
        uStack00000000 = 0x2c70a2f5;
        func_0x0c35e5e0(3,0x2c6aaf8d,0x2c70a223,0xb2);
        uVar4 = 0xb2;
      }
      *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(unaff_r7 + 4);
      *(uint **)(unaff_r7 + 0x14) = unaff_r10;
      uStack00000000 = 0;
      uStack00000004 = 3;
      uVar9 = func_0x0c15e46c(unaff_r6,iVar2,(int)uVar8,iVar2);
      iVar1 = (int)(uVar9 >> 0x20);
      piVar3 = (int *)uVar9;
      func_0x0c35baf8(unaff_r6,iVar1,*(undefined4 *)(unaff_r7 + 4),unaff_r10);
      func_0x0c35baf8(unaff_r6,extraout_r1,(int)uVar8,iVar2);
      func_0x0c35baf8(unaff_r6);
      func_0x0c35baf8(unaff_r6);
      if (iVar1 == 6) {
        func_0x0c35baf8(unaff_r6,extraout_r1_00,piVar3,6);
        return 0x600000000;
      }
      uVar7 = *(int *)(unaff_r7 + 0x60) - 2;
      if (*(int *)(unaff_r7 + 0x60) == 1) {
        uVar7 = 0;
      }
      iVar2 = (uVar7 + 0x11) * 8;
      uVar8 = func_0x0c07110c(1,iVar2);
      unaff_r8 = (uint *)uVar8;
      if (unaff_r8 == (uint *)0x0) {
        func_0x0c35baf8(unaff_r6,(int)((ulonglong)uVar8 >> 0x20),piVar3,iVar1);
        return 0x100000000;
      }
      unaff_r10 = unaff_r8 + 2;
      *unaff_r8 = unaff_r6;
      uVar4 = func_0x0c360960(unaff_r6);
      iVar1 = func_0x0c09993c(uVar4,unaff_r10);
      if (iVar1 == 0) break;
      uStack00000004 = 0x2c70a25d;
      uStack00000000 = 0x2c70a339;
      func_0x0c35e5e0(3,0x2c6aaf8d,0x2c70a223,0xcd);
      uVar4 = 0xcd;
    }
    *(undefined8 *)(unaff_r8 + 0x1a) = unaff_d8;
    unaff_r8[0x18] = *(uint *)(unaff_r7 + 0x68);
    unaff_r8[2] = (uint)unaff_r8;
    if (0xfffffff4ffffffff < uVar9) {
      *piVar3 = *piVar3 + 1;
    }
    uVar5 = *(uint *)(unaff_r7 + 8);
    *(ulonglong *)(unaff_r8 + 0x1c) = uVar9;
    if (0xfffffff4 < uVar5) {
      **(int **)(unaff_r7 + 0xc) = **(int **)(unaff_r7 + 0xc) + 1;
    }
    iVar1 = *(int *)(unaff_r7 + 100);
    unaff_r8[0x1e] = *(uint *)(unaff_r7 + 0xc);
    unaff_r9 = iVar2 + -0x88;
    unaff_r8[0x1f] = *(uint *)(unaff_r7 + 8);
    unaff_r8[0x20] = uVar7;
    unaff_r8[0x19] = 0;
    param_4 = unaff_r8 + 0x20;
    param_3 = (undefined4 *)(iVar1 + 8);
  } while( true );
}


