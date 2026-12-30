// FUN_0c59e170 @ 0xc59e170  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c59dd94) */
/* WARNING: Removing unreachable block (ram,0x0c59dd96) */

void FUN_0c59e170(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *unaff_r4;
  undefined8 *unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  unaff_r4[0xe] = param_1;
  unaff_r4[0xf] = param_2;
  uVar9 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 1),*(undefined4 *)((int)unaff_r7 + 0xc));
  uVar3 = fusion_center_subscribe_all
                    ((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),*(undefined4 *)(unaff_r7 + 4),
                     *(undefined4 *)((int)unaff_r7 + 0x24));
  uVar9 = FUN_0c685550(uVar3);
  iVar5 = unaff_r4[0x3d];
  unaff_r7[7] = *unaff_r7;
  uVar3 = (undefined4)((ulonglong)uVar9 >> 0x20);
  uVar6 = (undefined4)uVar9;
  *(undefined4 *)(unaff_r7 + 3) = unaff_r8;
  *(undefined4 *)((int)unaff_r7 + 0x1c) = unaff_r9;
  unaff_r4[0x3d] = iVar5 + 1;
  iVar5 = FUN_0c67e3a4(*(undefined4 *)(unaff_r7 + 3),*(undefined4 *)((int)unaff_r7 + 0x1c),0,
                       0x3ff00000);
  if (iVar5 == 0) {
    func_0x0c4c88b8(3,0x2cbe4aa4,0x23d,0x2cd3d578);
    func_0x0c4c8438();
    func_0x0c4c9570(uRam2cb349ac,&UNK_0c65ca11);
    func_0x0c4c7ba8(uRam2cb349b0);
    func_0x0c4c7ba8(uRam2cb349b4);
    func_0x0c4c7ba8(uRam2cb349bc);
    func_0x0c4c8de8(uRam2cb349ac);
    func_0x0c4c8e68(0x2011f1a4);
    func_0x0c4c8e68(0x2011f1b4);
    func_0x0c4c8e68(0x2011f1c4);
    func_0x0c4c8e68(0x2011f1d4);
    FUN_0c59d560();
    FUN_0c59d3f8();
    return;
  }
  uVar7 = *(undefined8 *)(unaff_r4 + 0xe);
  iVar5 = FUN_0c67e40c(*(undefined4 *)(unaff_r7 + 7),*(undefined4 *)((int)unaff_r7 + 0x3c));
  uVar9 = FUN_0c682210((int)uVar7);
  uVar9 = _fusion_async_cb((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),*(undefined4 *)(unaff_r7 + 2),
                           *(undefined4 *)((int)unaff_r7 + 0x14));
  uVar9 = fusion_center_subscribe_all((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),uVar6,uVar3);
  unaff_r7[5] = uVar9;
  uVar9 = FUN_0c67ddd8(unaff_r4[0x14]);
  uVar2 = (undefined4)((ulonglong)uVar9 >> 0x20);
  uVar8 = FUN_0c67db3c(*(undefined4 *)(unaff_r7 + 5),*(undefined4 *)((int)unaff_r7 + 0x2c),
                       (int)uVar9,uVar2);
  iVar1 = FUN_0c67e3a4((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0,0);
  if (iVar1 == 0) {
    uVar9 = fusion_center_subscribe_all
                      ((int)uVar9,uVar2,*(undefined4 *)(unaff_r7 + 5),
                       *(undefined4 *)((int)unaff_r7 + 0x2c));
    func_0x0c4c86f8(0);
    uVar8 = FUN_0c67ddd8();
    iVar1 = FUN_0c67e3b8((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),(int)uVar8,
                         (int)((ulonglong)uVar8 >> 0x20));
    if (iVar1 == 0) {
      uVar9 = FUN_0c6874a8((int)uVar7);
      uVar9 = _fusion_async_cb((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),
                               *(undefined4 *)(unaff_r7 + 2),*(undefined4 *)((int)unaff_r7 + 0x14));
      uVar9 = FUN_0c67db3c(*(undefined4 *)(unaff_r7 + 6),*(undefined4 *)((int)unaff_r7 + 0x34),
                           (int)uVar9,(int)((ulonglong)uVar9 >> 0x20));
      uVar7 = FUN_0c67ddd8(unaff_r4[0x14]);
      uVar9 = FUN_0c67db3c((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),(int)uVar7,
                           (int)((ulonglong)uVar7 >> 0x20));
      iVar1 = FUN_0c67e3a4((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0,0);
      if (iVar1 == 0) goto LAB_0c59ddd2;
    }
  }
  uVar7 = fusion_center_subscribe_all(unaff_r4[0xe],unaff_r4[0xf],0x54442d18,0x400921fb);
  uVar4 = (undefined4)((ulonglong)uVar7 >> 0x20);
  uVar2 = _fusion_center_update_image((int)uVar7,uVar4,0x54442d18,0x401921fb);
  uVar9 = FUN_0c685308(uVar2);
  uVar9 = _fusion_async_cb((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0x54442d18,0x401921fb);
  uVar9 = FUN_0c67db3c((int)uVar7,uVar4,(int)uVar9,(int)((ulonglong)uVar9 >> 0x20));
  *(undefined8 *)(unaff_r4 + 0xe) = uVar9;
LAB_0c59ddd2:
  uVar9 = unaff_r7[7];
  *(undefined8 *)(unaff_r4 + 2) = uVar9;
  *(undefined8 *)(unaff_r4 + 6) = uVar9;
  *unaff_r4 = uVar6;
  unaff_r4[1] = uVar3;
  unaff_r4[4] = uVar6;
  unaff_r4[5] = uVar3;
  uVar9 = FUN_0c59cb88(0x2011f120);
  *(undefined8 *)(unaff_r4 + 0x12) = uVar9;
  iVar1 = FUN_0c67e40c(uVar6,uVar3);
  func_0x0c4c7c08(unaff_r4[0xc],iVar1 - unaff_r4[0x14],iVar5 - unaff_r4[0x14]);
  return;
}


