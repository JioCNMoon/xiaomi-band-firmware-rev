// FUN_0c55940c @ 0xc55940c  (thumb)

undefined4 FUN_0c55940c(void)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar3;
  int iVar4;
  float fVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined1 auStack_158 [44];
  undefined4 uStack_12c;
  int iStack_128;
  
  iVar4 = FUN_0c2237a8(uRam20125700,auStack_158,0x2cbd45fc,0);
  if (iVar4 < 0) {
    FUN_0c221d24(auStack_158);
    uVar6 = FUN_0c21e1b4(uStack_12c);
    FUN_0c130d20(3,0x2cbd51cc,0x2cbd4ddc,0x2cd36c2c,uStack_12c,uVar6);
  }
  else {
    uVar9 = *(uint *)(iStack_128 + 8);
    lVar1 = (ulonglong)*(uint *)(iStack_128 + 0x18) * (ulonglong)uVar9;
    lVar2 = (ulonglong)*(uint *)(iStack_128 + 0x20) * (ulonglong)uVar9;
    uVar10 = (uint)lVar2;
    iVar4 = *(int *)(iStack_128 + 0xc) * *(uint *)(iStack_128 + 0x20) +
            uVar9 * *(int *)(iStack_128 + 0x24) + (int)((ulonglong)lVar2 >> 0x20);
    uVar11 = FUN_0c67de40((int)lVar1,
                          (int)((ulonglong)lVar1 >> 0x20) +
                          *(int *)(iStack_128 + 0xc) * *(uint *)(iStack_128 + 0x18) +
                          uVar9 * *(int *)(iStack_128 + 0x1c));
    uVar7 = (undefined4)((ulonglong)uVar11 >> 0x20);
    uVar12 = FUN_0c67de40(uVar10,iVar4);
    uVar8 = (undefined4)((ulonglong)uVar12 >> 0x20);
    uVar13 = _fusion_async_cb((int)uVar12,uVar8,0,0x3eb00000);
    uVar3 = (ulonglong)uVar13 >> 0x20;
    uVar6 = (undefined4)uVar13;
    uVar12 = _fusion_async_cb((int)uVar12,uVar8,0,0x3e100000);
    uVar14 = _fusion_async_cb((int)uVar11,uVar7,0,0x3e100000);
    uVar11 = _fusion_async_cb((int)uVar11,uVar7,0,0x3eb00000);
    FUN_0c130d20(6,0x2cb9ff84,0x2cbd4ddc,0x2cd36c2c,uVar11,uVar14,uVar13,uVar12);
    if ((uint)(uVar10 < 0x6432001) <= (uint)-iVar4) {
      FUN_0c67e49c(uVar6,(int)uVar3);
      uVar11 = FUN_0c67ddfc();
      uVar11 = FUN_0c67db3c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x40590000);
      _fusion_center_update_image((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x401e0000);
      fVar5 = (float)FUN_0c67e49c();
      uVar9 = FUN_0c557a48();
      fVar5 = (float)uVar9 + fVar5 * 60.0 * 60.0;
      uVar9 = FUN_0c557a48();
      uVar10 = (uint)(0.0 < fVar5) * (int)fVar5;
      uRam2011cc15 = uVar10 < uVar9 || uVar10 - uVar9 == 0;
      FUN_0c221d24(auStack_158);
      return 0;
    }
    FUN_0c221d24(auStack_158);
    FUN_0c130d20(3,0x2cbd5bcc,0x2cbd4ddc,0x2cd36c2c,uVar11,uVar14,uVar13,uVar12);
  }
  return 0xffffffff;
}


