// FUN_0c9c9298 @ 0xc9c9298  (thumb)

void FUN_0c9c9298(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  ushort *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar1 = func_0x0ca01068(param_2);
  puVar2 = (ushort *)func_0x0ca00b80(param_2);
  iVar3 = func_0x0ca004b0(param_2);
  if (iVar1 == iRam200eb8b8) {
    if (iVar1 != iRam200eb8b4) {
LAB_0c9c9388:
      uVar10 = (uint)*puVar2;
      if (*(ushort *)(iVar3 + 0x7e) == uVar10) {
        return;
      }
      uVar11 = FixedToFP(uVar10,0x20,0x20,8,0,0);
      *(ushort *)(iVar3 + 0x7e) = *puVar2;
      uVar12 = FUN_0c67ddfc(uVar11);
      uVar9 = (undefined4)((ulonglong)uVar12 >> 0x20);
      uVar11 = (undefined4)uVar12;
      func_0x0ca00dc0(iVar3);
      uVar5 = func_0x0ca00890(iVar3);
      uVar6 = func_0x0ca010c8(iVar3);
      uVar7 = func_0x0ca00438(iVar3);
      uVar8 = func_0x0ca009b8(iVar3);
      uVar12 = FUN_0c67ddd8(uVar7);
      uVar7 = (undefined4)((ulonglong)uVar12 >> 0x20);
      uVar13 = FUN_0c67ddd8(uVar5);
      uVar13 = _fusion_async_cb((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),uVar11,uVar9);
      uVar14 = _fusion_async_cb((int)uVar12,uVar7,uVar11,uVar9);
      uVar12 = FUN_0c67db3c((int)uVar12,uVar7,(int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
      uVar12 = _fusion_async_cb((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0,0x3fe00000);
      uVar12 = FUN_0c67db3c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar12,
                            (int)((ulonglong)uVar12 >> 0x20));
      uVar13 = FUN_0c67ddd8(uVar8);
      uVar5 = (undefined4)((ulonglong)uVar13 >> 0x20);
      uVar14 = FUN_0c67ddd8(uVar6);
      uVar14 = _fusion_async_cb((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),uVar11,uVar9);
      uVar15 = _fusion_async_cb((int)uVar13,uVar5,uVar11,uVar9);
      uVar13 = FUN_0c67db3c((int)uVar13,uVar5,(int)uVar15,(int)((ulonglong)uVar15 >> 0x20));
      uVar13 = _fusion_async_cb((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0,0x3fe00000);
      FUN_0c67db3c((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar13,
                   (int)((ulonglong)uVar13 >> 0x20));
      uVar11 = FUN_0c67e40c();
      uVar5 = FUN_0c67e40c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
      func_0x0ca003e0(iVar3,uVar5,uVar11);
      if ((*(int *)(iVar3 + 0x38) != 0) && (*(char *)(iVar3 + 0x34) == '\0')) {
        FUN_0c9925cc(*(int *)(iVar3 + 0x38),uVar10);
      }
      if (*(int *)(iVar3 + 0x40) != 0) {
        func_0x0ca00968(*(int *)(iVar3 + 0x40),uVar10);
      }
      if (*(int *)(iVar3 + 0x48) == 0) {
        return;
      }
      func_0x0ca00968(*(int *)(iVar3 + 0x48),uVar10);
      return;
    }
  }
  else if (iVar1 != iRam200eb8b4) {
    iVar4 = func_0x0ca00358(0x2cdbdcc4,param_2);
    if (iVar4 != 1) {
      return;
    }
    if (iVar1 != iRam200eb8b4) {
      if (iVar1 != iRam200eb8b8) {
        return;
      }
      goto LAB_0c9c9388;
    }
  }
  if ((*(int *)(iVar3 + 0x3c) != 0) &&
     ((int)((uint)*(byte *)(*(int *)(iVar3 + 0x3c) + 9) << 0x1f) < 0)) {
    if ((char)*puVar2 == '\0') {
      func_0x0ca01378(*(undefined4 *)(iVar3 + 0x38),0);
    }
    else {
      func_0x0ca01378(*(undefined4 *)(iVar3 + 0x38),0xff,0);
    }
    uStack_34 = CONCAT22(CONCAT11(uStack_34._3_1_,(char)puVar2[3]),puVar2[2]);
    func_0x0ca00d70(*(undefined4 *)(iVar3 + 0x38),uStack_34,0);
  }
  if ((*(int *)(iVar3 + 0x44) != 0) &&
     ((int)((uint)*(byte *)(*(int *)(iVar3 + 0x44) + 9) << 0x1f) < 0)) {
    if ((char)*puVar2 == '\0') {
      func_0x0ca01378(*(undefined4 *)(iVar3 + 0x40),0);
    }
    else {
      func_0x0ca01378(*(undefined4 *)(iVar3 + 0x40),0xff,0);
    }
    uStack_30 = CONCAT22(CONCAT11(uStack_30._3_1_,(char)puVar2[3]),puVar2[2]);
    func_0x0ca00d70(*(undefined4 *)(iVar3 + 0x40),uStack_30,0);
  }
  if ((*(int *)(iVar3 + 0x68) != 0) &&
     ((int)((uint)*(byte *)(*(int *)(iVar3 + 0x68) + 9) << 0x1f) < 0)) {
    if ((char)*puVar2 == '\0') {
      func_0x0ca01378(*(undefined4 *)(iVar3 + 0x48),0);
    }
    else {
      func_0x0ca01378(*(undefined4 *)(iVar3 + 0x48),0xff,0);
    }
    uStack_2c = CONCAT22(CONCAT11(uStack_2c._3_1_,(char)puVar2[3]),puVar2[2]);
    func_0x0ca00d70(*(undefined4 *)(iVar3 + 0x48),uStack_2c,0);
  }
  return;
}


