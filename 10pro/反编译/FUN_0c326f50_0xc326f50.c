// FUN_0c326f50 @ 0xc326f50  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c32716a */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_0c326f50(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined8 uStack_40;
  int iStack_38;
  
  if (param_1 == 0) {
    return;
  }
  if (param_2 != 0) {
    FUN_0c142194(&uStack_40);
    iVar5 = uStack_40._4_4_ +
            ((((uStack_40._4_4_ << 5 | (uint)uStack_40 >> 0x1b) - uStack_40._4_4_) -
             (uint)((uint)uStack_40 * 0x20 < (uint)uStack_40)) * 0x200 |
            (uint)uStack_40 * 0x1f >> 0x17) + (uint)CARRY4((uint)uStack_40 * 0x3e00,(uint)uStack_40)
    ;
    uVar1 = iStack_38 / 1000;
    iVar5 = FUN_0c67e7f8((uint)uStack_40 * 1000000 + uVar1,
                         uStack_40._4_4_ +
                         (((iVar5 * 0x40 | (uint)uStack_40 * 0x3e01 >> 0x1a) - iVar5) -
                         (uint)((uint)uStack_40 * 0xf8040 < (uint)uStack_40 * 0x3e01)) +
                         (uint)CARRY4((uint)uStack_40 * 999999,(uint)uStack_40) +
                         ((int)uVar1 >> 0x1f) + (uint)CARRY4((uint)uStack_40 * 1000000,uVar1),1000,0
                        );
    if (NAN(*(float *)(param_2 + 0x10))) {
      iVar2 = *(int *)(param_1 + 0x54);
    }
    else {
      iVar2 = *(int *)(param_1 + 0x54);
      if (!NAN(*(float *)(param_2 + 0x14))) {
        *(undefined1 *)(param_1 + 0x5c) = 1;
        if (iVar2 != 0) {
          return;
        }
        *(int *)(param_1 + 0x54) = iVar5 - *(int *)(param_1 + 0x50);
        uStack_40 = FUN_0c131664();
        FUN_0c1349c4(&uStack_40);
        iVar5 = FUN_0c134b24();
        *(int *)(param_1 + 0x40) = iVar5 - *(int *)(param_2 + 8);
        uVar7 = FUN_0c67ddfc(*(undefined4 *)(param_2 + 0x10));
        uVar6 = (undefined4)((ulonglong)uVar7 >> 0x20);
        uVar8 = FUN_0c67ddfc(*(undefined4 *)(param_1 + 0x38));
        uVar4 = (undefined4)((ulonglong)uVar8 >> 0x20);
        uVar9 = FUN_0c67db3c((int)uVar8,uVar4,(int)uVar7,uVar6);
        uVar9 = _fusion_async_cb((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0x54442d18,0x400921fb);
        uVar9 = _fusion_center_update_image((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0,0x40668000)
        ;
        uVar3 = _fusion_async_cb((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0,0x3fe00000);
        uVar9 = FUN_0c6874a8(uVar3);
        uVar7 = _fusion_async_cb((int)uVar7,uVar6,0x54442d18,0x400921fb);
        uVar3 = _fusion_center_update_image((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,0x40668000)
        ;
        uVar7 = FUN_0c682210(uVar3);
        uVar8 = _fusion_async_cb((int)uVar8,uVar4,0x54442d18,0x400921fb);
        uVar3 = _fusion_center_update_image((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0,0x40668000)
        ;
        uVar8 = FUN_0c682210(uVar3);
        uVar10 = FUN_0c67ddfc(*(undefined4 *)(param_1 + 0x3c));
        uVar11 = FUN_0c67ddfc(*(undefined4 *)(param_2 + 0x14));
        uVar10 = FUN_0c67db3c((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),(int)uVar11,
                              (int)((ulonglong)uVar11 >> 0x20));
        uVar10 = _fusion_async_cb((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),0x54442d18,0x400921fb
                                 );
        uVar10 = _fusion_center_update_image
                           ((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),0,0x40668000);
        uVar3 = _fusion_async_cb((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),0,0x3fe00000);
        uVar10 = FUN_0c6874a8(uVar3);
        uStack_50 = (undefined4)uVar7;
        uStack_4c = (undefined4)((ulonglong)uVar7 >> 0x20);
        uVar3 = (undefined4)((ulonglong)uVar10 >> 0x20);
        uVar6 = (undefined4)uVar10;
        uVar7 = _fusion_async_cb(uStack_50,uStack_4c,(int)uVar8,(int)((ulonglong)uVar8 >> 0x20));
        uVar7 = _fusion_async_cb((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),uVar6,uVar3);
        uVar7 = _fusion_async_cb((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),uVar6,uVar3);
        uStack_48 = (undefined4)uVar9;
        uStack_44 = (undefined4)((ulonglong)uVar9 >> 0x20);
        uVar9 = _fusion_async_cb(uStack_48,uStack_44);
        uVar9 = fusion_center_subscribe_all
                          ((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),(int)uVar9,
                           (int)((ulonglong)uVar9 >> 0x20));
        FUN_0c681464((int)uVar9);
        uVar3 = FUN_0c67db3c(0,0x3ff00000,(int)uVar9,(int)((ulonglong)uVar9 >> 0x20));
        uVar9 = FUN_0c681464(uVar3);
        uVar3 = (undefined4)((ulonglong)uVar9 >> 0x20);
        uVar9 = FUN_0c681230(uVar6,uVar3,(int)uVar9,uVar3);
        uVar9 = fusion_center_subscribe_all((int)uVar9,(int)((ulonglong)uVar9 >> 0x20));
        _fusion_async_cb((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0,0x41584dae);
        iVar5 = FUN_0c67e40c();
        if (0x270e < iVar5) {
          iVar5 = 9999;
        }
        *(int *)(param_1 + 0x44) = iVar5;
        return;
      }
    }
    if (*(int *)(param_1 + 0x50) == 0) {
      *(int *)(param_1 + 0x50) = iVar5;
    }
    if (*(char *)(param_1 + 0x5c) != '\0') {
      *(undefined1 *)(param_1 + 0x5c) = 0;
      *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
    }
    if (iVar2 == 0) {
      iVar5 = iVar5 - *(int *)(param_1 + 0x50);
      if (9999 < iVar5) {
        *(int *)(param_1 + 0x58) = iVar5;
        *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_1 + 0x7c);
        *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_1 + 0x80);
      }
    }
    else {
      *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
    }
  }
  return;
}


