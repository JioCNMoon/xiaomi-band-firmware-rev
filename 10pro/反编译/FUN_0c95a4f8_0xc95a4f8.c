// FUN_0c95a4f8 @ 0xc95a4f8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c95a4f8(int param_1,undefined4 param_2,int param_3)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 in_stack_00000008;
  undefined1 in_stack_0000000c;
  
  if (param_3 == 0) {
    FUN_0c8cb8d4(param_1,0);
    iVar4 = FUN_0c8c91e4(param_1);
    if (iVar4 == 0) {
      func_0x0ca00540(*(undefined4 *)(param_1 + 0x14),0x10);
      in_stack_00000008 = 0;
      iVar4 = func_0x0ca01348(*(undefined4 *)(param_1 + 0x14),&stack0x00000008);
      *(int *)(param_1 + 0x25c) = iVar4;
      *(int *)(iVar4 + 0x18) = param_1;
      func_0x0ca000e8(*(undefined4 *)(param_1 + 0x25c),9,0,0);
      func_0x0ca002d0(*(undefined4 *)(param_1 + 0x25c),&UNK_0ca130a5,0,param_1);
      func_0x0ca00250(*(undefined4 *)(param_1 + 0x25c),0);
      func_0x0ca000c0(*(undefined4 *)(param_1 + 0x25c),0x4010);
      func_0x0ca00540(*(undefined4 *)(param_1 + 0x25c),0x40);
      func_0x0ca00540(*(undefined4 *)(param_1 + 0x25c),0x20);
      in_stack_0000000c = 0;
      uVar2 = func_0x0ca01348(*(undefined4 *)(param_1 + 0x25c),&stack0x0000000c);
      func_0x0ca00540(uVar2,2);
      func_0x0ca000c0(uVar2,0x6c000);
      func_0x0ca007d8(uVar2,4,2);
      func_0x0ca000f0(param_1 + 0x2d4);
      func_0x0ca00520(param_1 + 0x2d4,0x7fff);
      func_0x0ca000f0(param_1 + 0x2e0);
      *(undefined4 *)(param_1 + 0x2d0) = uVar2;
      uVar2 = func_0x0ca00608(&UNK_0ca12d1d,3000,param_1);
      *(undefined4 *)(param_1 + 0x260) = uVar2;
      uVar2 = func_0x0ca00608(&UNK_0ca12a49,8,param_1);
      *(undefined4 *)(param_1 + 0x264) = uVar2;
      func_0x0ca00aa0();
      func_0x0ca00aa0(*(undefined4 *)(param_1 + 0x260));
      *(undefined4 *)(param_1 + 0x304) = 0x3f800000;
      *(undefined4 *)(param_1 + 0x308) = 0x3f800000;
      *(undefined4 *)(param_1 + 0x31c) = 0;
      *(undefined4 *)(param_1 + 800) = 0;
      *(undefined4 *)(param_1 + 0x310) = 0;
      *(undefined4 *)(param_1 + 0x314) = 0;
      *(undefined4 *)(param_1 + 0x330) = 0x3f4ccccd;
      *(undefined4 *)(param_1 + 0x324) = 0x40a00000;
      *(undefined1 *)(param_1 + 0x30c) = 0;
      *(undefined4 *)(param_1 + 0x318) = 0;
      iVar4 = FUN_0c96fbec(0x2cb3f80c);
      if (iVar4 != *(int *)(param_1 + 0x2c0)) {
        if ((iVar4 < 0) || (*(int *)(param_1 + 0x26c) - *(int *)(param_1 + 0x268) >> 2 <= iVar4)) {
          FUN_0c9089b4(1,0x2cca7a18,0x2cca79f4,iVar4);
        }
        *(int *)(param_1 + 0x2c0) = iVar4;
        *(undefined1 *)(param_1 + 0x2c4) = 1;
      }
      iVar4 = FUN_0c96fdd0(0x2cb96a90);
      if (iVar4 == 0) {
        func_0x0ca00aa0();
      }
      else {
        func_0x0ca00430(*(undefined4 *)(param_1 + 0x260));
      }
      *(char *)(param_1 + 0x2c5) = (char)iVar4;
      iVar4 = FUN_0c96fbec(0x2cca7a98);
      if (-1 < iVar4) {
        func_0x0ca008c8(*(undefined4 *)(param_1 + 0x260));
      }
      iVar4 = FUN_0c96fdd0(0x2cbab0a0);
      if (iVar4 == 0) {
        func_0x0ca000c0(*(undefined4 *)(param_1 + 0x2d0),1);
      }
      else {
        func_0x0ca00540();
      }
      *(char *)(param_1 + 0x2c6) = (char)iVar4;
      uVar1 = FUN_0c96fdd0(0x2cbab0a0);
      *(undefined1 *)(param_1 + 0x2c7) = uVar1;
      FUN_0c951260(param_1);
      iVar4 = FUN_0c96fdd0(0x2cb96a90);
      if (iVar4 == 0) {
        uVar2 = 3;
      }
      else {
        uVar2 = 0xc;
      }
      func_0x0ca00ea0(*(undefined4 *)(param_1 + 0x25c),uVar2);
      *(char *)(param_1 + 0x2cc) = (char)iVar4;
      iVar4 = FUN_0c965904(0x2cca7ab8);
      if (iVar4 == 0) {
        iVar4 = FUN_0c965938(0x2cca7ab8);
        if (iVar4 == 0) {
          uVar2 = FUN_0c96fbec(0x2cca7ab8);
          uVar2 = FUN_0c8d0350(param_1,uVar2);
          FUN_0c8cf1ec(param_1,0xea,uVar2,0);
        }
        else {
          uVar2 = FUN_0c96fbec(0x2cca7ab8);
          FUN_0c8cf1ec(param_1,0xea,uVar2,1);
        }
      }
      iVar4 = FUN_0c965904(0x2cca7ab8);
      if (iVar4 == 0) {
        iVar4 = FUN_0c965938(0x2cca7ab8);
        if (iVar4 == 0) {
          uVar2 = FUN_0c96fbec(0x2cca7ab8);
          uVar2 = FUN_0c8d0350(param_1,uVar2);
          FUN_0c8cf1ec(param_1,0xe4,uVar2,0);
        }
        else {
          uVar2 = FUN_0c96fbec(0x2cca7ab8);
          FUN_0c8cf1ec(param_1,0xe4,uVar2,1);
        }
      }
      iVar4 = FUN_0c96fdd0(0x2cbab0a0);
      if (iVar4 == 0) {
        func_0x0ca00540(*(undefined4 *)(param_1 + 0x25c),0x10);
      }
      else {
        func_0x0ca000c0();
      }
      *(char *)(param_1 + 0x2cd) = (char)iVar4;
      uVar2 = FUN_0c9704d8(0x2cca7a84);
      *(undefined4 *)(param_1 + 0x294) = uVar2;
      uVar3 = FUN_0c9704d8(0x2cca7aa0);
      uVar2 = _FUN_0c95a800;
      *(undefined4 *)(param_1 + 0x298) = uVar3;
      iVar4 = FUN_0c96fbec(uVar2);
      if (-1 < iVar4) {
        uVar2 = FUN_0c8d0350(param_1);
        *(undefined4 *)(param_1 + 0x29c) = uVar2;
      }
      FUN_0c950cc8(param_1,0x2cca7ab4);
      FUN_0c15d974(param_1 + 0x2b4,0x2ccbacd0);
      return 0;
    }
  }
  else {
    iVar4 = 3;
  }
  return iVar4;
}


