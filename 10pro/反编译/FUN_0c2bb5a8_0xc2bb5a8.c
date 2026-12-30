// FUN_0c2bb5a8 @ 0xc2bb5a8  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c2bb5d0 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_0c2bb5a8(void)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  bool bVar3;
  undefined8 in_d0;
  undefined8 uVar4;
  
  while( true ) {
    uVar4 = _fusion_async_cb();
    FUN_0c67ddd8(unaff_r5);
    uVar2 = _fusion_center_update_image();
    uVar4 = FUN_0c6872e0(uVar2,(int)((ulonglong)in_d0 >> 0x20),(int)uVar4,
                         (int)((ulonglong)uVar4 >> 0x20));
    uVar4 = _fusion_async_cb((int)uVar4,(int)((ulonglong)uVar4 >> 0x20));
    uVar2 = fusion_center_subscribe_all((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,0x3fe00000);
    in_d0 = FUN_0c685308(uVar2);
    uVar1 = FUN_0c67e45c((int)in_d0,(int)((ulonglong)in_d0 >> 0x20));
    bVar3 = unaff_r5 == 0xfe;
    unaff_r5 = unaff_r5 + 1;
    *(undefined1 *)(unaff_r4 + 1) = uVar1;
    if (bVar3) break;
    FUN_0c67ddd8(*(undefined4 *)(unaff_r7 + 4));
    unaff_r4 = unaff_r4 + 1;
  }
  *(undefined1 *)(unaff_r4 + 2) = 0xff;
  return;
}


