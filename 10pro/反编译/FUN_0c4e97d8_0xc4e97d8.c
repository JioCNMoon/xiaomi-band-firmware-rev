// FUN_0c4e97d8 @ 0xc4e97d8  (thumb)

void FUN_0c4e97d8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 unaff_r4;
  int unaff_r6;
  undefined4 *unaff_r7;
  undefined1 unaff_r10;
  undefined2 unaff_r11;
  undefined8 uVar6;
  undefined8 uVar7;
  
  while( true ) {
    func_0x0c4c8cb8(param_1,param_2,param_3);
    func_0x0c4c8240(unaff_r4,0);
    func_0x0c4c84c8(unaff_r4,0);
    uVar2 = func_0x0c4c81e0(unaff_r4,0);
    func_0x0c4c8770(uVar2,0);
    func_0x0c4c8628(uVar2,0x128,0x14);
    iVar5 = unaff_r7[4] + unaff_r6 * 3;
    func_0x0c4c8cb8(uVar2,(uint)CONCAT12(*(undefined1 *)(iVar5 + 2),
                                         CONCAT11(*(undefined1 *)(iVar5 + 1),
                                                  *(undefined1 *)(unaff_r7[4] + unaff_r6 * 3))),0);
    func_0x0c4c83f8(uVar2,0x4c,0);
    func_0x0c4c8500(uVar2,6,0);
    func_0x0c4c91b0(uVar2,0x10);
    func_0x0c4c8ef0(uVar2,unaff_r4,5);
    uVar2 = func_0x0c4c81e0(unaff_r4,0);
    func_0x0c4c8770(uVar2,0);
    uVar3 = *(undefined4 *)unaff_r7[7];
    unaff_r7[7] = (undefined4 *)unaff_r7[7] + 1;
    uVar6 = FUN_0c67ddb8(uVar3);
    uVar6 = _fusion_async_cb((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0x40728000);
    uVar7 = FUN_0c67ddb8(*unaff_r7);
    _fusion_center_update_image
              ((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),(int)uVar7,(int)((ulonglong)uVar7 >> 0x20)
              );
    uVar3 = FUN_0c67e40c();
    func_0x0c4c8628(uVar2,uVar3,0x14);
    uVar3 = *(undefined4 *)unaff_r7[1];
    *(short *)(unaff_r7 + 10) = (short)uVar3;
    *(char *)((int)unaff_r7 + 0x2a) = (char)((uint)uVar3 >> 0x10);
    unaff_r7[1] = (undefined4 *)unaff_r7[1] + 1;
    func_0x0c4c8cb8(uVar2,unaff_r7[10],0);
    func_0x0c4c8500(uVar2,6,0);
    func_0x0c4c91b0(uVar2,0x10);
    uVar3 = func_0x0c4c8f30(unaff_r4);
    *(undefined2 *)(unaff_r7 + 0xb) = unaff_r11;
    *(undefined1 *)((int)unaff_r7 + 0x2e) = unaff_r10;
    func_0x0c4c8cb8(uVar3,unaff_r7[0xb],0);
    uVar4 = Keyboard(0x2010cef8);
    func_0x0c4c8e78(uVar3,uVar4,0);
    uVar4 = *(undefined4 *)(unaff_r7[2] + -4);
    unaff_r7[2] = (undefined4 *)(unaff_r7[2] + -4);
    uVar4 = FUN_0c125c38(uVar4);
    func_0x0c4c9490(uVar3,uVar4);
    func_0x0c4c8420(uVar3,0xa4);
    iVar5 = *(int *)unaff_r7[6];
    if (iVar5 == 0) {
      iVar5 = 0x20115ad8;
      func_0x0c4c8930(0x20115ad8);
      uRam20115b1c = 1;
      *(undefined4 *)unaff_r7[6] = 0x20115ad8;
      puRam20115ae8 = &UNK_0c5a935d;
    }
    func_0x0c4c7b98(uVar3,iVar5,0);
    func_0x0c4c8bf8(uVar3,3);
    uVar4 = func_0x0c4c8f30(unaff_r4);
    func_0x0c4c8420(uVar4,0x7c);
    *(undefined2 *)(unaff_r7 + 0xc) = 0x2222;
    *(undefined1 *)((int)unaff_r7 + 0x32) = 0x22;
    func_0x0c4c8cb8(uVar4,unaff_r7[0xc],0);
    uVar1 = Keyboard(0x2010cdf0);
    func_0x0c4c8e78(uVar4,uVar1,0);
    func_0x0c4c9160(uVar4,0);
    func_0x0c4c8d60(uVar4,0x2cbb02fc,*(uint *)(unaff_r7[7] + -4) / 0xe10);
    FUN_0c130d20(6,0x2cbbc0d8,0x2cb7aa24,0x2cd2af78);
    func_0x0c4c8ef0(uVar2,unaff_r4,4);
    func_0x0c4c8ef0(uVar3,unaff_r4,1);
    func_0x0c4c8ef0(uVar4,unaff_r4,3);
    func_0x0c4c8830(uVar4,3,0);
    iVar5 = unaff_r7[3];
    func_0x0c4c9188(unaff_r4,2,0,iVar5);
    unaff_r6 = unaff_r6 + 1;
    unaff_r7[3] = iVar5 + 0x4d;
    if (unaff_r6 == 5) break;
    param_1 = func_0x0c4c81e0(unaff_r7[5],0);
    func_0x0c4c8628(param_1,0x128,0x3d);
    func_0x0c4c8770(param_1,0);
    func_0x0c4c89c0(param_1,0);
    func_0x0c4c7c60(param_1,0);
    func_0x0c4c80a0(param_1,0);
    unaff_r11 = 0x2222;
    unaff_r10 = 0x22;
    func_0x0c4c93c0(param_1,0);
    *(undefined2 *)(unaff_r7 + 9) = 0x2222;
    *(undefined1 *)((int)unaff_r7 + 0x26) = 0x22;
    param_3 = 0;
    param_2 = unaff_r7[9];
    unaff_r4 = param_1;
  }
  return;
}


