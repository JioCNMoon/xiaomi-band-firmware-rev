//  @ 0xc355164  (thumb)

void FUN_0c355164(int param_1,undefined4 *param_2,undefined4 param_3)

{
  byte bVar1;
  byte *pbVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  undefined1 uVar8;
  byte *unaff_r5;
  int iStack_44;
  int iStack_40;
  byte *pbStack_3c;
  int iStack_38;
  undefined4 *puStack_34;
  
  pbStack_3c = (byte *)*param_2;
  iStack_38 = param_2[1];
  puStack_34 = param_2;
  if (*pbStack_3c != 0x22) {
    uVar5 = 0x32c;
LAB_0c355192:
    while( true ) {
      uVar3 = 0x2c709f27;
LAB_0c3552d4:
      func_0x0c064b8a(uVar3,uVar5);
LAB_0c3552d8:
      if (*(char *)(param_1 + 0x18) == '\0') break;
      uVar5 = 0x374;
    }
    uVar8 = 10;
LAB_0c3552e4:
    *(undefined1 *)(param_1 + 0x18) = uVar8;
    *(byte **)(param_1 + 0x1c) = unaff_r5;
LAB_0c355304:
    func_0x0c469c3a(&pbStack_3c);
    return;
  }
  func_0x0c469c48(&pbStack_3c);
  iStack_40 = 0;
  iStack_44 = param_1;
  do {
    iVar4 = iStack_38;
    pbVar2 = pbStack_3c;
    bVar1 = *pbStack_3c;
    if (bVar1 == 0x5c) {
      func_0x0c469c48(&pbStack_3c);
      uVar7 = (uint)*(byte *)(*pbStack_3c + 0x2c70b6e8);
      if (uVar7 == 0) {
        unaff_r5 = pbVar2 + -iVar4;
        if (*pbStack_3c != 0x75) goto LAB_0c3552d8;
        func_0x0c469c48(&pbStack_3c);
        uVar7 = FUN_0c355020(param_1,&pbStack_3c,unaff_r5);
        if (*(char *)(param_1 + 0x18) != '\0') goto LAB_0c355304;
        if (uVar7 - 0xd800 < 0x400) {
          iVar4 = FUN_0c35272c(&pbStack_3c,0x5c);
          if ((iVar4 != 0) && (iVar4 = FUN_0c35272c(&pbStack_3c,0x75), iVar4 != 0)) {
            iVar4 = FUN_0c355020(param_1,&pbStack_3c,unaff_r5);
            if (*(char *)(param_1 + 0x18) != '\0') goto LAB_0c355304;
            if (iVar4 - 0xdc00U < 0x400) {
              uVar7 = (iVar4 - 0xdc00U | (uVar7 - 0xd800) * 0x400) + 0x10000;
LAB_0c355246:
              FUN_0c352744(&iStack_44,(uVar7 << 6) >> 0x18 | 0xf0);
              FUN_0c352744(&iStack_44,(uVar7 << 0xe) >> 0x1a | 0x80);
              FUN_0c352744(&iStack_44,(uVar7 << 0x14) >> 0x1a | 0x80);
              uVar7 = uVar7 & 0x3f | 0x80;
              goto LAB_0c3551d4;
            }
          }
          uVar8 = 9;
          goto LAB_0c3552e4;
        }
        if (uVar7 < 0x80) {
          uVar7 = uVar7 & 0xff;
        }
        else {
          unaff_r5 = (byte *)(uVar7 >> 6);
          if (uVar7 < 0x800) {
            uVar6 = ((uint)unaff_r5 | 0xffffffc0) & 0xff;
          }
          else {
            if (0xffff < uVar7) {
              if (0x10ffff < uVar7) {
                uVar5 = 0x73;
                uVar3 = 0x2c70a096;
                goto LAB_0c3552d4;
              }
              goto LAB_0c355246;
            }
            FUN_0c352744(&iStack_44,(uVar7 << 0xc) >> 0x18 | 0xe0);
            uVar6 = (uint)unaff_r5 & 0x3f | 0x80;
          }
          FUN_0c352744(&iStack_44,uVar6);
          uVar7 = uVar7 & 0x3f | 0x80;
        }
      }
      else {
        func_0x0c469c48(&pbStack_3c);
      }
    }
    else {
      if (bVar1 == 0x22) {
        func_0x0c469c48(&pbStack_3c);
        FUN_0c352744(&iStack_44,0);
        iVar4 = iStack_40;
        if (*(char *)(param_1 + 0x18) == '\0') {
          uVar5 = FUN_0c355148(iStack_44,iStack_40);
          FUN_0c3550c8(param_3,uVar5,iVar4 + -1);
        }
        goto LAB_0c355304;
      }
      if (bVar1 < 0x20) {
        unaff_r5 = pbStack_3c;
        if (bVar1 == 0) {
          if (*(char *)(param_1 + 0x18) != '\0') {
            uVar5 = 0x37d;
            goto LAB_0c355192;
          }
          uVar8 = 0xb;
        }
        else {
          if (*(char *)(param_1 + 0x18) != '\0') {
            uVar5 = 0x37f;
            goto LAB_0c355192;
          }
          uVar8 = 10;
        }
        *(undefined1 *)(param_1 + 0x18) = uVar8;
        *(int *)(param_1 + 0x1c) = (int)pbStack_3c - iStack_38;
        goto LAB_0c355304;
      }
      uVar7 = (uint)*pbStack_3c;
      pbStack_3c = pbStack_3c + 1;
    }
LAB_0c3551d4:
    FUN_0c352744(&iStack_44,uVar7);
  } while( true );
}


