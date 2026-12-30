// FUN_0c59dd44 @ 0xc59dd44  (thumb)

void FUN_0c59dd44(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *unaff_r4;
  uint unaff_r6;
  int unaff_r7;
  undefined4 uVar3;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined8 uVar4;
  undefined8 uVar5;
  
  uVar4 = FUN_0c682210();
  _fusion_async_cb((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),*(undefined4 *)(unaff_r7 + 0x10),
                   *(undefined4 *)(unaff_r7 + 0x14));
  uVar4 = fusion_center_subscribe_all();
  *(undefined8 *)(unaff_r7 + 0x28) = uVar4;
  uVar4 = FUN_0c67ddd8(unaff_r4[0x14]);
  uVar2 = (undefined4)((ulonglong)uVar4 >> 0x20);
  uVar5 = FUN_0c67db3c(*(undefined4 *)(unaff_r7 + 0x28),*(undefined4 *)(unaff_r7 + 0x2c),(int)uVar4,
                       uVar2);
  iVar1 = FUN_0c67e3a4((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,0);
  if (iVar1 == 0) {
    uVar4 = fusion_center_subscribe_all
                      ((int)uVar4,uVar2,*(undefined4 *)(unaff_r7 + 0x28),
                       *(undefined4 *)(unaff_r7 + 0x2c));
    func_0x0c4c86f8(0);
    uVar5 = FUN_0c67ddd8();
    iVar1 = FUN_0c67e3b8((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),(int)uVar5,
                         (int)((ulonglong)uVar5 >> 0x20));
    if (iVar1 == 0) {
      uVar4 = FUN_0c6874a8();
      uVar4 = _fusion_async_cb((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),
                               *(undefined4 *)(unaff_r7 + 0x10),*(undefined4 *)(unaff_r7 + 0x14));
      uVar4 = FUN_0c67db3c(*(undefined4 *)(unaff_r7 + 0x30),*(undefined4 *)(unaff_r7 + 0x34),
                           (int)uVar4,(int)((ulonglong)uVar4 >> 0x20));
      uVar5 = FUN_0c67ddd8(unaff_r4[0x14]);
      uVar4 = FUN_0c67db3c((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),(int)uVar5,
                           (int)((ulonglong)uVar5 >> 0x20));
      iVar1 = FUN_0c67e3a4((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,0);
      if (iVar1 == 0) goto LAB_0c59ddd2;
    }
  }
  if ((unaff_r6 & 5) == 1) {
    uVar4 = fusion_center_subscribe_all(unaff_r4[0xe],unaff_r4[0xf],0x54442d18,0x400921fb);
  }
  else {
    if (unaff_r6 != 0) goto LAB_0c59ddd2;
    uVar4 = CONCAT44(unaff_r4[0xf] + -0x80000000,unaff_r4[0xe]);
  }
  uVar3 = (undefined4)((ulonglong)uVar4 >> 0x20);
  uVar2 = _fusion_center_update_image((int)uVar4,uVar3,0x54442d18,0x401921fb);
  uVar5 = FUN_0c685308(uVar2);
  uVar5 = _fusion_async_cb((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0x54442d18,0x401921fb);
  uVar4 = FUN_0c67db3c((int)uVar4,uVar3,(int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
  *(undefined8 *)(unaff_r4 + 0xe) = uVar4;
LAB_0c59ddd2:
  uVar4 = *(undefined8 *)(unaff_r7 + 0x38);
  *(undefined8 *)(unaff_r4 + 2) = uVar4;
  *(undefined8 *)(unaff_r4 + 6) = uVar4;
  *unaff_r4 = unaff_r10;
  unaff_r4[1] = unaff_r11;
  unaff_r4[4] = unaff_r10;
  unaff_r4[5] = unaff_r11;
  uVar4 = FUN_0c59cb88(0x2011f120);
  *(undefined8 *)(unaff_r4 + 0x12) = uVar4;
  iVar1 = FUN_0c67e40c();
  func_0x0c4c7c08(unaff_r4[0xc],iVar1 - unaff_r4[0x14],param_1 - unaff_r4[0x14]);
  return;
}


