// FUN_0c81c39c @ 0xc81c39c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c900a1c) */

uint FUN_0c81c39c(uint param_1)

{
  bool bVar1;
  uint uVar2;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int iVar3;
  undefined4 uVar4;
  undefined4 unaff_r7;
  undefined4 in_lr;
  char cVar5;
  uint uVar6;
  
  iVar3 = *(int *)(param_1 + 0xa8);
  uVar2 = param_1;
  if (((iVar3 != 0) && (uVar2 = FUN_0ca4ea60(iVar3,0x2ccaeb98), uVar2 == 0)) &&
     (uVar2 = FUN_0ca4ea60(iVar3,0x2ccaf50c), uVar2 != 0)) {
    uVar4 = *(undefined4 *)(param_1 + 0xa0);
    uVar2 = FUN_0ca4ea60(uVar4,0x2ccaf514);
    if (uVar2 == 0) {
      iVar3 = FUN_0ca4ea60(uVar4,0x2ccaf524);
      if (iVar3 != 0) {
        uVar6 = uVar2;
        iVar3 = FUN_0ca4ea60(*(undefined4 *)(param_1 + 0xac),0x2cd0731c);
        if (iVar3 != 0) {
          uVar2 = 1;
        }
        cVar5 = (char)uVar2;
        if (iRam201196c4 == 0) {
          uVar2 = 0;
        }
        else {
          FUN_0c8f8d00(cVar5 == '\x01');
          *(char *)(iRam201196c4 + 4) = cVar5;
          FUN_0ca4ef40(6,0,0x2ccd714c,0x2ccd6b9c,0x2ce055f8,4,uVar2,uVar6);
          FUN_0c8f7474(9,0);
          FUN_0ca4ef40(6,0,0x2cc4ebe0,0x2ccd6b9c,0x2ce056d0);
          if (iRam201196c4 != 0) {
            FUN_0c9008e0(4);
          }
          uVar2 = 1;
        }
        return uVar2;
      }
      iVar3 = FUN_0ca4ea60(uVar4,0x2ccaf52c);
      if (iVar3 != 0) {
        iVar3 = FUN_0ca4ea60(*(undefined4 *)(param_1 + 0xac),0x2cd0731c);
        if (iVar3 == 0) {
          FUN_0c8f6b54();
          return 1;
        }
        FUN_0c8f6b54(1);
        return 1;
      }
      uVar2 = FUN_0ca4ea60(uVar4,0x2ccaf53c);
      if (uVar2 != 0) {
        iVar3 = FUN_0ca4ea60(*(undefined4 *)(param_1 + 0xac),0x2cd0731c);
        bVar1 = iVar3 == 0;
        uVar4 = 0x2cbbdb54;
        FUN_0ca4ef40(6,0,0x2ccd5bf4,0x2cbbdb54,0x2ce0491c,bVar1,unaff_r4,unaff_r5,unaff_r7,in_lr);
        iVar3 = FUN_0c54e7ac(bVar1);
        if (-1 < iVar3) {
          uVar4 = 0x20118fb0;
        }
        if (-1 < iVar3) {
          *(bool *)uVar4 = bVar1;
        }
        return (uint)(iVar3 == 0);
      }
    }
  }
  return uVar2;
}


