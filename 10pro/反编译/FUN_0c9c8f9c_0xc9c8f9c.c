// FUN_0c9c8f9c @ 0xc9c8f9c  (thumb)

void FUN_0c9c8f9c(int param_1)

{
  ushort uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int unaff_r4;
  int iVar8;
  undefined8 *unaff_r7;
  int *unaff_r8;
  ushort *unaff_r9;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
  if (param_1 == *unaff_r8) {
LAB_0c9c90ea:
    if ((int)((uint)*(byte *)(*(int *)(unaff_r4 + 0x94) + 9) << 0x1f) < 0) {
      uVar1 = unaff_r9[2];
      *(char *)((int)unaff_r7 + 0x12) = (char)unaff_r9[3];
      *(ushort *)(unaff_r7 + 2) = uVar1;
      func_0x0ca00d70();
      if ((char)*unaff_r9 != '\0') {
        func_0x0ca01378();
        return;
      }
      func_0x0ca01378();
      return;
    }
  }
  else {
    if (param_1 == iRam200eb8b8) goto LAB_0c9c8fb6;
    iVar4 = func_0x0ca00358(0x2cdbdc40);
    if (iVar4 != 1) {
      return;
    }
    if (param_1 == *unaff_r8) goto LAB_0c9c90ea;
  }
  if (param_1 != iRam200eb8b8) {
    return;
  }
LAB_0c9c8fb6:
  uVar1 = *unaff_r9;
  if ((uint)*(ushort *)(unaff_r4 + 0x80) != (uint)uVar1) {
    *(ushort *)(unaff_r4 + 0x80) = uVar1;
    func_0x0ca00968();
    *(undefined4 *)(unaff_r7 + 2) = 0;
    *(undefined4 *)((int)unaff_r7 + 0x14) = 0;
    func_0x0ca00dc0();
    uVar2 = func_0x0ca00890();
    uVar3 = func_0x0ca010c8();
    iVar4 = func_0x0ca00438();
    uVar5 = func_0x0ca009b8();
    *(undefined4 *)(unaff_r7 + 1) = uVar5;
    func_0x0ca01358();
    uVar5 = FixedToFP((uint)uVar1,0x20,0x20,8,0,0);
    uVar9 = FUN_0c67ddfc(uVar5);
    uVar6 = (undefined4)((ulonglong)uVar9 >> 0x20);
    uVar5 = (undefined4)uVar9;
    iVar8 = *(int *)((int)unaff_r7 + 0x14);
    if ((*(int *)(unaff_r7 + 2) == iVar4 / 2) && (iVar8 == *(int *)(unaff_r7 + 1) / 2)) {
      uVar9 = FUN_0c67ddd8(iVar4);
      uVar7 = (undefined4)((ulonglong)uVar9 >> 0x20);
      uVar10 = FUN_0c67ddd8(uVar2);
      uVar10 = _fusion_async_cb((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),uVar5,uVar6);
      *unaff_r7 = uVar10;
      uVar10 = _fusion_async_cb((int)uVar9,uVar7,uVar5,uVar6);
      uVar9 = FUN_0c67db3c((int)uVar9,uVar7,(int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
      uVar9 = _fusion_async_cb((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0,0x3fe00000);
      FUN_0c67db3c(*(undefined4 *)unaff_r7,*(undefined4 *)((int)unaff_r7 + 4),(int)uVar9,
                   (int)((ulonglong)uVar9 >> 0x20));
      FUN_0c67e40c();
      uVar10 = FUN_0c67ddd8(*(undefined4 *)(unaff_r7 + 1));
      uVar2 = (undefined4)((ulonglong)uVar10 >> 0x20);
      uVar9 = FUN_0c67ddd8(uVar3);
      uVar9 = _fusion_async_cb((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),uVar5,uVar6);
      uVar11 = _fusion_async_cb((int)uVar10,uVar2,uVar5,uVar6);
      uVar10 = FUN_0c67db3c((int)uVar10,uVar2,(int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
      uVar10 = _fusion_async_cb((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),0,0x3fe00000);
    }
    else {
      uVar9 = FUN_0c67ddd8();
      uVar7 = (undefined4)((ulonglong)uVar9 >> 0x20);
      uVar10 = FUN_0c67ddd8(uVar2);
      uVar10 = _fusion_async_cb((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),uVar5,uVar6);
      unaff_r7[1] = uVar10;
      uVar10 = _fusion_async_cb((int)uVar9,uVar7,uVar5,uVar6);
      uVar9 = FUN_0c67db3c((int)uVar9,uVar7,(int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
      FUN_0c67db3c(*(undefined4 *)(unaff_r7 + 1),*(undefined4 *)((int)unaff_r7 + 0xc),(int)uVar9,
                   (int)((ulonglong)uVar9 >> 0x20));
      FUN_0c67e40c();
      uVar10 = FUN_0c67ddd8(iVar8);
      uVar2 = (undefined4)((ulonglong)uVar10 >> 0x20);
      uVar9 = FUN_0c67ddd8(uVar3);
      uVar9 = _fusion_async_cb((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),uVar5,uVar6);
      uVar11 = _fusion_async_cb((int)uVar10,uVar2,uVar5,uVar6);
      uVar10 = FUN_0c67db3c((int)uVar10,uVar2,(int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
    }
    FUN_0c67db3c((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),(int)uVar10,
                 (int)((ulonglong)uVar10 >> 0x20));
    FUN_0c67e40c();
    func_0x0ca003e0();
  }
  return;
}


