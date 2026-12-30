// FUN_0c4e42d8 @ 0xc4e42d8  (thumb)

void FUN_0c4e42d8(void)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  char *unaff_r10;
  undefined8 uVar6;
  
  uVar6 = fusion_center_subscribe_all();
  uVar3 = _fusion_async_cb((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0x40240000);
  uVar6 = FUN_0c685308(uVar3);
  uVar6 = _fusion_center_update_image((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0x40240000);
  uVar3 = (undefined4)((ulonglong)uVar6 >> 0x20);
  iVar4 = FUN_0c67e3e0((int)uVar6,uVar3,(int)uVar6,uVar3);
  if (iVar4 == 0) {
    FUN_0c12a8bc(unaff_r7 + 0xf8,100,0x2cc20494);
  }
  else {
    FUN_0c12a8bc(unaff_r7 + 0xf8,100,0x2cc20494);
  }
  uVar5 = *(uint *)(unaff_r5 + unaff_r4 * 4 + 0x76c);
  if (uVar5 < 1000) {
    FUN_0c12a8bc(unaff_r7 + 0x15c,100,0x2cb75ab0);
  }
  else {
    uVar6 = FUN_0c67ddfc((float)uVar5 / 1000.0);
    fusion_center_subscribe_all((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0x47ae147b,0x3f747ae1);
    FUN_0c12a8bc(unaff_r7 + 0x15c,100,0x2cc1ff78);
  }
  FUN_0c4e398c();
  if (99 < *(byte *)(unaff_r5 + 0x2b8)) {
    if (*unaff_r10 == '\0') {
      bVar1 = unaff_r4 == 99;
    }
    else {
      bVar1 = unaff_r4 == 199;
    }
    if (bVar1) {
      uVar3 = func_0x0c4c81e0();
      func_0x0c4c7eb8();
      func_0x0c4c8628(uVar3,0x13c,2);
      *(undefined1 *)(unaff_r7 + 0x1e) = 0x26;
      *(undefined2 *)(unaff_r7 + 0x1c) = 0x2626;
      func_0x0c4c8cb8(uVar3,*(undefined4 *)(unaff_r7 + 0x1c),0);
      func_0x0c4c83f8(uVar3,0xff,0);
      func_0x0c4c8ef0(uVar3);
      FUN_0c130d20(6,0x2cbbb2d4,0x2cb7aa24,0x2cd2acd0);
      uVar3 = func_0x0c4c8f30();
      uVar2 = FUN_0c125c38(0x2cbbb2ec);
      func_0x0c4c9490(uVar3,uVar2);
      func_0x0c4c8420(uVar3,0x130);
      FUN_0c3ff898(uVar3,0x2010ce5c,0xff,0);
      iVar4 = FUN_0c3fb834();
      if (iVar4 == 0) {
        func_0x0c4c8830(uVar3,1,0);
      }
      else {
        func_0x0c4c8830(uVar3,3,0);
      }
      *(undefined1 *)(unaff_r7 + 0x22) = 0x99;
      *(undefined2 *)(unaff_r7 + 0x20) = 0x9999;
      func_0x0c4c8a70(uVar3,*(undefined4 *)(unaff_r7 + 0x20),0);
      func_0x0c4c93c0(uVar3,0x16,0);
      return;
    }
  }
  return;
}


