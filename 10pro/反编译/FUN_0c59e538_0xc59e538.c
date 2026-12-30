// FUN_0c59e538 @ 0xc59e538  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c59dd96) */
/* WARNING: Removing unreachable block (ram,0x0c59e3c8) */
/* WARNING: Removing unreachable block (ram,0x0c59dda2) */

void FUN_0c59e538(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *unaff_r4;
  int unaff_r5;
  int iVar5;
  int unaff_r7;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  ulonglong uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  uVar8 = _fusion_async_cb();
  uVar8 = fusion_center_subscribe_all
                    ((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),*(undefined4 *)(unaff_r7 + 0x30),
                     *(undefined4 *)(unaff_r7 + 0x34));
  *(undefined8 *)(unaff_r7 + 0x38) = uVar8;
  uVar6 = *(ulonglong *)(unaff_r4 + 0xe);
  iVar5 = unaff_r4[0x14];
  uVar2 = (undefined4)uVar6;
  iVar1 = (int)(uVar6 >> 0x20);
  if (*(byte *)(unaff_r7 + 0x47) < 2) {
    uVar7 = FUN_0c67db3c(0x54442d18,0x400921fb,uVar2,iVar1);
    uVar3 = (undefined4)((ulonglong)uVar7 >> 0x20);
    uVar2 = _fusion_center_update_image((int)uVar7,uVar3,0x54442d18,0x401921fb);
    uVar8 = FUN_0c685308(uVar2);
    uVar8 = _fusion_async_cb((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0x54442d18,0x401921fb);
    uVar6 = FUN_0c67db3c((int)uVar7,uVar3,(int)uVar8,(int)((ulonglong)uVar8 >> 0x20));
    *(ulonglong *)(unaff_r4 + 0xe) = uVar6;
    uVar6 = uVar6 & 0xffffffff;
    iVar1 = FUN_0c67e40c(*(undefined4 *)(unaff_r7 + 0x38),*(undefined4 *)(unaff_r7 + 0x3c));
  }
  else {
    if (*(byte *)(unaff_r7 + 0x47) - 2 < 2) {
      iVar1 = iVar1 + -0x80000000;
      uVar3 = _fusion_center_update_image(uVar2,iVar1,0x54442d18,0x401921fb);
      uVar8 = FUN_0c685308(uVar3);
      uVar8 = _fusion_async_cb((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0x54442d18,0x401921fb);
      uVar6 = FUN_0c67db3c(uVar2,iVar1,(int)uVar8,(int)((ulonglong)uVar8 >> 0x20));
      iVar1 = unaff_r5 - iVar5;
      *(ulonglong *)(unaff_r4 + 0xe) = uVar6;
      uVar8 = FUN_0c67ddd8(iVar1);
      iVar4 = FUN_0c67e3cc(*(undefined4 *)(unaff_r7 + 0x38),*(undefined4 *)(unaff_r7 + 0x3c),
                           (int)uVar8,(int)((ulonglong)uVar8 >> 0x20));
      if (iVar4 != 0) {
        *(undefined8 *)(unaff_r7 + 0x38) = uVar8;
        goto LAB_0c59e304;
      }
    }
    iVar1 = FUN_0c67e40c(*(undefined4 *)(unaff_r7 + 0x38),*(undefined4 *)(unaff_r7 + 0x3c));
  }
LAB_0c59e304:
  uVar8 = FUN_0c682210((int)uVar6);
  _fusion_async_cb(*(undefined4 *)(unaff_r7 + 0x10),*(undefined4 *)(unaff_r7 + 0x14),(int)uVar8,
                   (int)((ulonglong)uVar8 >> 0x20));
  uVar8 = fusion_center_subscribe_all();
  *(undefined8 *)(unaff_r7 + 0x28) = uVar8;
  uVar8 = FUN_0c67ddd8(iVar5);
  uVar2 = (undefined4)((ulonglong)uVar8 >> 0x20);
  uVar7 = FUN_0c67db3c(*(undefined4 *)(unaff_r7 + 0x28),*(undefined4 *)(unaff_r7 + 0x2c),(int)uVar8,
                       uVar2);
  iVar5 = FUN_0c67e3a4((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,0);
  if (iVar5 == 0) {
    uVar8 = fusion_center_subscribe_all
                      ((int)uVar8,uVar2,*(undefined4 *)(unaff_r7 + 0x28),
                       *(undefined4 *)(unaff_r7 + 0x2c));
    func_0x0c4c86f8(0);
    uVar7 = FUN_0c67ddd8();
    iVar5 = FUN_0c67e3b8((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),(int)uVar7,
                         (int)((ulonglong)uVar7 >> 0x20));
    if (iVar5 == 0) {
      uVar8 = FUN_0c6874a8((int)uVar6);
      uVar8 = _fusion_async_cb((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),
                               *(undefined4 *)(unaff_r7 + 0x10),*(undefined4 *)(unaff_r7 + 0x14));
      uVar8 = FUN_0c67db3c(*(undefined4 *)(unaff_r7 + 0x30),*(undefined4 *)(unaff_r7 + 0x34),
                           (int)uVar8,(int)((ulonglong)uVar8 >> 0x20));
      uVar7 = FUN_0c67ddd8(unaff_r4[0x14]);
      uVar8 = FUN_0c67db3c((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),(int)uVar7,
                           (int)((ulonglong)uVar7 >> 0x20));
      FUN_0c67e3a4((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0,0);
    }
  }
  uVar8 = *(undefined8 *)(unaff_r7 + 0x38);
  *(undefined8 *)(unaff_r4 + 2) = uVar8;
  *(undefined8 *)(unaff_r4 + 6) = uVar8;
  *unaff_r4 = unaff_r10;
  unaff_r4[1] = unaff_r11;
  unaff_r4[4] = unaff_r10;
  unaff_r4[5] = unaff_r11;
  uVar8 = FUN_0c59cb88(0x2011f120);
  *(undefined8 *)(unaff_r4 + 0x12) = uVar8;
  iVar5 = FUN_0c67e40c();
  func_0x0c4c7c08(unaff_r4[0xc],iVar5 - unaff_r4[0x14],iVar1 - unaff_r4[0x14]);
  return;
}


