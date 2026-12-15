// FUN_0c84be28 @ 0xc84be28  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c84be28(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  undefined1 auStack_90 [60];
  int iStack_54;
  
  if (param_1 == 0) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = *(int **)(param_1 + 4);
    if ((piVar6 == (int *)0x0) && (piVar6 = *(int **)(param_1 + 8), piVar6 != (int *)0x0)) {
      piVar6 = (int *)*piVar6;
    }
  }
  uVar1 = FUN_0c90820c();
  func_0x0c596f60(param_2,0);
  if (*(int *)(param_1 + 8) == 0) {
    func_0x0c596e18(auStack_90,0,0x70);
  }
  else {
    func_0x0c595e30();
  }
  if (piVar6 == (int *)0x0) {
    func_0x0c596798(param_2,0x2ccb4e04,0);
    uVar1 = FUN_0ca41974(_FUN_0c84c03c);
    uVar1 = FUN_0c5f96d8(param_2,uVar1,0,0,0);
    func_0x0c596f60(uVar1,0,0);
    FUN_0c5f9860(uVar1,0xffffff);
    FUN_0ca4ef40(4,0,0x2ccbc030,0x2ccbb310,0x2cdefb54);
  }
  else {
    if (iStack_54 == 0) {
      func_0x0c596798(param_2,0x2ccb4e04,0);
      uVar2 = FUN_0ca41974(_FUN_0c84c03c);
    }
    else {
      func_0x0c596798(param_2,iStack_54,0);
      uVar2 = FUN_0ca41974(_FUN_0c84c03c);
    }
    uVar2 = FUN_0c5f96d8(param_2,uVar2,0,0,0);
    func_0x0c596f60(uVar2,0,0);
    FUN_0c5f9860(uVar2,0xffffff);
    uVar3 = (uint)*(ushort *)(piVar6 + 0x60);
    if (uVar3 != 0) {
      if (6 < uVar3) {
        uVar3 = 7;
      }
      uVar2 = func_0x0c595bb0(param_2);
      func_0x0c597388();
      func_0x0c596248(uVar2,0x150,0x200007d1);
      func_0x0c595e38(uVar2,0,0x52);
      func_0x0c596078(uVar2,0xc);
      func_0x0c595b40(uVar2,3);
      func_0x0c5964b8(uVar2,0x20);
      func_0x0c595b00(uVar2,0x40,0x10000);
      func_0x0c596710(uVar2,0xffffff,0x10000);
      func_0x0c596128(uVar2,1);
      func_0x0c595d68(uVar2,0,0);
      *(undefined4 *)(param_1 + 0x14) = uVar2;
      *(uint *)(param_1 + 0x5e4) = uVar3;
      *(undefined1 *)(param_1 + 0xa4) = 0;
      *(undefined1 *)(param_1 + 0xe4) = 0;
      *(undefined1 *)(param_1 + 0x174) = 0;
      *(undefined1 *)(param_1 + 0x1b4) = 0;
      *(undefined1 *)(param_1 + 0x244) = 0;
      *(undefined1 *)(param_1 + 0x284) = 0;
      *(undefined1 *)(param_1 + 0x314) = 0;
      *(undefined1 *)(param_1 + 0x354) = 0;
      *(undefined1 *)(param_1 + 0x3e4) = 0;
      *(undefined1 *)(param_1 + 0x424) = 0;
      *(undefined1 *)(param_1 + 0x4b4) = 0;
      *(undefined1 *)(param_1 + 0x4f4) = 0;
      *(undefined1 *)(param_1 + 0x584) = 0;
      *(undefined1 *)(param_1 + 0x5c4) = 0;
      func_0x0c597338(0);
      uVar4 = 0;
      do {
        uVar5 = uVar4 + 1;
        FUN_0c84b72c(param_1,uVar2,uVar4,uVar3,uVar1);
        if (uVar5 == uVar3) break;
        uVar4 = uVar5;
      } while (uVar5 != 6);
      func_0x0c597338(1);
      FUN_0c84b898(param_1);
      (*(code *)0x2c5665)(param_2,0x23,0);
      return;
    }
    FUN_0ca4ef40(4,0,0x2ccbc018,0x2ccbb310,0x2cdefb54);
  }
  return;
}


