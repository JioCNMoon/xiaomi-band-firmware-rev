// FUN_0c36cef4 @ 0xc36cef4  (thumb)

undefined4 FUN_0c36cef4(undefined4 param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined2 uVar5;
  undefined1 uVar6;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 uStack_40;
  undefined1 uStack_3f;
  undefined2 uStack_3e;
  undefined2 uStack_3c;
  undefined2 uStack_3a;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined1 *puStack_2c;
  
  if ((int)param_2 < 1) {
    uVar4 = 0xfffffffa;
  }
  else {
    iVar1 = FUN_0ca4803c(*param_3);
    if ((param_2 == 1) || (param_2 = FUN_0ca4803c(param_3[1]), param_2 < 2)) {
      uStack_3f = 0;
      uStack_3e = 0;
      uStack_3c = 0;
      uStack_3a = 0;
      uStack_38 = 0;
      uStack_34 = 0;
      uStack_30 = 0;
      if (iVar1 == 1) {
        uVar4 = 0x3f;
        uStack_40 = 0x40;
        uVar6 = 0x3f;
        uVar5 = 0x42;
        uVar3 = 0x2cda1d28;
      }
      else if (iVar1 == 2) {
        uVar4 = 0x34;
        uStack_40 = 0x80;
        uVar6 = 0x34;
        uVar5 = 0x37;
        uVar3 = 0x2cda1cf4;
      }
      else {
        uVar4 = 0x6a;
        uVar6 = 0x6a;
        uVar5 = 0x6d;
        uStack_40 = 0xc0;
        uVar3 = 0x2cda1c88;
      }
      uStack_44 = 0x103;
      uStack_50 = 0x2cc04b9c;
      uStack_4c = 0x2cc04bac;
      uStack_48 = 0x2cc04bd0;
      puStack_2c = (undefined1 *)FUN_0ca57fd4();
      if (puStack_2c != (undefined1 *)0x0) {
        puStack_2c[1] = uVar6;
        uStack_3a = 0x100;
        *puStack_2c = 0x22;
        puStack_2c[2] = 0;
        uStack_3e = 0x38f;
        uStack_3c = 0x1234;
        uStack_34 = CONCAT22(uVar5,(undefined2)uStack_34);
        func_0x0c595e30(puStack_2c + 3,uVar3,uVar4);
        iVar2 = FUN_0c34de40(param_1,&uStack_50,(param_2 ^ 1) & 1);
        FUN_0ca57f88(puStack_2c);
        if (iVar2 == 0) {
          FUN_0ca4ef40(6,0,0x2cc04c20,*param_3);
          iRam20103244 = iVar1;
          return 0;
        }
        if (iVar2 == 0x33) {
          FUN_0ca4ef40(6,0,0x2cc04bdc);
        }
      }
      uVar4 = 0xfffffff7;
    }
    else {
      uVar4 = 0xffffffff;
    }
  }
  return uVar4;
}


