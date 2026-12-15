// FUN_0cab3604 @ 0xcab3604  (thumb)

undefined4
FUN_0cab3604(undefined4 param_1,undefined4 param_2,undefined2 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined2 uStack_34;
  undefined2 uStack_32;
  undefined2 uStack_30;
  undefined2 uStack_2e;
  undefined2 uStack_2c;
  undefined4 uStack_2a;
  undefined4 uStack_26;
  undefined2 uStack_22;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  iVar1 = FUN_0cab2c14();
  if (iVar1 == 0) {
    iVar1 = FUN_0caaf2b4(0x2cd08b80);
    if (iVar1 != 0) {
      FUN_0c1e805c(0x2cd08b8c,0x2ce46a30,param_1);
    }
  }
  else {
    iVar2 = FUN_0caaeef8();
    if (iVar2 == 0) {
      iVar1 = FUN_0caaf2b4(0x2cd08b80);
      if (iVar1 != 0) {
        FUN_0c1e805c(0x2cd08bb4);
      }
    }
    else {
      puStack_1c = (undefined4 *)FUN_0c914ed4(8);
      if (puStack_1c != (undefined4 *)0x0) {
        *puStack_1c = param_4;
        puStack_1c[1] = param_5;
        uStack_20 = 0xcab35dd;
        uStack_32 = 0;
        uStack_34 = 0x10a;
        uStack_2a = 0;
        uStack_26 = 0;
        uStack_22 = 0;
        uStack_30 = (undefined2)param_2;
        uStack_2e = (undefined2)((uint)param_2 >> 0x10);
        uStack_2c = param_3;
        uVar3 = FUN_0cab207c(iVar1,&uStack_34);
        return uVar3;
      }
    }
  }
  return 0xffffffff;
}


