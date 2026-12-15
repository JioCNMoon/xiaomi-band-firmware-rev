// FUN_0c49bd9c @ 0xc49bd9c  (thumb)

int FUN_0c49bd9c(int param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  if (*(int *)(param_1 + 8) == 0) {
    FUN_0c439b64(param_1,0);
    iVar4 = FUN_0c43608c(param_1);
    if (iVar4 == 0) {
      func_0x0c5964b8(*(undefined4 *)(param_1 + 8),0x10);
      func_0x0c5964f0(0);
      uVar2 = func_0x0c595bb0(*(undefined4 *)(param_1 + 8));
      *(undefined4 *)(param_1 + 0xac) = uVar2;
      func_0x0c5964f0(1);
      *(int *)(*(int *)(param_1 + 0xac) + 0x18) = param_1;
      func_0x0c597290(*(undefined4 *)(param_1 + 0xac),9,0,0);
      func_0x0c595e50(*(undefined4 *)(param_1 + 0xac),0xc496b6d,0,param_1);
      func_0x0c595b40(*(undefined4 *)(param_1 + 0xac),0);
      func_0x0c596cf0(*(undefined4 *)(param_1 + 0xac),0x4010);
      func_0x0c5964b8(*(undefined4 *)(param_1 + 0xac),0x40);
      func_0x0c5964b8(*(undefined4 *)(param_1 + 0xac),0x20);
      func_0x0c5964f0(0);
      uVar2 = func_0x0c595bb0(*(undefined4 *)(param_1 + 0xac));
      func_0x0c5964f0(1);
      func_0x0c5964b8(uVar2,2);
      func_0x0c596cf0(uVar2,0x6c000);
      func_0x0c595d68(uVar2,4,2);
      func_0x0c5960a0(param_1 + 0x128);
      func_0x0c597358(param_1 + 0x128,0x7fff);
      func_0x0c5960a0(param_1 + 0x134);
      *(undefined4 *)(param_1 + 0x124) = uVar2;
      uVar2 = func_0x0c596ed8(0xc4967d5,3000,param_1);
      *(undefined4 *)(param_1 + 0xb0) = uVar2;
      uVar2 = func_0x0c596ed8(0xc4964f5,8,param_1);
      *(undefined4 *)(param_1 + 0xb4) = uVar2;
      func_0x0c595ea0();
      func_0x0c595ea0(*(undefined4 *)(param_1 + 0xb0));
      *(undefined4 *)(param_1 + 0x158) = 0x3f800000;
      *(undefined4 *)(param_1 + 0x15c) = 0x3f800000;
      *(undefined4 *)(param_1 + 0x184) = 0x3f4ccccd;
      *(undefined4 *)(param_1 + 0x178) = 0x40a00000;
      *(undefined4 *)(param_1 + 0x170) = 0;
      *(undefined4 *)(param_1 + 0x174) = 0;
      *(undefined4 *)(param_1 + 0x164) = 0;
      *(undefined4 *)(param_1 + 0x168) = 0;
      *(undefined1 *)(param_1 + 0x160) = 0;
      *(undefined4 *)(param_1 + 0x16c) = 0;
      iVar3 = FUN_0c4abaac(0x2cd1a488);
      iVar4 = *(int *)(param_1 + 0xc0) - *(int *)(param_1 + 0xbc) >> 2;
      if (iVar3 != *(int *)(param_1 + 0x114)) {
        if ((iVar3 < 0) || (iVar4 <= iVar3)) {
          FUN_0c45f594(1,0x2cc1d564,0x2cc1d540,iVar3,iVar4);
        }
        *(int *)(param_1 + 0x114) = iVar3;
        *(undefined1 *)(param_1 + 0x118) = 1;
      }
      iVar4 = FUN_0c4abc94(0x2cbbcec4);
      if (iVar4 == 0) {
        func_0x0c595ea0();
      }
      else {
        func_0x0c596148(*(undefined4 *)(param_1 + 0xb0));
      }
      *(char *)(param_1 + 0x119) = (char)iVar4;
      iVar4 = FUN_0c4abaac(0x2cc1d63c);
      if (-1 < iVar4) {
        func_0x0c596bf0(*(undefined4 *)(param_1 + 0xb0));
      }
      iVar4 = FUN_0c4abc94(0x2cbbcebc);
      if (iVar4 == 0) {
        func_0x0c596cf0(*(undefined4 *)(param_1 + 0x124),1);
      }
      else {
        func_0x0c5964b8();
      }
      *(char *)(param_1 + 0x11a) = (char)iVar4;
      uVar1 = FUN_0c4abc94(0x2cbbcebc);
      *(undefined1 *)(param_1 + 0x11b) = uVar1;
      FUN_0c494bb0(param_1);
      iVar4 = FUN_0c4abc94(0x2cbbcec4);
      if (iVar4 == 0) {
        uVar2 = 3;
      }
      else {
        uVar2 = 0xc;
      }
      func_0x0c596078(*(undefined4 *)(param_1 + 0xac),uVar2);
      *(char *)(param_1 + 0x120) = (char)iVar4;
      iVar4 = FUN_0c4a5db8(0x2cc1d65c);
      if (iVar4 == 0) {
        iVar4 = FUN_0c4a5dec(0x2cc1d65c);
        if (iVar4 == 0) {
          uVar2 = FUN_0c4abaac(0x2cc1d65c);
          uVar2 = FUN_0c43edd8(param_1,uVar2);
          FUN_0c43dd20(param_1,0xf5,uVar2,0);
        }
        else {
          uVar2 = FUN_0c4abaac(0x2cc1d65c);
          FUN_0c43dd20(param_1,0xf5,uVar2,1);
        }
      }
      iVar4 = FUN_0c4a5db8(0x2cc1d65c);
      if (iVar4 == 0) {
        iVar4 = FUN_0c4a5dec(0x2cc1d65c);
        if (iVar4 == 0) {
          uVar2 = FUN_0c4abaac(0x2cc1d65c);
          uVar2 = FUN_0c43edd8(param_1,uVar2);
          FUN_0c43dd20(param_1,0xee,uVar2,0);
        }
        else {
          uVar2 = FUN_0c4abaac(0x2cc1d65c);
          FUN_0c43dd20(param_1,0xee,uVar2,1);
        }
      }
      iVar4 = FUN_0c4abc94(0x2cbbcebc);
      if (iVar4 == 0) {
        func_0x0c5964b8(*(undefined4 *)(param_1 + 0xac),0x10);
      }
      else {
        func_0x0c596cf0();
      }
      *(char *)(param_1 + 0x121) = (char)iVar4;
      uVar2 = FUN_0c4ac3a0(0x2cc1d620);
      *(undefined4 *)(param_1 + 0xe8) = uVar2;
      uVar2 = FUN_0c4ac3a0(0x2cc1d644);
      *(undefined4 *)(param_1 + 0xec) = uVar2;
      iVar4 = FUN_0c4abaac(0x2cc1d18c);
      if (-1 < iVar4) {
        uVar2 = FUN_0c43edd8(param_1);
        *(undefined4 *)(param_1 + 0xf0) = uVar2;
      }
      FUN_0c493e68(param_1,0x2cc1d658);
      FUN_0c9c2d70(param_1 + 0x108,0x2ccd0554);
      return 0;
    }
  }
  else {
    iVar4 = 3;
  }
  return iVar4;
}


