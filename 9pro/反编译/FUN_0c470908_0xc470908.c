// FUN_0c470908 @ 0xc470908  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c470908(undefined4 param_1,undefined1 *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  iVar1 = FUN_0c083584(param_1,0x2c751a6b,param_3,param_4,param_4);
  if ((iVar1 != 0) && (iVar1 = FUN_0c065b16(*(undefined4 *)(iVar1 + 0x10)), iVar1 != 0)) {
    iVar1 = 1;
  }
  *param_2 = (char)iVar1;
  iVar1 = FUN_0c083584(param_1,0x2c751a79);
  if (iVar1 != 0) {
    iVar1 = FUN_0c065b16(*(undefined4 *)(iVar1 + 0x10));
  }
  *(int *)(param_2 + 4) = iVar1;
  iVar1 = FUN_0c083584(param_1,0x2c751a7f);
  if (iVar1 == 0) {
    uVar5 = 0x2c79a56b;
  }
  else {
    iVar2 = func_0x0c434888(*(undefined4 *)(iVar1 + 0x10));
    if (iVar2 != 0) {
      uVar5 = FUN_0c065b16(*(undefined4 *)(iVar1 + 0x10));
      *(undefined4 *)(param_2 + 8) = uVar5;
    }
    iVar1 = FUN_0c083584(param_1,0x2c751a8a);
    if (iVar1 == 0) {
      uVar5 = 0x2c79a58d;
    }
    else {
      iVar3 = func_0x0c434888(*(undefined4 *)(iVar1 + 0x10));
      if (iVar3 != 0) {
        uVar5 = FUN_0c065b16(*(undefined4 *)(iVar1 + 0x10));
        *(undefined4 *)(param_2 + 0xc) = uVar5;
      }
      iVar1 = FUN_0c083584(param_1,0x2c751a93);
      if (iVar1 != 0) {
        iVar4 = func_0x0c434888(*(undefined4 *)(iVar1 + 0x10));
        if (iVar4 != 0) {
          uVar5 = FUN_0c065b16(*(undefined4 *)(iVar1 + 0x10));
          *(undefined4 *)(param_2 + 0x10) = uVar5;
        }
        if (param_3 == 0) {
          return;
        }
        *(bool *)param_3 = iVar4 != 0 && (iVar3 != 0 && iVar2 != 0);
        return;
      }
      uVar5 = 0x2c79a5ad;
    }
  }
  FUN_0c06b0e8(3,uVar5,0x2c69dc67,_FUN_0c4709dc);
  return;
}


