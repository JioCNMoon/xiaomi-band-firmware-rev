// FUN_0cb2a66c @ 0xcb2a66c  (thumb)

int FUN_0cb2a66c(undefined4 param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  uVar6 = param_2;
  FUN_0cb2a138(0x2cd174e8,0x2cbbff2c,0x2cd174d8,0x2ce93748,0x12,param_1,param_2);
  uVar3 = 0;
  uVar5 = 0xffff;
  do {
    if (7 < uVar3) {
      if (uVar5 < 8) {
        FUN_0cb2a138(0x2cd1755c,0x2cbbff2c,0x2cd174d8,0x2ce93748,0x30,uVar5,uVar6);
        *(undefined4 *)(uVar5 * 0x3c + 0x2014b630) = 0;
        iVar2 = FUN_0c61c1d8(param_2);
        *(int *)(uVar5 * 0x3c + 0x2014b630) = iVar2;
        if (iVar2 != 0) {
          *(undefined4 *)(uVar5 * 0x3c + 0x2014b638) = 1;
          *(uint *)(uVar5 * 0x3c + 0x2014b634) = param_2;
          func_0x0cbbb0c0(uVar5 * 0x3c + 0x2014b63c,param_1);
          iVar2 = *(int *)(uVar5 * 0x3c + 0x2014b630);
        }
      }
      else {
        iVar2 = 0;
      }
      return iVar2;
    }
    if (*(int *)(uVar3 * 0x3c + 0x2014b638) == 0) {
      if (8 < uVar5) {
        uVar5 = uVar3;
      }
    }
    else {
      iVar4 = uVar3 * 0x3c + 0x2014b63c;
      uVar1 = func_0x0cbbb1f8(param_1);
      iVar2 = FUN_0ca4ed90(iVar4,param_1,uVar1);
      if (iVar2 == 0) {
        FUN_0cb2a138(0x2cd17520,0x2cbbff2c,0x2cd174d8,0x2ce93748,0x1b,uVar3,uVar6);
        if (param_2 <= *(uint *)(uVar3 * 0x3c + 0x2014b634)) {
          return *(int *)(uVar3 * 0x3c + 0x2014b630);
        }
        FUN_0c61c250(*(undefined4 *)(uVar3 * 0x3c + 0x2014b630));
        *(undefined4 *)(uVar3 * 0x3c + 0x2014b634) = 0;
        *(undefined4 *)(uVar3 * 0x3c + 0x2014b638) = 0;
        func_0x0cbbb510(iVar4,0,0x30);
        iVar2 = FUN_0c61c1d8(param_2);
        *(int *)(uVar3 * 0x3c + 0x2014b630) = iVar2;
        if (iVar2 != 0) {
          *(uint *)(uVar3 * 0x3c + 0x2014b634) = param_2;
          *(undefined4 *)(uVar3 * 0x3c + 0x2014b638) = 1;
          func_0x0cbbb0c0(iVar4,param_1);
          return *(int *)(uVar3 * 0x3c + 0x2014b630);
        }
      }
    }
    uVar3 = uVar3 + 1;
  } while( true );
}


