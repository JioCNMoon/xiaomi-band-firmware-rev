// FUN_0c59e51c @ 0xc59e51c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c59dd96) */
/* WARNING: Removing unreachable block (ram,0x0c59e3c8) */
/* WARNING: Removing unreachable block (ram,0x0c59dda2) */

void FUN_0c59e51c(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined8 *unaff_r4;
  int unaff_r5;
  int iVar6;
  int unaff_r7;
  ulonglong uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  _fusion_async_cb();
  uVar9 = fusion_center_subscribe_all();
  uVar5 = (undefined4)((ulonglong)uVar9 >> 0x20);
  FUN_0c67db3c(*(undefined4 *)(unaff_r7 + 0x38),*(undefined4 *)(unaff_r7 + 0x3c),
               *(undefined4 *)(unaff_r7 + 0x30),*(undefined4 *)(unaff_r7 + 0x34));
  uVar10 = _fusion_async_cb();
  uVar10 = fusion_center_subscribe_all
                     ((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),*(undefined4 *)(unaff_r7 + 0x30),
                      *(undefined4 *)(unaff_r7 + 0x34));
  *(undefined8 *)(unaff_r7 + 0x38) = uVar10;
  uVar7 = unaff_r4[7];
  iVar6 = *(int *)(unaff_r4 + 10);
  uVar2 = (undefined4)uVar7;
  iVar1 = (int)(uVar7 >> 0x20);
  if (*(byte *)(unaff_r7 + 0x47) < 2) {
    uVar8 = FUN_0c67db3c(0x54442d18,0x400921fb,uVar2,iVar1);
    uVar3 = (undefined4)((ulonglong)uVar8 >> 0x20);
    uVar2 = _fusion_center_update_image((int)uVar8,uVar3,0x54442d18,0x401921fb);
    uVar10 = FUN_0c685308(uVar2);
    uVar10 = _fusion_async_cb((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),0x54442d18,0x401921fb);
    uVar7 = FUN_0c67db3c((int)uVar8,uVar3,(int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
    unaff_r4[7] = uVar7;
    uVar7 = uVar7 & 0xffffffff;
    iVar1 = FUN_0c67e40c(*(undefined4 *)(unaff_r7 + 0x38),*(undefined4 *)(unaff_r7 + 0x3c));
  }
  else {
    if (*(byte *)(unaff_r7 + 0x47) - 2 < 2) {
      iVar1 = iVar1 + -0x80000000;
      uVar3 = _fusion_center_update_image(uVar2,iVar1,0x54442d18,0x401921fb);
      uVar10 = FUN_0c685308(uVar3);
      uVar10 = _fusion_async_cb((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),0x54442d18,0x401921fb);
      uVar7 = FUN_0c67db3c(uVar2,iVar1,(int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
      iVar1 = unaff_r5 - iVar6;
      unaff_r4[7] = uVar7;
      uVar10 = FUN_0c67ddd8(iVar1);
      iVar4 = FUN_0c67e3cc(*(undefined4 *)(unaff_r7 + 0x38),*(undefined4 *)(unaff_r7 + 0x3c),
                           (int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
      if (iVar4 != 0) {
        *(undefined8 *)(unaff_r7 + 0x38) = uVar10;
        goto LAB_0c59e304;
      }
    }
    iVar1 = FUN_0c67e40c(*(undefined4 *)(unaff_r7 + 0x38),*(undefined4 *)(unaff_r7 + 0x3c));
  }
LAB_0c59e304:
  uVar10 = FUN_0c682210((int)uVar7);
  uVar10 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x10),*(undefined4 *)(unaff_r7 + 0x14),
                            (int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
  uVar10 = fusion_center_subscribe_all
                     ((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),(int)uVar9,uVar5);
  *(undefined8 *)(unaff_r7 + 0x28) = uVar10;
  uVar10 = FUN_0c67ddd8(iVar6);
  uVar2 = (undefined4)((ulonglong)uVar10 >> 0x20);
  uVar8 = FUN_0c67db3c(*(undefined4 *)(unaff_r7 + 0x28),*(undefined4 *)(unaff_r7 + 0x2c),(int)uVar10
                       ,uVar2);
  iVar6 = FUN_0c67e3a4((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0,0);
  if (iVar6 == 0) {
    uVar10 = fusion_center_subscribe_all
                       ((int)uVar10,uVar2,*(undefined4 *)(unaff_r7 + 0x28),
                        *(undefined4 *)(unaff_r7 + 0x2c));
    func_0x0c4c86f8(0);
    uVar8 = FUN_0c67ddd8();
    iVar6 = FUN_0c67e3b8((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),(int)uVar8,
                         (int)((ulonglong)uVar8 >> 0x20));
    if (iVar6 == 0) {
      uVar10 = FUN_0c6874a8((int)uVar7);
      uVar10 = _fusion_async_cb((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),
                                *(undefined4 *)(unaff_r7 + 0x10),*(undefined4 *)(unaff_r7 + 0x14));
      uVar10 = FUN_0c67db3c(*(undefined4 *)(unaff_r7 + 0x30),*(undefined4 *)(unaff_r7 + 0x34),
                            (int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
      uVar8 = FUN_0c67ddd8(*(undefined4 *)(unaff_r4 + 10));
      uVar10 = FUN_0c67db3c((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),(int)uVar8,
                            (int)((ulonglong)uVar8 >> 0x20));
      FUN_0c67e3a4((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),0,0);
    }
  }
  uVar10 = *(undefined8 *)(unaff_r7 + 0x38);
  unaff_r4[1] = uVar10;
  unaff_r4[3] = uVar10;
  *unaff_r4 = uVar9;
  unaff_r4[2] = uVar9;
  uVar10 = FUN_0c59cb88(0x2011f120);
  unaff_r4[9] = uVar10;
  iVar6 = FUN_0c67e40c((int)uVar9,uVar5);
  func_0x0c4c7c08(*(undefined4 *)(unaff_r4 + 6),iVar6 - *(int *)(unaff_r4 + 10),
                  iVar1 - *(int *)(unaff_r4 + 10));
  return;
}


