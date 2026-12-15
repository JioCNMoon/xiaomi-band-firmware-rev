// FUN_0c8183fc @ 0xc8183fc  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c900a1c) */

uint FUN_0c8183fc(uint *param_1)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int iVar4;
  undefined4 uVar5;
  undefined4 unaff_r7;
  undefined4 in_lr;
  char cVar6;
  uint uVar7;
  
  uVar2 = *param_1;
  if (*(char *)(uVar2 + 0x9c) == '\0') {
    return uVar2;
  }
  iVar4 = *(int *)(uVar2 + 0xa8);
  uVar3 = uVar2;
  if (((iVar4 != 0) && (uVar3 = FUN_0ca4ea60(iVar4,0x2ccaeb98), uVar3 == 0)) &&
     (uVar3 = FUN_0ca4ea60(iVar4,0x2ccaf50c), uVar3 != 0)) {
    uVar5 = *(undefined4 *)(uVar2 + 0xa0);
    uVar3 = FUN_0ca4ea60(uVar5,0x2ccaf514);
    if (uVar3 == 0) {
      iVar4 = FUN_0ca4ea60(uVar5,0x2ccaf524);
      if (iVar4 != 0) {
        uVar7 = uVar3;
        iVar4 = FUN_0ca4ea60(*(undefined4 *)(uVar2 + 0xac),0x2cd0731c);
        if (iVar4 != 0) {
          uVar3 = 1;
        }
        cVar6 = (char)uVar3;
        if (iRam201196c4 == 0) {
          uVar2 = 0;
        }
        else {
          FUN_0c8f8d00(cVar6 == '\x01');
          *(char *)(iRam201196c4 + 4) = cVar6;
          FUN_0ca4ef40(6,0,0x2ccd714c,0x2ccd6b9c,0x2ce055f8,4,uVar3,uVar7);
          FUN_0c8f7474(9,0);
          FUN_0ca4ef40(6,0,0x2cc4ebe0,0x2ccd6b9c,0x2ce056d0);
          if (iRam201196c4 != 0) {
            FUN_0c9008e0(4);
          }
          uVar2 = 1;
        }
        return uVar2;
      }
      iVar4 = FUN_0ca4ea60(uVar5,0x2ccaf52c);
      if (iVar4 != 0) {
        iVar4 = FUN_0ca4ea60(*(undefined4 *)(uVar2 + 0xac),0x2cd0731c);
        if (iVar4 == 0) {
          FUN_0c8f6b54();
          return 1;
        }
        FUN_0c8f6b54(1);
        return 1;
      }
      uVar3 = FUN_0ca4ea60(uVar5,0x2ccaf53c);
      if (uVar3 != 0) {
        iVar4 = FUN_0ca4ea60(*(undefined4 *)(uVar2 + 0xac),0x2cd0731c);
        bVar1 = iVar4 == 0;
        uVar5 = 0x2cbbdb54;
        FUN_0ca4ef40(6,0,0x2ccd5bf4,0x2cbbdb54,0x2ce0491c,bVar1,unaff_r4,unaff_r5,unaff_r7,in_lr);
        iVar4 = FUN_0c54e7ac(bVar1);
        if (-1 < iVar4) {
          uVar5 = 0x20118fb0;
        }
        if (-1 < iVar4) {
          *(bool *)uVar5 = bVar1;
        }
        return (uint)(iVar4 == 0);
      }
    }
  }
  return uVar3;
}


