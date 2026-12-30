// FUN_0c9c899c @ 0xc9c899c  (thumb)

void FUN_0c9c899c(void)

{
  ushort uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int unaff_r5;
  int unaff_r6;
  undefined8 *unaff_r7;
  ushort *unaff_r8;
  int *unaff_r9;
  undefined4 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
  if (unaff_r5 != *unaff_r9) {
    return;
  }
  uVar1 = *unaff_r8;
  if ((uint)*(ushort *)(unaff_r6 + 0x86) != (uint)uVar1) {
    *(ushort *)(unaff_r6 + 0x86) = uVar1;
    func_0x0ca00968();
    func_0x0ca00dc0();
    uVar2 = func_0x0ca00890();
    uVar3 = func_0x0ca010c8();
    uVar4 = func_0x0ca00438();
    uVar5 = func_0x0ca009b8();
    iVar6 = func_0x0ca005e0();
    if (iVar6 != 0) {
      uVar7 = FixedToFP((uint)uVar1,0x20,0x20,8,0,0);
      uVar8 = FUN_0c67ddfc(uVar7);
      *unaff_r7 = uVar8;
      uVar8 = FUN_0c67ddd8(uVar4);
      uVar4 = (undefined4)((ulonglong)uVar8 >> 0x20);
      uVar9 = FUN_0c67ddd8(uVar2);
      uVar10 = _fusion_async_cb((int)uVar8,uVar4,*(undefined4 *)unaff_r7,
                                *(undefined4 *)((int)unaff_r7 + 4));
      uVar8 = FUN_0c67db3c((int)uVar8,uVar4,(int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
      uVar8 = _fusion_async_cb((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0,0x3fe00000);
      uVar8 = FUN_0c67db3c((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),(int)uVar8,
                           (int)((ulonglong)uVar8 >> 0x20));
      uVar9 = FUN_0c67ddd8(uVar5);
      uVar2 = (undefined4)((ulonglong)uVar9 >> 0x20);
      uVar10 = FUN_0c67ddd8(uVar3);
      uVar11 = _fusion_async_cb((int)uVar9,uVar2,*(undefined4 *)unaff_r7,
                                *(undefined4 *)((int)unaff_r7 + 4));
      uVar9 = FUN_0c67db3c((int)uVar9,uVar2,(int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
      uVar9 = _fusion_async_cb((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0,0x3fe00000);
      FUN_0c67db3c((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),(int)uVar9,
                   (int)((ulonglong)uVar9 >> 0x20));
      FUN_0c67e40c();
      FUN_0c67e40c((int)uVar8,(int)((ulonglong)uVar8 >> 0x20));
      func_0x0ca003e0();
    }
  }
  return;
}


