//  @ 0xc35517c  (thumb)

void FUN_0c35517c(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  undefined1 uVar6;
  int unaff_r4;
  byte *unaff_r5;
  undefined4 *unaff_r6;
  int unaff_r7;
  int iVar7;
  
  *unaff_r6 = param_1;
  unaff_r6[1] = param_2;
  *(undefined4 *)(unaff_r7 + 0x1c) = param_4;
  if (*param_1 != '\"') {
    uVar3 = 0x32c;
LAB_0c355192:
    while( true ) {
      uVar2 = 0x2c709f27;
LAB_0c3552d4:
      func_0x0c064b8a(uVar2,uVar3);
LAB_0c3552d8:
      if (*(char *)(unaff_r4 + 0x18) == '\0') break;
      uVar3 = 0x374;
    }
    uVar6 = 10;
LAB_0c3552e4:
    *(undefined1 *)(unaff_r4 + 0x18) = uVar6;
    *(byte **)(unaff_r4 + 0x1c) = unaff_r5;
LAB_0c355304:
    func_0x0c469c3a();
    return;
  }
  func_0x0c469c48();
  *(int *)(unaff_r7 + 0xc) = unaff_r4;
  *(undefined4 *)(unaff_r7 + 0x10) = 0;
  do {
    unaff_r5 = *(byte **)(unaff_r7 + 0x14);
    bVar1 = *unaff_r5;
    if (bVar1 == 0x5c) {
      iVar7 = *(int *)(unaff_r7 + 0x18);
      func_0x0c469c48();
      uVar5 = (uint)*(byte *)(**(byte **)(unaff_r7 + 0x14) + 0x2c70b6e8);
      if (uVar5 == 0) {
        unaff_r5 = unaff_r5 + -iVar7;
        if (**(byte **)(unaff_r7 + 0x14) != 0x75) goto LAB_0c3552d8;
        func_0x0c469c48();
        uVar5 = FUN_0c355020();
        if (*(char *)(unaff_r4 + 0x18) != '\0') goto LAB_0c355304;
        if (uVar5 - 0xd800 < 0x400) {
          iVar7 = FUN_0c35272c();
          if ((iVar7 != 0) && (iVar7 = FUN_0c35272c(), iVar7 != 0)) {
            iVar7 = FUN_0c355020();
            if (*(char *)(unaff_r4 + 0x18) != '\0') goto LAB_0c355304;
            if (iVar7 - 0xdc00U < 0x400) {
              uVar5 = (iVar7 - 0xdc00U | (uVar5 - 0xd800) * 0x400) + 0x10000;
LAB_0c355246:
              FUN_0c352744(unaff_r7 + 0xc,(uVar5 << 6) >> 0x18 | 0xf0);
              FUN_0c352744(unaff_r7 + 0xc,(uVar5 << 0xe) >> 0x1a | 0x80);
              FUN_0c352744(unaff_r7 + 0xc,(uVar5 << 0x14) >> 0x1a | 0x80);
              uVar5 = uVar5 & 0x3f | 0x80;
              goto LAB_0c3551d4;
            }
          }
          uVar6 = 9;
          goto LAB_0c3552e4;
        }
        if (uVar5 < 0x80) {
          uVar5 = uVar5 & 0xff;
        }
        else {
          unaff_r5 = (byte *)(uVar5 >> 6);
          if (uVar5 < 0x800) {
            uVar4 = ((uint)unaff_r5 | 0xffffffc0) & 0xff;
          }
          else {
            if (0xffff < uVar5) {
              if (0x10ffff < uVar5) {
                uVar3 = 0x73;
                uVar2 = 0x2c70a096;
                goto LAB_0c3552d4;
              }
              goto LAB_0c355246;
            }
            FUN_0c352744(unaff_r7 + 0xc,(uVar5 << 0xc) >> 0x18 | 0xe0);
            uVar4 = (uint)unaff_r5 & 0x3f | 0x80;
          }
          FUN_0c352744(unaff_r7 + 0xc,uVar4);
          uVar5 = uVar5 & 0x3f | 0x80;
        }
      }
      else {
        *(uint *)(unaff_r7 + 4) = uVar5;
        func_0x0c469c48();
        uVar5 = *(uint *)(unaff_r7 + 4);
      }
    }
    else {
      if (bVar1 == 0x22) {
        func_0x0c469c48();
        FUN_0c352744(unaff_r7 + 0xc,0);
        if (*(char *)(unaff_r4 + 0x18) == '\0') {
          iVar7 = *(int *)(unaff_r7 + 0x10);
          uVar3 = FUN_0c355148(*(undefined4 *)(unaff_r7 + 0xc),iVar7);
          FUN_0c3550c8(param_3,uVar3,iVar7 + -1);
        }
        goto LAB_0c355304;
      }
      if (bVar1 < 0x20) {
        if (bVar1 == 0) {
          if (*(char *)(unaff_r4 + 0x18) != '\0') {
            uVar3 = 0x37d;
            goto LAB_0c355192;
          }
          uVar6 = 0xb;
          iVar7 = *(int *)(unaff_r7 + 0x18);
        }
        else {
          if (*(char *)(unaff_r4 + 0x18) != '\0') {
            uVar3 = 0x37f;
            goto LAB_0c355192;
          }
          iVar7 = *(int *)(unaff_r7 + 0x18);
          uVar6 = 10;
        }
        *(undefined1 *)(unaff_r4 + 0x18) = uVar6;
        *(int *)(unaff_r4 + 0x1c) = (int)unaff_r5 - iVar7;
        goto LAB_0c355304;
      }
      *(byte **)(unaff_r7 + 0x14) = unaff_r5 + 1;
      uVar5 = (uint)*unaff_r5;
    }
LAB_0c3551d4:
    FUN_0c352744(unaff_r7 + 0xc,uVar5);
  } while( true );
}


