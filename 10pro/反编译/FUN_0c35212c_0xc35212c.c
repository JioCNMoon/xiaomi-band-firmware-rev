// FUN_0c35212c @ 0xc35212c  (thumb)

void FUN_0c35212c(void)

{
  undefined2 uVar1;
  float fVar2;
  int in_r3;
  int unaff_r4;
  int unaff_r5;
  int iVar3;
  int unaff_r6;
  undefined8 *unaff_r7;
  int unaff_r8;
  int unaff_r9;
  uint uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  
  uVar4 = **(uint **)(unaff_r4 + 0x24);
  uVar5 = **(undefined4 **)(unaff_r4 + 0x14);
  iVar3 = unaff_r5 + in_r3 + unaff_r6 * 0x28;
  uVar6 = FUN_0c67ddb8((uVar4 << 0x10) >> 0x18);
  uVar6 = _fusion_async_cb((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0x40690000);
  uVar6 = _fusion_center_update_image((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0x406fe000);
  unaff_r7[1] = uVar6;
  uVar6 = FUN_0c67ddb8((uVar4 << 8) >> 0x18);
  uVar6 = _fusion_async_cb((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0x40690000);
  uVar6 = _fusion_center_update_image((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0x406fe000);
  fusion_center_subscribe_all
            (*(undefined4 *)(unaff_r7 + 1),*(undefined4 *)((int)unaff_r7 + 0xc),(int)uVar6,
             (int)((ulonglong)uVar6 >> 0x20));
  fVar2 = (float)FUN_0c67e49c();
  uVar4 = uVar4 & 0xf;
  if (0xb < uVar4) {
    uVar4 = 0xc;
  }
  *(undefined4 *)(iVar3 + 0x150) = uVar5;
  uVar1 = *(undefined2 *)(uVar4 * 2 + 0x2cd0b70c);
  *(uint *)(iVar3 + 0x160) = (uint)(0.0 < fVar2 * 1000.0) * (int)(fVar2 * 1000.0);
  *(undefined2 *)(iVar3 + 0x164) = uVar1;
  if (unaff_r9 != 1) {
    uVar4 = *(uint *)(*(int *)(unaff_r4 + 0x24) + 4);
    *(undefined4 *)(unaff_r7 + 1) = *(undefined4 *)(*(int *)(unaff_r4 + 0x14) + 4);
    uVar6 = FUN_0c67ddb8((uVar4 << 0x10) >> 0x18);
    uVar6 = _fusion_async_cb((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0x40690000);
    uVar6 = _fusion_center_update_image((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0x406fe000);
    *unaff_r7 = uVar6;
    uVar6 = FUN_0c67ddb8((uVar4 << 8) >> 0x18);
    uVar6 = _fusion_async_cb((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0x40690000);
    uVar6 = _fusion_center_update_image((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0x406fe000);
    fusion_center_subscribe_all
              (*(undefined4 *)unaff_r7,*(undefined4 *)((int)unaff_r7 + 4),(int)uVar6,
               (int)((ulonglong)uVar6 >> 0x20));
    fVar2 = (float)FUN_0c67e49c();
    uVar4 = uVar4 & 0xf;
    if (0xb < uVar4) {
      uVar4 = 0xc;
    }
    *(undefined4 *)(iVar3 + 0x154) = *(undefined4 *)(unaff_r7 + 1);
    uVar1 = *(undefined2 *)(uVar4 * 2 + 0x2cd0b70c);
    *(uint *)(iVar3 + 0x160) = (uint)(0.0 < fVar2 * 1000.0) * (int)(fVar2 * 1000.0);
    *(undefined2 *)(iVar3 + 0x166) = uVar1;
    if (unaff_r9 != 2) {
      uVar4 = *(uint *)(*(int *)(unaff_r4 + 0x24) + 8);
      *(undefined4 *)(unaff_r7 + 1) = *(undefined4 *)(*(int *)(unaff_r4 + 0x14) + 8);
      uVar6 = FUN_0c67ddb8((uVar4 << 0x10) >> 0x18);
      uVar6 = _fusion_async_cb((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0x40690000);
      uVar6 = _fusion_center_update_image((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0x406fe000);
      *unaff_r7 = uVar6;
      uVar6 = FUN_0c67ddb8((uVar4 << 8) >> 0x18);
      uVar6 = _fusion_async_cb((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0x40690000);
      uVar6 = _fusion_center_update_image((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0x406fe000);
      fusion_center_subscribe_all
                (*(undefined4 *)unaff_r7,*(undefined4 *)((int)unaff_r7 + 4),(int)uVar6,
                 (int)((ulonglong)uVar6 >> 0x20));
      fVar2 = (float)FUN_0c67e49c();
      uVar4 = uVar4 & 0xf;
      if (0xb < uVar4) {
        uVar4 = 0xc;
      }
      *(undefined4 *)(iVar3 + 0x158) = *(undefined4 *)(unaff_r7 + 1);
      uVar1 = *(undefined2 *)(uVar4 * 2 + 0x2cd0b70c);
      *(uint *)(iVar3 + 0x160) = (uint)(0.0 < fVar2 * 1000.0) * (int)(fVar2 * 1000.0);
      *(undefined2 *)(iVar3 + 0x168) = uVar1;
      if (unaff_r9 != 3) {
        uVar4 = *(uint *)(*(int *)(unaff_r4 + 0x24) + 0xc);
        uVar5 = *(undefined4 *)(*(int *)(unaff_r4 + 0x14) + 0xc);
        uVar6 = FUN_0c67ddb8((uVar4 << 8) >> 0x18);
        uVar6 = _fusion_async_cb((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0x40690000);
        uVar6 = _fusion_center_update_image((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0x406fe000)
        ;
        unaff_r7[1] = uVar6;
        uVar6 = FUN_0c67ddb8((uVar4 << 0x10) >> 0x18);
        uVar6 = _fusion_async_cb((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0x40690000);
        uVar6 = _fusion_center_update_image((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0x406fe000)
        ;
        fusion_center_subscribe_all
                  (*(undefined4 *)(unaff_r7 + 1),*(undefined4 *)((int)unaff_r7 + 0xc),(int)uVar6,
                   (int)((ulonglong)uVar6 >> 0x20));
        fVar2 = (float)FUN_0c67e49c();
        uVar4 = uVar4 & 0xf;
        if (0xb < uVar4) {
          uVar4 = 0xc;
        }
        *(uint *)(iVar3 + 0x160) = (uint)(0.0 < fVar2 * 1000.0) * (int)(fVar2 * 1000.0);
        uVar1 = *(undefined2 *)(uVar4 * 2 + 0x2cd0b70c);
        *(undefined4 *)(iVar3 + 0x15c) = uVar5;
        *(undefined2 *)(iVar3 + 0x16a) = uVar1;
      }
    }
  }
  *(char *)(unaff_r8 + 0x1a5a) = (char)unaff_r6 + '\x01';
  return;
}


