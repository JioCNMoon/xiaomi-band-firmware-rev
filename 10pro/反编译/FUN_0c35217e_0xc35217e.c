// FUN_0c35217e @ 0xc35217e  (thumb)

void FUN_0c35217e(undefined4 param_1,undefined4 param_2)

{
  undefined2 uVar1;
  float fVar2;
  int unaff_r4;
  int unaff_r5;
  char unaff_r6;
  undefined8 *unaff_r7;
  int unaff_r8;
  int unaff_r9;
  undefined4 uVar3;
  uint unaff_r10;
  uint uVar4;
  undefined4 unaff_r11;
  float unaff_s16;
  undefined8 uVar5;
  
  fusion_center_subscribe_all
            (*(undefined4 *)(unaff_r7 + 1),*(undefined4 *)((int)unaff_r7 + 0xc),param_1,param_2);
  fVar2 = (float)FUN_0c67e49c();
  uVar4 = unaff_r10 & 0xf;
  if (0xb < uVar4) {
    uVar4 = 0xc;
  }
  *(undefined4 *)(unaff_r5 + 0x150) = unaff_r11;
  uVar1 = *(undefined2 *)(uVar4 * 2 + 0x2cd0b70c);
  *(uint *)(unaff_r5 + 0x160) = (uint)(0.0 < fVar2 * unaff_s16) * (int)(fVar2 * unaff_s16);
  *(undefined2 *)(unaff_r5 + 0x164) = uVar1;
  if (unaff_r9 != 1) {
    uVar4 = *(uint *)(*(int *)(unaff_r4 + 0x24) + 4);
    *(undefined4 *)(unaff_r7 + 1) = *(undefined4 *)(*(int *)(unaff_r4 + 0x14) + 4);
    uVar5 = FUN_0c67ddb8((uVar4 << 0x10) >> 0x18);
    uVar5 = _fusion_async_cb((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,0x40690000);
    uVar5 = _fusion_center_update_image((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,0x406fe000);
    *unaff_r7 = uVar5;
    uVar5 = FUN_0c67ddb8((uVar4 << 8) >> 0x18);
    uVar5 = _fusion_async_cb((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,0x40690000);
    uVar5 = _fusion_center_update_image((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,0x406fe000);
    fusion_center_subscribe_all
              (*(undefined4 *)unaff_r7,*(undefined4 *)((int)unaff_r7 + 4),(int)uVar5,
               (int)((ulonglong)uVar5 >> 0x20));
    fVar2 = (float)FUN_0c67e49c();
    uVar4 = uVar4 & 0xf;
    if (0xb < uVar4) {
      uVar4 = 0xc;
    }
    *(undefined4 *)(unaff_r5 + 0x154) = *(undefined4 *)(unaff_r7 + 1);
    uVar1 = *(undefined2 *)(uVar4 * 2 + 0x2cd0b70c);
    *(uint *)(unaff_r5 + 0x160) = (uint)(0.0 < fVar2 * unaff_s16) * (int)(fVar2 * unaff_s16);
    *(undefined2 *)(unaff_r5 + 0x166) = uVar1;
    if (unaff_r9 != 2) {
      uVar4 = *(uint *)(*(int *)(unaff_r4 + 0x24) + 8);
      *(undefined4 *)(unaff_r7 + 1) = *(undefined4 *)(*(int *)(unaff_r4 + 0x14) + 8);
      uVar5 = FUN_0c67ddb8((uVar4 << 0x10) >> 0x18);
      uVar5 = _fusion_async_cb((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,0x40690000);
      uVar5 = _fusion_center_update_image((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,0x406fe000);
      *unaff_r7 = uVar5;
      uVar5 = FUN_0c67ddb8((uVar4 << 8) >> 0x18);
      uVar5 = _fusion_async_cb((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,0x40690000);
      uVar5 = _fusion_center_update_image((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,0x406fe000);
      fusion_center_subscribe_all
                (*(undefined4 *)unaff_r7,*(undefined4 *)((int)unaff_r7 + 4),(int)uVar5,
                 (int)((ulonglong)uVar5 >> 0x20));
      fVar2 = (float)FUN_0c67e49c();
      uVar4 = uVar4 & 0xf;
      if (0xb < uVar4) {
        uVar4 = 0xc;
      }
      *(undefined4 *)(unaff_r5 + 0x158) = *(undefined4 *)(unaff_r7 + 1);
      uVar1 = *(undefined2 *)(uVar4 * 2 + 0x2cd0b70c);
      *(uint *)(unaff_r5 + 0x160) = (uint)(0.0 < fVar2 * unaff_s16) * (int)(fVar2 * unaff_s16);
      *(undefined2 *)(unaff_r5 + 0x168) = uVar1;
      if (unaff_r9 != 3) {
        uVar4 = *(uint *)(*(int *)(unaff_r4 + 0x24) + 0xc);
        uVar3 = *(undefined4 *)(*(int *)(unaff_r4 + 0x14) + 0xc);
        uVar5 = FUN_0c67ddb8((uVar4 << 8) >> 0x18);
        uVar5 = _fusion_async_cb((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,0x40690000);
        uVar5 = _fusion_center_update_image((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,0x406fe000)
        ;
        unaff_r7[1] = uVar5;
        uVar5 = FUN_0c67ddb8((uVar4 << 0x10) >> 0x18);
        uVar5 = _fusion_async_cb((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,0x40690000);
        uVar5 = _fusion_center_update_image((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,0x406fe000)
        ;
        fusion_center_subscribe_all
                  (*(undefined4 *)(unaff_r7 + 1),*(undefined4 *)((int)unaff_r7 + 0xc),(int)uVar5,
                   (int)((ulonglong)uVar5 >> 0x20));
        fVar2 = (float)FUN_0c67e49c();
        uVar4 = uVar4 & 0xf;
        if (0xb < uVar4) {
          uVar4 = 0xc;
        }
        *(uint *)(unaff_r5 + 0x160) = (uint)(0.0 < fVar2 * unaff_s16) * (int)(fVar2 * unaff_s16);
        uVar1 = *(undefined2 *)(uVar4 * 2 + 0x2cd0b70c);
        *(undefined4 *)(unaff_r5 + 0x15c) = uVar3;
        *(undefined2 *)(unaff_r5 + 0x16a) = uVar1;
      }
    }
  }
  *(char *)(unaff_r8 + 0x1a5a) = unaff_r6 + '\x01';
  return;
}


