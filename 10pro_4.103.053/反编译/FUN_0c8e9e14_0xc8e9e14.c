// FUN_0c8e9e14 @ 0xc8e9e14  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c19fc90) */

void FUN_0c8e9e14(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined1 auStack_84 [4];
  int iStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_38;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  
  iVar2 = FUN_0c19d6c0(param_2,0xffffffff);
  uVar6 = 0xffffffff;
  if (iVar2 == 5) {
    FUN_0c19e420(param_2,0xffffffff,0x2cbbe528);
    iVar2 = FUN_0c8e5f50(param_2,0xffffffff);
    FUN_0c19d3c4(param_2,0xfffffffe);
    FUN_0c19e420(param_2,0xffffffff,0x2cc2659c);
    iVar3 = FUN_0c8e5f50(param_2,0xffffffff);
    FUN_0c19d3c4(param_2,0xfffffffe);
    FUN_0c19e420(param_2,0xffffffff,0x2ccd0c4c);
    iVar4 = FUN_0c8e5f50(param_2,0xffffffff);
    FUN_0c19d3c4(param_2,0xfffffffe);
    if (*(int *)(param_1 + 0x3c) != 0) {
      func_0x0c597748();
      *(undefined4 *)(param_1 + 0x3c) = 0;
    }
    if (*(int *)(param_1 + 0x38) != 0) {
      func_0x0c597748();
      *(undefined4 *)(param_1 + 0x38) = 0;
    }
    if (*(int *)(param_1 + 0x34) != 0) {
      func_0x0c597748();
      *(undefined4 *)(param_1 + 0x34) = 0;
    }
    if (iVar2 != 0) {
      uVar6 = FUN_0c88d808(param_1);
      func_0x0c5963e8(uVar6,iVar2);
      func_0x0c595ed8(uVar6,&iStack_30);
      func_0x0c595e38(uVar6,-iStack_30,-iStack_2c);
      *(undefined4 *)(param_1 + 0x34) = uVar6;
      uStack_38 = 0x1c20;
      FUN_0c88d8c4(uVar6,0,0x5a0);
    }
    if (iVar3 == 0) {
      uVar5 = 60000;
    }
    else {
      uVar6 = FUN_0c88d808(param_1);
      func_0x0c5963e8(uVar6,iVar3);
      func_0x0c595ed8(uVar6,&iStack_30);
      func_0x0c595e38(uVar6,-iStack_30,-iStack_2c);
      *(undefined4 *)(param_1 + 0x38) = uVar6;
      uStack_38 = 0xe10;
      FUN_0c88d8c4(uVar6,0);
      uVar5 = 1000;
    }
    if (iVar4 != 0) {
      uVar6 = FUN_0c88d808(param_1);
      func_0x0c5963e8(uVar6,iVar4);
      func_0x0c595ed8(uVar6,&iStack_30);
      func_0x0c595e38(uVar6,-iStack_30,-iStack_2c);
      *(undefined4 *)(param_1 + 0x3c) = uVar6;
      uStack_38 = 0xe10;
      FUN_0c88d8c4(uVar6,0,60000);
      uVar5 = 1000;
    }
    if (uVar5 < *(uint *)(param_1 + 0x40)) {
      *(uint *)(param_1 + 0x40) = uVar5;
      func_0x0c596bf0(*(undefined4 *)(param_1 + 0x44));
    }
    if (((*(int *)(param_1 + 0x34) == 0) && (*(int *)(param_1 + 0x38) == 0)) &&
       (*(int *)(param_1 + 0x3c) == 0)) {
      func_0x0c595ea0(*(undefined4 *)(param_1 + 0x44));
    }
    else {
      func_0x0c596148();
    }
    iVar2 = FUN_0ca61a5c(1,&iStack_30);
    if (iVar2 == 0) {
      piVar1 = (int *)FUN_0ca52f6c(&iStack_30);
      if (piVar1 != (int *)0x0) {
        iVar2 = *piVar1 * 1000;
        if (*(uint *)(param_1 + 0x40) < 1000) {
          iVar2 = iVar2 + iStack_28 / 1000000;
        }
        if (*(int *)(param_1 + 0x3c) != 0) {
          FUN_0c88d840(*(int *)(param_1 + 0x3c),iVar2);
        }
        if (*(int *)(param_1 + 0x38) != 0) {
          FUN_0c88d840(*(int *)(param_1 + 0x38),*piVar1 + piVar1[1] * 0x3c);
        }
        if (*(int *)(param_1 + 0x34) != 0) {
          FUN_0c88d840(*(int *)(param_1 + 0x34),piVar1[1] + piVar1[2] * 0x3c);
        }
        return;
      }
      uVar6 = 0x11d;
      uStack_38 = 0x2ccc147c;
    }
    else {
      uVar6 = 0x117;
      uStack_38 = 0x2ccc1464;
    }
    func_0x0c596c78(3,0x2ccc1410,uVar6,0x2cdf9fec);
    return;
  }
  iVar2 = FUN_0c1a5a10(param_2,0,auStack_84);
  if (iVar2 != 0) {
    FUN_0c1a5c80(param_2,0x2cc0909c,auStack_84);
    iVar2 = func_0x0c597140(uStack_7c,0x2cbf74bc);
    if (iVar2 == 0) {
      uVar6 = 0xfffffffe;
    }
    if (iStack_80 == 0) {
      iVar2 = FUN_0c19fa08(param_2,auStack_84);
      if (iVar2 == 0) {
        iStack_80 = 0x2cd72bec;
      }
      else {
        iStack_80 = FUN_0c19dd60(param_2,0xffffffff,0);
      }
    }
    FUN_0c19fbac(param_2,0x2cbbccd8,uVar6,iStack_80,0x2cccef40);
    return;
  }
  FUN_0c19fbac(param_2,0x2cbbcca0,0xffffffff,0x2cccef40);
  return;
}


