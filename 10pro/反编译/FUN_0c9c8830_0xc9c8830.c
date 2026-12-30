// FUN_0c9c8830 @ 0xc9c8830  (thumb)

void FUN_0c9c8830(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined2 uVar1;
  uint uVar2;
  ushort *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  undefined8 *puVar9;
  uint uVar10;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined4 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined4 in_stack_00000070;
  undefined8 uStack_30;
  
  uVar13 = CONCAT44(param_2,param_3);
  uVar12 = CONCAT44(unaff_r11,unaff_r10);
  uVar1 = (undefined2)unaff_r5;
  *(undefined2 *)(param_4 + 0x32) = uVar1;
  *(undefined2 *)((unaff_r5 >> 0x12) + 0x32) = uVar1;
  *(undefined2 *)(unaff_r5 + 0x30) = uVar1;
  *(short *)(param_3 + 0x2e) = (short)param_2;
  uVar2 = unaff_r5 >> 0x12;
  puVar9 = (undefined8 *)0x28;
  if (0xca < unaff_r4) {
    puVar9 = &uStack_30;
    puVar3 = (ushort *)func_0x0ca00b80(in_stack_00000070);
    iVar4 = func_0x0ca01068(in_stack_00000070);
    unaff_r6 = func_0x0ca004b0(in_stack_00000070);
    if (iVar4 != iRam200eb8b8) {
      iVar8 = func_0x0ca00358(0x2cdbdc08,in_stack_00000070);
      if (iVar8 != 1) {
        return;
      }
      if (iVar4 != iRam200eb8b8) {
        return;
      }
    }
    uVar10 = (uint)*puVar3;
    if (*(ushort *)(unaff_r6 + 0x86) == uVar10) {
      return;
    }
    *(ushort *)(unaff_r6 + 0x86) = *puVar3;
    func_0x0ca00968(unaff_r6,uVar10);
    func_0x0ca00dc0(unaff_r6);
    uVar5 = func_0x0ca00890(unaff_r6);
    uVar2 = func_0x0ca010c8(unaff_r6);
    uVar6 = func_0x0ca00438(unaff_r6);
    uVar7 = func_0x0ca009b8(unaff_r6);
    iVar4 = func_0x0ca005e0(unaff_r6);
    if (iVar4 == 0) {
      return;
    }
    uVar11 = FixedToFP(uVar10,0x20,0x20,8,0,0);
    uStack_30 = FUN_0c67ddfc(uVar11);
    uVar12 = FUN_0c67ddd8(uVar6);
    uVar6 = (undefined4)((ulonglong)uVar12 >> 0x20);
    uVar13 = FUN_0c67ddd8(uVar5);
    uVar14 = _fusion_async_cb((int)uVar12,uVar6,(undefined4)uStack_30,uStack_30._4_4_);
    uVar12 = FUN_0c67db3c((int)uVar12,uVar6,(int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
    uVar12 = _fusion_async_cb((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0,0x3fe00000);
    uVar12 = FUN_0c67db3c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar12,
                          (int)((ulonglong)uVar12 >> 0x20));
    uVar13 = FUN_0c67ddd8(uVar7);
  }
  uVar5 = (undefined4)((ulonglong)uVar13 >> 0x20);
  uVar14 = FUN_0c67ddd8(uVar2);
  uVar15 = _fusion_async_cb((int)uVar13,uVar5,*(undefined4 *)puVar9,*(undefined4 *)((int)puVar9 + 4)
                           );
  uVar13 = FUN_0c67db3c((int)uVar13,uVar5,(int)uVar15,(int)((ulonglong)uVar15 >> 0x20));
  uVar13 = _fusion_async_cb((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0,0x3fe00000);
  FUN_0c67db3c((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar13,
               (int)((ulonglong)uVar13 >> 0x20));
  uVar5 = FUN_0c67e40c();
  uVar6 = FUN_0c67e40c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
  func_0x0ca003e0(unaff_r6,uVar6,uVar5);
  return;
}


