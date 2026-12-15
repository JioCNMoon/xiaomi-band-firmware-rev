// FUN_0c9062b0 @ 0xc9062b0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c90ed6e) */

undefined4 FUN_0c9062b0(void)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iStack_90;
  undefined *puStack_8c;
  undefined *puStack_80;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_18;
  
  uStack_18 = 0x2ce05ca8;
  FUN_0ca4ef40(6,0,0x2ccd83b8,0x2ccd82d4);
  iVar2 = iRam200eb664;
  for (pbVar1 = (byte *)func_0x0c597308(0x200eb6ec); pbVar1 != (byte *)0x0;
      pbVar1 = (byte *)func_0x0c597628(0x200eb6ec,pbVar1)) {
    if (iVar2 == *(int *)(pbVar1 + 4)) {
      if (*(int *)(pbVar1 + 0x34) != 0) {
        if (*pbVar1 == bRam200eb660) {
          FUN_0ca4ef40(6,0,0x2ccd9ef8,0x2ccd9a68,0x2ce064a8,*(undefined4 *)(pbVar1 + 4),
                       *(undefined4 *)(pbVar1 + 8));
          iVar2 = func_0x0c597308(0x200eb6ec);
          if (iVar2 == 0) {
            return 1;
          }
          do {
            if (*(uint *)(iVar2 + 8) < *(uint *)(pbVar1 + 8)) {
              func_0x0c5970c8(0x200eb6ec,pbVar1,iVar2);
              return 1;
            }
            iVar2 = func_0x0c597628(0x200eb6ec);
          } while (iVar2 != 0);
          return 1;
        }
        FUN_0ca4ef40(6,0,0x2ccd9ec8,0x2ccd9a68,0x2ce064a8,iRam200eb664,*pbVar1,bRam200eb660);
        FUN_0c90e2b4(pbVar1);
        iVar2 = FUN_0c90db90(0x200eb660);
        goto joined_r0x0c90ece8;
      }
      FUN_0ca4ef40(6,0,0x2ccd9d30,0x2ccd9a68,0x2ce06494,iVar2);
      FUN_0c90e2b4(pbVar1);
      break;
    }
  }
  iVar2 = FUN_0c90db90(0x200eb660);
  FUN_0ca4ef40(6,0,0x2ccd9f1c,0x2ccd9a68,0x2ce064a8,iRam200eb664,iRam200eb668);
  FUN_0c912128(0x200eb6ec);
  FUN_0c911c9c(0x200eb660);
joined_r0x0c90ece8:
  if (iVar2 == 0) {
    return 0;
  }
  if (cRam200eb6d4 != '\0') {
    if (bRam200eb660 != 0) {
      FUN_0c90e078();
      return 1;
    }
    if (iRam200eb668 == 0xc) {
      return 1;
    }
    uRam200eb6e4 = (uint)bRam200eb660;
    bRam200eb6e8 = bRam200eb660;
    uVar3 = func_0x0c597308(0x200eb6ec);
    while (uVar3 != 0) {
      while( true ) {
        iVar5 = *(int *)(uVar3 + 8);
        if (iVar5 == 4) {
          iVar5 = *(int *)(uVar3 + 8);
          uRam200eb6e4 = uVar3;
        }
        if (iVar5 == 6) break;
        uVar3 = func_0x0c597628(0x200eb6ec);
        if (uVar3 == 0) goto LAB_0c90edc2;
      }
      bRam200eb6e8 = 1;
      uVar3 = func_0x0c597628(0x200eb6ec);
    }
LAB_0c90edc2:
    iVar5 = FUN_0c8a68b8();
    if (iVar5 == 0) {
      FUN_0ca4ef40(6,0,0x2ccd9f6c,0x2ccd9a68,0x2ce06414);
      iRam200eb6e0 = iRam200eb6dc;
      iVar5 = func_0x0c595b18(0x200eb6ec);
      if (iVar5 == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = func_0x0c5961e0(0x200eb6ec);
        if (iVar5 == 0) {
          FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccd9a68,0x2ce06588,0x2ccfddb8);
        }
      }
      if (((iRam200eb6e0 == 0) || (iVar4 = FUN_0c90d9ec(), iVar4 == 0)) ||
         (uRam200eb6e9 = false, iVar2 == iVar4)) {
        uRam200eb6e9 = iVar2 == iVar5;
      }
      if (iRam200eb6d8 != 0) {
        func_0x0c595ea0();
      }
      if (cRam200eb6d4 != '\x02') {
        if ((cRam200eb6d4 == '\x01') && (func_0x0c5966b0(0,&UNK_0c90e5e5), iRam200eb6d8 != 0)) {
          func_0x0c596ec8();
          iRam200eb6d8 = 0;
        }
        cRam200eb6d4 = '\x02';
      }
      if (((iRam200eb6dc != 0) && (*(int *)(iRam200eb6dc + 0x34) != 0)) &&
         (func_0x0c596cf0(*(int *)(iRam200eb6dc + 0x34),1), iRam200eb6b8 != 0)) {
        func_0x0c596038();
      }
      if (((iRam200eb6c4 != 0) && (*(int *)(iRam200eb6c4 + 0x34) != 0)) &&
         (func_0x0c596cf0(*(int *)(iRam200eb6c4 + 0x34),1), iRam200eb6b8 != 0)) {
        func_0x0c596038();
      }
      iRam200eb6c4 = iVar2;
      func_0x0c595d30(&iStack_90);
      uStack_68 = 0;
      puStack_8c = &UNK_0c90e5e5;
      uStack_64 = 0xcf000000;
      uStack_60 = 0x44bb8000;
      uStack_5c = 0x5dc;
      puStack_80 = &UNK_0c90e1b5;
      iStack_90 = iVar2;
      func_0x0c597680(&iStack_90);
      return 1;
    }
    FUN_0ca4ef40(6,0,0x2ccd9f40,0x2ccd9a68,0x2ce06414);
    return 1;
  }
  iVar2 = FUN_0c8a68b8();
  if (iVar2 == 0) {
    FUN_0c90df1c();
  }
  else {
    FUN_0ca4ef40(6,0,0x2ccd9c78,0x2ccd9a68,0x2ce06554);
  }
  if ((cRam200eb6c1 == '\0') && (iRam200eb6bc == 0)) {
    iVar2 = func_0x0c597308(0x200eb6ec);
    if (iVar2 != 0) {
      iVar5 = 0;
      do {
        if (*(char *)(iVar2 + 0x28) != '\0') {
          iVar5 = iVar5 + 1;
        }
        iVar2 = func_0x0c597628(0x200eb6ec);
      } while (iVar2 != 0);
      if (0 < iVar5) {
        FUN_0c90daa4();
        goto LAB_0c90ed54;
      }
    }
    FUN_0ca4ef40(6,0,0x2ccd9e8c,0x2ccd9a68,0x2ce0653c);
  }
LAB_0c90ed54:
  if (((iRam200eb664 == 9) && (iRam200eb668 == 0xb)) && (cRam200eb6c1 != '\0')) {
    FUN_0c90e7bc();
  }
  return 1;
}


