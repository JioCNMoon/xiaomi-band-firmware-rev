//  @ 0xc3551f2  (thumb)

void FUN_0c3551f2(void)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined1 uVar7;
  int unaff_r4;
  byte *unaff_r5;
  int unaff_r7;
  
  while( true ) {
    uVar3 = FUN_0c355020();
    if (*(char *)(unaff_r4 + 0x18) != '\0') break;
    if (uVar3 - 0xd800 < 0x400) {
      iVar4 = FUN_0c35272c();
      if ((iVar4 != 0) && (iVar4 = FUN_0c35272c(), iVar4 != 0)) {
        iVar4 = FUN_0c355020();
        if (*(char *)(unaff_r4 + 0x18) != '\0') break;
        if (iVar4 - 0xdc00U < 0x400) {
          uVar3 = (iVar4 - 0xdc00U | (uVar3 - 0xd800) * 0x400) + 0x10000;
LAB_0c355246:
          FUN_0c352744(unaff_r7 + 0xc,(uVar3 << 6) >> 0x18 | 0xf0);
          FUN_0c352744(unaff_r7 + 0xc,(uVar3 << 0xe) >> 0x1a | 0x80);
          FUN_0c352744(unaff_r7 + 0xc,(uVar3 << 0x14) >> 0x1a | 0x80);
          uVar3 = uVar3 & 0x3f | 0x80;
          goto LAB_0c3551d4;
        }
      }
      uVar7 = 9;
      goto LAB_0c3552e4;
    }
    if (uVar3 < 0x80) {
      uVar3 = uVar3 & 0xff;
    }
    else {
      unaff_r5 = (byte *)(uVar3 >> 6);
      if (uVar3 < 0x800) {
        uVar5 = ((uint)unaff_r5 | 0xffffffc0) & 0xff;
      }
      else {
        if (0xffff < uVar3) {
          if (0x10ffff < uVar3) {
            uVar6 = 0x73;
            uVar2 = 0x2c70a096;
            goto LAB_0c3552d4;
          }
          goto LAB_0c355246;
        }
        FUN_0c352744(unaff_r7 + 0xc,(uVar3 << 0xc) >> 0x18 | 0xe0);
        uVar5 = (uint)unaff_r5 & 0x3f | 0x80;
      }
      FUN_0c352744(unaff_r7 + 0xc,uVar5);
      uVar3 = uVar3 & 0x3f | 0x80;
    }
LAB_0c3551d4:
    while( true ) {
      while( true ) {
        FUN_0c352744(unaff_r7 + 0xc,uVar3);
        unaff_r5 = *(byte **)(unaff_r7 + 0x14);
        bVar1 = *unaff_r5;
        if (bVar1 == 0x5c) break;
        if (bVar1 == 0x22) {
          func_0x0c469c48();
          FUN_0c352744(unaff_r7 + 0xc,0);
          if (*(char *)(unaff_r4 + 0x18) == '\0') {
            FUN_0c355148(*(undefined4 *)(unaff_r7 + 0xc),*(undefined4 *)(unaff_r7 + 0x10));
            FUN_0c3550c8();
          }
          goto LAB_0c355304;
        }
        if (bVar1 < 0x20) {
          if (bVar1 == 0) {
            if (*(char *)(unaff_r4 + 0x18) != '\0') {
              uVar6 = 0x37d;
              goto LAB_0c355192;
            }
            uVar7 = 0xb;
            iVar4 = *(int *)(unaff_r7 + 0x18);
          }
          else {
            if (*(char *)(unaff_r4 + 0x18) != '\0') {
              uVar6 = 0x37f;
              goto LAB_0c355192;
            }
            iVar4 = *(int *)(unaff_r7 + 0x18);
            uVar7 = 10;
          }
          *(undefined1 *)(unaff_r4 + 0x18) = uVar7;
          *(int *)(unaff_r4 + 0x1c) = (int)unaff_r5 - iVar4;
          goto LAB_0c355304;
        }
        *(byte **)(unaff_r7 + 0x14) = unaff_r5 + 1;
        uVar3 = (uint)*unaff_r5;
      }
      iVar4 = *(int *)(unaff_r7 + 0x18);
      func_0x0c469c48();
      uVar3 = (uint)*(byte *)(**(byte **)(unaff_r7 + 0x14) + 0x2c70b6e8);
      if (uVar3 == 0) break;
      *(uint *)(unaff_r7 + 4) = uVar3;
      func_0x0c469c48();
      uVar3 = *(uint *)(unaff_r7 + 4);
    }
    unaff_r5 = unaff_r5 + -iVar4;
    if (**(byte **)(unaff_r7 + 0x14) != 0x75) goto LAB_0c3552d8;
    func_0x0c469c48();
  }
LAB_0c355304:
  func_0x0c469c3a();
  return;
LAB_0c3552d8:
  while (*(char *)(unaff_r4 + 0x18) != '\0') {
    uVar6 = 0x374;
LAB_0c355192:
    uVar2 = 0x2c709f27;
LAB_0c3552d4:
    func_0x0c064b8a(uVar2,uVar6);
  }
  uVar7 = 10;
LAB_0c3552e4:
  *(undefined1 *)(unaff_r4 + 0x18) = uVar7;
  *(byte **)(unaff_r4 + 0x1c) = unaff_r5;
  goto LAB_0c355304;
}


