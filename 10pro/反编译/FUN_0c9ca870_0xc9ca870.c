// FUN_0c9ca870 @ 0xc9ca870  (thumb)

void FUN_0c9ca870(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  ushort *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined4 uStack_2c;
  
  iVar1 = func_0x0ca004b0(param_2);
  puVar2 = (ushort *)func_0x0ca00b80(param_2);
  iVar3 = func_0x0ca01068(param_2);
  if (iVar3 == iRam200eb8b4) {
LAB_0c9ca9d8:
    if ((int)((uint)*(byte *)(*(int *)(iVar1 + 0xf4) + 10) << 0x1f) < 0) {
      uStack_2c = CONCAT22(CONCAT11(uStack_2c._3_1_,(char)puVar2[3]),puVar2[2]);
      FUN_0c991084(iVar1,uStack_2c);
      if ((char)*puVar2 == '\0') {
        FUN_0c9910a0(iVar1);
      }
      else {
        FUN_0c9910a0(iVar1,0xff);
      }
      goto LAB_0c9ca9a4;
    }
LAB_0c9ca9ca:
    if (iVar3 != iRam200eb8b8) {
      return;
    }
  }
  else if (iVar3 != iRam200eb8b8) {
    iVar6 = func_0x0ca00358(0x2cdbdd90,param_2);
    if (iVar6 != 1) {
      return;
    }
    if (iVar3 == iRam200eb8b4) goto LAB_0c9ca9d8;
    goto LAB_0c9ca9ca;
  }
  uVar9 = (uint)*puVar2;
  if (*(ushort *)(iVar1 + 0xe0) == uVar9) {
    return;
  }
  *(ushort *)(iVar1 + 0xe0) = *puVar2;
  FUN_0c990de8(iVar1,uVar9);
  func_0x0ca00dc0(iVar1);
  uVar4 = func_0x0ca00890(iVar1);
  uVar5 = func_0x0ca010c8(iVar1);
  uVar10 = FixedToFP(uVar9,0x20,0x20,8,0,0);
  uVar11 = FUN_0c67ddfc(uVar10);
  uVar7 = (undefined4)((ulonglong)uVar11 >> 0x20);
  uVar10 = (undefined4)uVar11;
  iVar3 = *(int *)(iVar1 + 0xf4);
  uVar11 = FUN_0c67ddd8(*(undefined2 *)(iVar3 + 0xc));
  uVar8 = (undefined4)((ulonglong)uVar11 >> 0x20);
  uVar12 = FUN_0c67ddd8(uVar4);
  uVar12 = _fusion_async_cb((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),uVar10,uVar7);
  uVar13 = _fusion_async_cb((int)uVar11,uVar8,uVar10,uVar7);
  uVar11 = FUN_0c67db3c((int)uVar11,uVar8,(int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
  uVar11 = _fusion_async_cb((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x3fe00000);
  uVar11 = FUN_0c67db3c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar11,
                        (int)((ulonglong)uVar11 >> 0x20));
  uVar12 = FUN_0c67ddd8(*(undefined2 *)(iVar3 + 0xe));
  uVar4 = (undefined4)((ulonglong)uVar12 >> 0x20);
  uVar13 = FUN_0c67ddd8(uVar5);
  uVar13 = _fusion_async_cb((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),uVar10,uVar7);
  uVar14 = _fusion_async_cb((int)uVar12,uVar4,uVar10,uVar7);
  uVar12 = FUN_0c67db3c((int)uVar12,uVar4,(int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
  uVar12 = _fusion_async_cb((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0,0x3fe00000);
  FUN_0c67db3c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar12,
               (int)((ulonglong)uVar12 >> 0x20));
  uVar4 = FUN_0c67e40c();
  uVar5 = FUN_0c67e40c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
  func_0x0ca003e0(iVar1,uVar5,uVar4);
LAB_0c9ca9a4:
  FUN_0c990e3c(iVar1);
  return;
}


