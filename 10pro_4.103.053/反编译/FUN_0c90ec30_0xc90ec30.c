// FUN_0c90ec30 @ 0xc90ec30  (thumb)

undefined4 FUN_0c90ec30(byte *param_1)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int aiStack_90 [4];
  undefined4 uStack_80;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  
  if (param_1 == (byte *)0x0) {
    FUN_0ca4ef40(3,0,0x2ccd9eb0,0x2ccd9a68,0x2ce064bc);
    return 0;
  }
  iVar6 = *(int *)(param_1 + 4);
  for (pbVar2 = (byte *)func_0x0c597308(0x200eb6ec); pbVar2 != (byte *)0x0;
      pbVar2 = (byte *)func_0x0c597628(0x200eb6ec,pbVar2)) {
    if (iVar6 == *(int *)(pbVar2 + 4)) {
      if (*(int *)(pbVar2 + 0x34) != 0) {
        if (*pbVar2 == *param_1) {
          FUN_0ca4ef40(6,0,0x2ccd9ef8,0x2ccd9a68,0x2ce064a8,*(undefined4 *)(pbVar2 + 4),
                       *(undefined4 *)(pbVar2 + 8));
          iVar6 = func_0x0c597308(0x200eb6ec);
          if (iVar6 == 0) {
            return 1;
          }
          do {
            if (*(uint *)(iVar6 + 8) < *(uint *)(pbVar2 + 8)) {
              func_0x0c5970c8(0x200eb6ec,pbVar2,iVar6);
              return 1;
            }
            iVar6 = func_0x0c597628(0x200eb6ec);
          } while (iVar6 != 0);
          return 1;
        }
        FUN_0ca4ef40(6,0,0x2ccd9ec8,0x2ccd9a68,0x2ce064a8,*(undefined4 *)(param_1 + 4),*pbVar2,
                     *param_1);
        FUN_0c90e2b4(pbVar2);
        iVar6 = FUN_0c90db90(param_1);
        goto joined_r0x0c90ece8;
      }
      FUN_0ca4ef40(6,0,0x2ccd9d30,0x2ccd9a68,0x2ce06494,iVar6);
      FUN_0c90e2b4(pbVar2);
      break;
    }
  }
  iVar6 = FUN_0c90db90(param_1);
  FUN_0ca4ef40(6,0,0x2ccd9f1c,0x2ccd9a68,0x2ce064a8,*(undefined4 *)(param_1 + 4),
               *(undefined4 *)(param_1 + 8));
  FUN_0c912128(0x200eb6ec);
  FUN_0c911c9c(param_1);
joined_r0x0c90ece8:
  if (iVar6 == 0) {
    return 0;
  }
  if (cRam200eb6d4 != '\0') {
    bVar1 = *param_1;
    if (bVar1 != 0) {
      FUN_0c90e078();
      return 1;
    }
    if (*(int *)(param_1 + 8) == 0xc) {
      return 1;
    }
    uRam200eb6e4 = (uint)bVar1;
    bRam200eb6e8 = bVar1;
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
         (uRam200eb6e9 = false, iVar6 == iVar4)) {
        uRam200eb6e9 = iVar6 == iVar5;
      }
      if (iRam200eb6d8 != 0) {
        func_0x0c595ea0();
      }
      if (cRam200eb6d4 != '\x02') {
        if ((cRam200eb6d4 == '\x01') && (func_0x0c5966b0(0,0xc90e5e5), iRam200eb6d8 != 0)) {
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
      iRam200eb6c4 = iVar6;
      func_0x0c595d30(aiStack_90);
      uStack_68 = 0;
      aiStack_90[1] = 0xc90e5e5;
      uStack_64 = 0xcf000000;
      uStack_60 = 0x44bb8000;
      uStack_5c = 0x5dc;
      uStack_80 = 0xc90e1b5;
      aiStack_90[0] = iVar6;
      func_0x0c597680(aiStack_90);
      return 1;
    }
    FUN_0ca4ef40(6,0,0x2ccd9f40,0x2ccd9a68,0x2ce06414);
    return 1;
  }
  iVar6 = FUN_0c8a68b8();
  if (iVar6 == 0) {
    FUN_0c90df1c();
  }
  else {
    FUN_0ca4ef40(6,0,0x2ccd9c78,0x2ccd9a68,0x2ce06554);
  }
  if ((cRam200eb6c1 == '\0') && (iRam200eb6bc == 0)) {
    iVar6 = func_0x0c597308(0x200eb6ec);
    if (iVar6 != 0) {
      iVar5 = 0;
      do {
        if (*(char *)(iVar6 + 0x28) != '\0') {
          iVar5 = iVar5 + 1;
        }
        iVar6 = func_0x0c597628(0x200eb6ec);
      } while (iVar6 != 0);
      if (0 < iVar5) {
        FUN_0c90daa4();
        goto LAB_0c90ed54;
      }
    }
    FUN_0ca4ef40(6,0,0x2ccd9e8c,0x2ccd9a68,0x2ce0653c);
  }
LAB_0c90ed54:
  if (((*(int *)(param_1 + 4) == 9) && (*(int *)(param_1 + 8) == 0xb)) && (cRam200eb6c1 != '\0')) {
    FUN_0c90e7bc();
  }
  return 1;
}


