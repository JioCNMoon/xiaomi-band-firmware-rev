// FUN_0c9cc170 @ 0xc9cc170  (thumb)

void FUN_0c9cc170(undefined4 param_1,undefined4 param_2)

{
  ushort *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  undefined1 uVar11;
  undefined4 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  int iStack_44;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  puVar1 = (ushort *)func_0x0ca00b80(param_2);
  iVar2 = func_0x0ca01068(param_2);
  iVar3 = func_0x0ca004b0(param_2);
  if (iVar2 == iRam200eb8a8) {
    if (iVar2 == iRam200eb890) goto LAB_0c9cc1ac;
LAB_0c9cc318:
    if (*(char *)(iVar3 + 0xb8) == '\0') {
      iVar9 = *(int *)(iVar3 + 0xcc);
      uStack_40 = 0;
      if (iVar9 == 0) {
        uVar11 = 0;
        goto LAB_0c9cc328;
      }
LAB_0c9cc384:
      uVar11 = *(undefined1 *)(iVar9 + (uint)*(byte *)(iVar3 + 0xc9) * 8 + 4);
      goto LAB_0c9cc1bc;
    }
    uVar11 = 0;
LAB_0c9cc328:
    if (*(int *)(iVar3 + 0xa0) != 0) {
      if (puVar1 == (ushort *)0x0) {
        FUN_0c130d20(6,0x2ccb2d70,0x2cb8991c,0x2cdbdecc);
        if (((*(char *)(iVar3 + 0xb8) == '\0') &&
            (FUN_0c990960(iVar3), *(int *)(*(int *)(iVar3 + 0xa0) + 0xc) != 0)) &&
           (*(char *)(iVar3 + 0xb8) == '\0')) {
          FUN_0c9908dc(iVar3);
          FUN_0c990990(iVar3,0,uVar11);
        }
      }
      else {
        FUN_0c130d20(6,0x2ccb2d48,0x2cb8991c,0x2cdbdecc,
                     *(undefined4 *)(*(int *)(iVar3 + 0xa0) + 0xc));
        if (*(int *)(*(int *)(iVar3 + 0xa0) + 0xc) != 0) {
          if (*(char *)(iVar3 + 0xb8) != '\0') {
            return;
          }
          FUN_0c990990(iVar3,0);
          FUN_0c9907e4(iVar3);
        }
        if (*(char *)(iVar3 + 0xb8) == '\0') {
          FUN_0c990924(iVar3);
        }
      }
    }
  }
  else {
    if (iVar2 == iRam200eb890) {
LAB_0c9cc1ac:
      uStack_40 = (uint)*(byte *)(iVar3 + 0xb8);
      if (uStack_40 == 0) {
        iVar9 = *(int *)(iVar3 + 0xcc);
        uVar11 = 0;
        if (iVar9 != 0) goto LAB_0c9cc384;
      }
      else {
        uVar11 = 0;
      }
LAB_0c9cc1bc:
      if (iVar2 == iRam200eb8a8) goto LAB_0c9cc328;
      if (iVar2 != iRam200eb8b8) {
        if (iVar2 != iRam200eb890) {
          return;
        }
        if (uStack_40 != 0) {
          return;
        }
        iStack_44 = iVar3;
        uStack_3c = uStack_40;
        uStack_38 = uStack_40;
        uStack_34 = uStack_40;
        uStack_30 = uStack_40;
        uStack_2c = uStack_40;
        FUN_0c9cc0d0(&iStack_44);
        uVar11 = *(undefined1 *)(*(int *)(iVar3 + 0xcc) + (uint)*(byte *)(iVar3 + 0xc9) * 8 + 4);
        FUN_0c990960(iVar3);
        if (*(int *)(*(int *)(iVar3 + 0xa0) + 0xc) == 0) {
          return;
        }
        FUN_0c9908dc(iVar3);
        FUN_0c990990(iVar3,0,uVar11);
        return;
      }
    }
    else {
      iVar9 = func_0x0ca00358(0x2cdbdee0,param_2);
      if (iVar9 != 1) {
        return;
      }
      if (iVar2 == iRam200eb890) goto LAB_0c9cc1ac;
      if (iVar2 == iRam200eb8a8) goto LAB_0c9cc318;
      if (iVar2 != iRam200eb8b8) {
        return;
      }
    }
    uVar10 = (uint)*puVar1;
    if (*(ushort *)(iVar3 + 0xa4) != uVar10) {
      *(ushort *)(iVar3 + 0xa4) = *puVar1;
      func_0x0ca00968(iVar3,uVar10);
      func_0x0ca00dc0(iVar3);
      uVar4 = func_0x0ca00890(iVar3);
      uVar5 = func_0x0ca010c8(iVar3);
      uVar6 = func_0x0ca00438(iVar3);
      uVar7 = func_0x0ca009b8(iVar3);
      uVar12 = FixedToFP(uVar10,0x20,0x20,8,0,0);
      uVar13 = FUN_0c67ddfc(uVar12);
      uVar8 = (undefined4)((ulonglong)uVar13 >> 0x20);
      uVar12 = (undefined4)uVar13;
      uVar13 = FUN_0c67ddd8(uVar6);
      uVar6 = (undefined4)((ulonglong)uVar13 >> 0x20);
      uVar14 = FUN_0c67ddd8(uVar4);
      uVar14 = _fusion_async_cb((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),uVar12,uVar8);
      uVar15 = _fusion_async_cb((int)uVar13,uVar6,uVar12,uVar8);
      uVar13 = FUN_0c67db3c((int)uVar13,uVar6,(int)uVar15,(int)((ulonglong)uVar15 >> 0x20));
      uVar13 = _fusion_async_cb((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0,0x3fe00000);
      uVar13 = FUN_0c67db3c((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar13,
                            (int)((ulonglong)uVar13 >> 0x20));
      uVar14 = FUN_0c67ddd8(uVar7);
      uVar4 = (undefined4)((ulonglong)uVar14 >> 0x20);
      uVar15 = FUN_0c67ddd8(uVar5);
      uVar15 = _fusion_async_cb((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),uVar12,uVar8);
      uVar16 = _fusion_async_cb((int)uVar14,uVar4,uVar12,uVar8);
      uVar14 = FUN_0c67db3c((int)uVar14,uVar4,(int)uVar16,(int)((ulonglong)uVar16 >> 0x20));
      uVar14 = _fusion_async_cb((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0x3fe00000);
      FUN_0c67db3c((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)uVar14,
                   (int)((ulonglong)uVar14 >> 0x20));
      uVar4 = FUN_0c67e40c();
      uVar5 = FUN_0c67e40c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
      func_0x0ca003e0(iVar3,uVar5,uVar4);
      return;
    }
  }
  return;
}


