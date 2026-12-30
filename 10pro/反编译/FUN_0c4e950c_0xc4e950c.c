// FUN_0c4e950c @ 0xc4e950c  (thumb)

void FUN_0c4e950c(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 unaff_r4;
  undefined1 unaff_r5;
  int unaff_r7;
  int unaff_r8;
  undefined2 unaff_r11;
  
  while( true ) {
    func_0x0c4c8240(param_1,param_2);
    func_0x0c4c84c8(unaff_r4,0);
    uVar3 = func_0x0c4c81e0(unaff_r4,0);
    func_0x0c4c8770(uVar3,0);
    func_0x0c4c8628(uVar3,0x128,0x14);
    iVar5 = *(int *)(unaff_r7 + 0x10) + unaff_r8 * 3;
    func_0x0c4c8cb8(uVar3,(uint)CONCAT12(*(undefined1 *)(iVar5 + 2),
                                         CONCAT11(*(undefined1 *)(iVar5 + 1),
                                                  *(undefined1 *)
                                                   (*(int *)(unaff_r7 + 0x10) + unaff_r8 * 3))),0);
    func_0x0c4c83f8(uVar3,0x4c,0);
    func_0x0c4c8500(uVar3,6,0);
    func_0x0c4c91b0(uVar3,0x10);
    func_0x0c4c8ef0(uVar3,unaff_r4,5,0);
    uVar3 = func_0x0c4c81e0(unaff_r4,0);
    func_0x0c4c8770(uVar3,0);
    func_0x0c4c8628(uVar3,0,0x14);
    uVar6 = **(undefined4 **)(unaff_r7 + 0xc);
    *(short *)(unaff_r7 + 0x28) = (short)uVar6;
    *(char *)(unaff_r7 + 0x2a) = (char)((uint)uVar6 >> 0x10);
    *(undefined4 **)(unaff_r7 + 0xc) = *(undefined4 **)(unaff_r7 + 0xc) + 1;
    func_0x0c4c8cb8(uVar3,*(undefined4 *)(unaff_r7 + 0x28),0);
    func_0x0c4c8500(uVar3,6,0);
    func_0x0c4c91b0(uVar3,0x10);
    uVar6 = func_0x0c4c8f30(unaff_r4);
    *(undefined1 *)(unaff_r7 + 0x2e) = unaff_r5;
    *(undefined2 *)(unaff_r7 + 0x2c) = unaff_r11;
    func_0x0c4c8cb8(uVar6,*(undefined4 *)(unaff_r7 + 0x2c),0);
    uVar4 = Keyboard(0x2010cef8);
    func_0x0c4c8e78(uVar6,uVar4,0);
    puVar1 = (undefined4 *)(*(int *)(unaff_r7 + 0x1c) + -4);
    uVar4 = *puVar1;
    *(undefined4 **)(unaff_r7 + 0x1c) = puVar1;
    uVar4 = FUN_0c125c38(uVar4);
    func_0x0c4c9490(uVar6,uVar4);
    func_0x0c4c8420(uVar6,0xa4);
    iVar5 = **(int **)(unaff_r7 + 0x18);
    if (iVar5 == 0) {
      iVar5 = 0x20115ad8;
      func_0x0c4c8930(0x20115ad8);
      uRam20115b1c = 1;
      **(undefined4 **)(unaff_r7 + 0x18) = 0x20115ad8;
      puRam20115ae8 = &UNK_0c5a935d;
    }
    func_0x0c4c7b98(uVar6,iVar5,0);
    func_0x0c4c8bf8(uVar6,3);
    uVar4 = func_0x0c4c8f30(unaff_r4);
    func_0x0c4c8420(uVar4,0x7c);
    *(undefined1 *)(unaff_r7 + 0x32) = 0x22;
    *(undefined2 *)(unaff_r7 + 0x30) = 0x2222;
    func_0x0c4c8cb8(uVar4,*(undefined4 *)(unaff_r7 + 0x30),0);
    uVar2 = Keyboard(0x2010cdf0);
    func_0x0c4c8e78(uVar4,uVar2,0);
    func_0x0c4c9160(uVar4,0);
    func_0x0c4c8d60(uVar4,0x2cbb02fc,*(uint *)(unaff_r7 + 0x34 + unaff_r8 * 4) / 0xe10);
    FUN_0c130d20(6,0x2cbbc0d8,0x2cb7aa24,0x2cd2af78);
    func_0x0c4c8ef0(uVar3,unaff_r4,4,0);
    func_0x0c4c8ef0(uVar6,unaff_r4,1,0);
    func_0x0c4c8ef0(uVar4,unaff_r4,3,0);
    func_0x0c4c8830(uVar4,3,0);
    iVar5 = unaff_r8 * 0x4d;
    unaff_r8 = unaff_r8 + 1;
    func_0x0c4c9188(unaff_r4,2,0,iVar5 + 0x6e);
    if (unaff_r8 == 5) break;
    param_1 = func_0x0c4c81e0(*(undefined4 *)(unaff_r7 + 0x14),0);
    func_0x0c4c8628(param_1,0x128,0x3d);
    func_0x0c4c8770(param_1,0);
    func_0x0c4c89c0(param_1,0);
    func_0x0c4c7c60(param_1,0);
    func_0x0c4c80a0(param_1,0);
    unaff_r5 = 0x22;
    unaff_r11 = 0x2222;
    func_0x0c4c93c0(param_1,0);
    *(undefined2 *)(unaff_r7 + 0x24) = 0x2222;
    *(undefined1 *)(unaff_r7 + 0x26) = 0x22;
    func_0x0c4c8cb8(param_1,*(undefined4 *)(unaff_r7 + 0x24),0);
    param_2 = 0;
    unaff_r4 = param_1;
  }
  return;
}


