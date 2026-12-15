// FUN_0cabb982 @ 0xcabb982  (thumb)

undefined4 FUN_0cabb982(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined1 uStack_29;
  undefined4 uStack_28;
  undefined2 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_29 = (undefined1)param_4;
  uStack_24 = (undefined2)param_4;
  uStack_28 = param_4;
  uStack_20 = param_4;
  uStack_1c = param_4;
  uStack_18 = param_4;
  uStack_14 = param_4;
  iVar1 = FUN_0cab2c14();
  if (iVar1 == 0) {
    iVar1 = FUN_0caaf2b4(0x2cd0745c);
    if (iVar1 != 0) {
      FUN_0c1e805c(0x2cd0c1ac,0x2ce46e68,param_1);
    }
  }
  else {
    iVar1 = *(int *)(iVar1 + 0x274);
    uVar2 = FUN_0caaf2b4(0x2cd0745c);
    if (3 < uVar2) {
      FUN_0c1e805c(0x2cd0c158,0x2ce46e68);
    }
    if (*(int *)(iVar1 + 0x4c) != 0) {
      FUN_0c1e7488();
      FUN_0c1e7398(*(undefined4 *)(iVar1 + 0x4c));
      *(undefined4 *)(iVar1 + 0x4c) = 0;
    }
    iVar3 = FUN_0ca4ed90(iVar1 + 0x41,&uStack_28,6);
    if (iVar3 != 0) {
      iVar3 = FUN_0ca4ed90(iVar1 + 0x31,&uStack_20);
      if (iVar3 != 0) {
        func_0x0cbbb510(iVar1 + 0x41,0,6);
        func_0x0cbbb510(iVar1 + 0x31,0,0x10);
        uVar2 = FUN_0caaf2b4(0x2cd0745c);
        if (uVar2 < 5) {
          iVar1 = FUN_0cab2c14(param_1);
        }
        else {
          FUN_0c1e805c(0x2cd0c174,0x2ce46eac,0xe,1);
          iVar1 = FUN_0cab2c14(param_1);
        }
        if (iVar1 == 0) {
          iVar1 = FUN_0caaf2b4(0x2cd0745c);
          if (iVar1 != 0) {
            FUN_0c1e805c(0x2cd0c1ac,0x2ce46eac,param_1);
          }
        }
        else {
          FUN_0cab2fe8(iVar1,0xe,&uStack_29,1);
        }
        return 0;
      }
    }
  }
  return 0xffffffff;
}


