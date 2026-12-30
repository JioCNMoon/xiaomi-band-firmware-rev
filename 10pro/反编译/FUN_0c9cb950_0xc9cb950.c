// FUN_0c9cb950 @ 0xc9cb950  (thumb)

void FUN_0c9cb950(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  ushort *puVar3;
  ushort *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  
  iVar1 = func_0x0ca01068(param_2);
  iVar2 = func_0x0ca013c8(param_2);
  puVar3 = (ushort *)func_0x0ca00b80(param_2);
  if (iVar1 == iRam200eb8ac) {
    if (iVar1 != iRam200eb8b0) {
LAB_0c9cba20:
      if (puVar3 == (ushort *)0x0) {
        return;
      }
      if (*(int *)(puVar3 + 4) != *(int *)(iVar2 + 0x48)) {
        return;
      }
      iVar1 = *(int *)(puVar3 + 6);
      if ((iVar1 == *(int *)(iVar2 + 0x4c)) &&
         (iVar1 = *(int *)(puVar3 + 2), iVar1 == *(int *)(iVar2 + 0x44))) {
        return;
      }
      if (((char)*puVar3 == '\0') &&
         (iVar1 = FUN_0c9cb7dc(iVar2,puVar3,iVar1,0,param_4), iVar1 == 0)) {
        return;
      }
      if (*(int *)(iVar2 + 0x34) != 0) {
        func_0x0ca008e8();
        *(undefined4 *)(iVar2 + 0x34) = 0;
      }
      uVar5 = scrollElastic(iVar2,puVar3);
      *(undefined4 *)(iVar2 + 0x34) = uVar5;
      uVar5 = *(undefined4 *)(puVar3 + 2);
      uVar6 = *(undefined4 *)(puVar3 + 4);
      uVar9 = *(undefined4 *)(puVar3 + 6);
      *(undefined4 *)(iVar2 + 0x40) = *(undefined4 *)puVar3;
      *(undefined4 *)(iVar2 + 0x44) = uVar5;
      *(undefined4 *)(iVar2 + 0x48) = uVar6;
      *(undefined4 *)(iVar2 + 0x4c) = uVar9;
      return;
    }
  }
  else if (iVar1 != iRam200eb8b0) {
    if ((iVar1 == iRam200eb8b8) || (iVar1 == iRam200eb8a4)) {
LAB_0c9cb99c:
      if (iVar1 == iRam200eb8b8) {
        uVar7 = (uint)*puVar3;
        if (*(ushort *)(iVar2 + 0x50) != uVar7) {
          *(ushort *)(iVar2 + 0x50) = *puVar3;
          func_0x0ca00dc0(iVar2);
          uVar5 = func_0x0ca00890(iVar2);
          uVar6 = func_0x0ca010c8(iVar2);
          uVar9 = FixedToFP(uVar7,0x20,0x20,8,0,0);
          uVar10 = FUN_0c67ddfc(uVar9);
          uVar9 = (undefined4)((ulonglong)uVar10 >> 0x20);
          uVar11 = FUN_0c67ddd8(uVar5);
          uVar11 = _fusion_async_cb((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),(int)uVar10,uVar9);
          uVar12 = FUN_0c67ddd8(uVar6);
          _fusion_async_cb((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar10,uVar9);
          uVar5 = FUN_0c67e40c();
          uVar6 = FUN_0c67e40c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
          func_0x0ca003e0(iVar2,uVar6,uVar5);
          if (*(char *)(iVar2 + 0x40) != '\0') {
            FUN_0c9dcc90(*(undefined4 *)(iVar2 + 0x34),uVar7);
          }
        }
      }
      else if (iVar1 == iRam200eb8a8) {
        if ((*(int *)(iVar2 + 0x34) != 0) && (*(char *)(iVar2 + 0x40) != '\0')) {
          if (puVar3 != (ushort *)0x0) {
            puVar3 = (ushort *)0x1;
          }
          puVar4 = (ushort *)FUN_0c9dce90();
          if (puVar4 != puVar3) {
            FUN_0c9dce68(*(undefined4 *)(iVar2 + 0x34),puVar3);
          }
        }
      }
      else if (iVar1 == iRam200eb8a4) {
        uVar7 = *(uint *)(param_2 + 0x10);
        iVar8 = *(int *)(*(int *)(iVar2 + 0x3c) + 0x18);
        iVar1 = iVar8;
        if (iVar8 != 0) {
          if (uVar7 < *(uint *)(*(int *)(iVar2 + 0x3c) + 0x14)) {
            iVar1 = iVar8 + uVar7 * 8;
            iVar8 = *(int *)(iVar8 + uVar7 * 8);
            iVar1 = *(int *)(iVar1 + 4);
          }
          else {
            iVar8 = 0;
            iVar1 = iVar8;
          }
        }
        func_0x0ca003e0(iVar2,iVar8,iVar1);
      }
      return;
    }
    iVar8 = func_0x0ca00358(0x2cdbde50,param_2);
    if (iVar8 != 1) {
      return;
    }
    if (iVar1 != iRam200eb8b0) {
      if (iVar1 == iRam200eb8ac) goto LAB_0c9cba20;
      goto LAB_0c9cb99c;
    }
  }
  if (*(char *)(iVar2 + 0x40) == '\0') {
    if ((uint)*(byte *)(*(int *)(iVar2 + 0x3c) + 8) != ((uint)puVar3 & 0xff)) goto LAB_0c9cba86;
  }
  else if (((uint)puVar3 & 0xff) != 4) {
LAB_0c9cba86:
    func_0x0ca00540(iVar2,1);
    return;
  }
  func_0x0ca000c0();
  return;
}


