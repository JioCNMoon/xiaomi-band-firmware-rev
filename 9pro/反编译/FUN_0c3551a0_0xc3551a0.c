//  @ 0xc3551a0  (thumb)

void FUN_0c3551a0(void)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined1 uVar6;
  undefined4 in_r3;
  int unaff_r4;
  byte *pbVar7;
  int unaff_r7;
  int iVar8;
  
  *(undefined4 *)(unaff_r7 + 0x10) = in_r3;
  do {
    pbVar7 = *(byte **)(unaff_r7 + 0x14);
    bVar1 = *pbVar7;
    if (bVar1 == 0x5c) {
      iVar8 = *(int *)(unaff_r7 + 0x18);
      func_0x0c469c48();
      uVar5 = (uint)*(byte *)(**(byte **)(unaff_r7 + 0x14) + 0x2c70b6e8);
      if (uVar5 == 0) {
        pbVar7 = pbVar7 + -iVar8;
        if (**(byte **)(unaff_r7 + 0x14) != 0x75) goto LAB_0c3552d8;
        func_0x0c469c48();
        uVar5 = FUN_0c355020();
        if (*(char *)(unaff_r4 + 0x18) != '\0') goto LAB_0c355304;
        if (uVar5 - 0xd800 < 0x400) {
          iVar8 = FUN_0c35272c();
          if ((iVar8 != 0) && (iVar8 = FUN_0c35272c(), iVar8 != 0)) {
            iVar8 = FUN_0c355020();
            if (*(char *)(unaff_r4 + 0x18) != '\0') goto LAB_0c355304;
            if (iVar8 - 0xdc00U < 0x400) {
              uVar5 = (iVar8 - 0xdc00U | (uVar5 - 0xd800) * 0x400) + 0x10000;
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
          pbVar7 = (byte *)(uVar5 >> 6);
          if (uVar5 < 0x800) {
            uVar3 = ((uint)pbVar7 | 0xffffffc0) & 0xff;
          }
          else {
            if (0xffff < uVar5) {
              if (uVar5 < 0x110000) goto LAB_0c355246;
              uVar4 = 0x73;
              uVar2 = 0x2c70a096;
              while( true ) {
                func_0x0c064b8a(uVar2,uVar4);
LAB_0c3552d8:
                if (*(char *)(unaff_r4 + 0x18) == '\0') break;
                uVar4 = 0x374;
LAB_0c355192:
                uVar2 = 0x2c709f27;
              }
              uVar6 = 10;
LAB_0c3552e4:
              *(undefined1 *)(unaff_r4 + 0x18) = uVar6;
              *(byte **)(unaff_r4 + 0x1c) = pbVar7;
LAB_0c355304:
              func_0x0c469c3a();
              return;
            }
            FUN_0c352744(unaff_r7 + 0xc,(uVar5 << 0xc) >> 0x18 | 0xe0);
            uVar3 = (uint)pbVar7 & 0x3f | 0x80;
          }
          FUN_0c352744(unaff_r7 + 0xc,uVar3);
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
          FUN_0c355148(*(undefined4 *)(unaff_r7 + 0xc),*(undefined4 *)(unaff_r7 + 0x10));
          FUN_0c3550c8();
        }
        goto LAB_0c355304;
      }
      if (bVar1 < 0x20) {
        if (bVar1 == 0) {
          if (*(char *)(unaff_r4 + 0x18) != '\0') {
            uVar4 = 0x37d;
            goto LAB_0c355192;
          }
          uVar6 = 0xb;
          iVar8 = *(int *)(unaff_r7 + 0x18);
        }
        else {
          if (*(char *)(unaff_r4 + 0x18) != '\0') {
            uVar4 = 0x37f;
            goto LAB_0c355192;
          }
          iVar8 = *(int *)(unaff_r7 + 0x18);
          uVar6 = 10;
        }
        *(undefined1 *)(unaff_r4 + 0x18) = uVar6;
        *(int *)(unaff_r4 + 0x1c) = (int)pbVar7 - iVar8;
        goto LAB_0c355304;
      }
      *(byte **)(unaff_r7 + 0x14) = pbVar7 + 1;
      uVar5 = (uint)*pbVar7;
    }
LAB_0c3551d4:
    FUN_0c352744(unaff_r7 + 0xc,uVar5);
  } while( true );
}


