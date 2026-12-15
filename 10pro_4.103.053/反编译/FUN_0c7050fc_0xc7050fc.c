// FUN_0c7050fc @ 0xc7050fc  (thumb)

void FUN_0c7050fc(int param_1,int param_2,int param_3,int param_4,undefined4 param_5,int param_6,
                 int param_7,int param_8,int param_9,undefined4 param_10)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puStack_24;
  undefined4 uStack_4;
  
  if ((param_1 == 0) || (param_9 == 0)) {
    uStack_4 = 0x2cc797a8;
    iVar2 = FUN_0ca4efc4();
    if (iVar2 != 0) {
      puStack_24 = &uStack_4;
      FUN_0c9fbb04(3,0,0x2cc4d550,&puStack_24);
    }
    return;
  }
  if (param_2 - 1U < 10) {
    if (param_8 != 0) {
LAB_0c7051ba:
      param_9 = 0x2cc760fc;
      goto SUB_0c595c20;
    }
    uVar1 = *(undefined4 *)((param_2 - 1U) * 4 + 0x2cdc3fa8);
  }
  else if (param_3 - 1U < 0x15) {
    uVar1 = *(undefined4 *)((param_3 - 1U) * 4 + 0x2cdc3f54);
  }
  else {
    if (0x17 < param_4 - 1U) {
      iVar2 = FUN_0c8fd8bc();
      if (iVar2 == 1) {
        if ((0xb < param_6 - 1U) || (0x1d < param_7 - 1U)) {
          return;
        }
        if (param_8 == 0) {
          uVar1 = 0x2ccef414;
        }
        else {
          uVar1 = FUN_0ca41974(uRam2cdc3ef0);
        }
        uVar3 = FUN_0ca41974(*(undefined4 *)((param_6 - 1U) * 4 + 0x2cdc4080));
        puStack_24 = (undefined4 *)FUN_0ca41974(*(undefined4 *)((param_7 - 1U) * 4 + 0x2cdc4008));
        FUN_0ca46938(param_9,param_10,0x2cbeaa9c,uVar1,uVar3);
        goto SUB_0c595c20;
      }
      goto LAB_0c7051ba;
    }
    uVar1 = *(undefined4 *)((param_4 - 1U) * 4 + 0x2cdc3ef4);
  }
  uVar1 = FUN_0ca41974(uVar1);
  FUN_0ca46938(param_9,param_10,0x2cbe8de4,uVar1);
SUB_0c595c20:
  (*(code *)0x1c075625)(param_1,param_9);
  return;
}


