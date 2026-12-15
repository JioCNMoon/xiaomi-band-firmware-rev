// FUN_0c6276b0 @ 0xc6276b0  (thumb)

void FUN_0c6276b0(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,undefined4 param_8)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *apuStack_24 [2];
  undefined4 uStack_4;
  
  if (param_1 == 0) {
    uStack_4 = 0x2cc75950;
    iVar1 = FUN_0ca4efc4();
    if (iVar1 != 0) {
      apuStack_24[0] = &uStack_4;
      FUN_0c9fbb04(3,0,0x2cc4d550,apuStack_24);
    }
    return;
  }
  if (param_2 - 1U < 10) {
    if (param_7 != 0) {
LAB_0c6276d2:
      param_8 = 0x2cc760fc;
      goto SUB_0c595c20;
    }
    uVar3 = *(undefined4 *)((param_2 - 1U) * 4 + 0x2cdc3fa8);
  }
  else if (param_3 - 1U < 0x15) {
    uVar3 = *(undefined4 *)((param_3 - 1U) * 4 + 0x2cdc3f54);
  }
  else {
    if (0x17 < param_4 - 1U) {
      iVar1 = FUN_0c8fd8bc();
      if (iVar1 == 1) {
        if ((0xb < param_5 - 1U) || (0x1d < param_6 - 1U)) {
          return;
        }
        if (param_7 == 0) {
          uVar3 = 0x2ccef414;
        }
        else {
          uVar3 = FUN_0ca41974(uRam2cdc3ef0);
        }
        uVar2 = FUN_0ca41974(*(undefined4 *)((param_5 - 1U) * 4 + 0x2cdc4080));
        apuStack_24[0] =
             (undefined4 *)FUN_0ca41974(*(undefined4 *)((param_6 - 1U) * 4 + 0x2cdc4008));
        FUN_0ca46938(param_8,100,0x2cbeaa9c,uVar3,uVar2);
        goto SUB_0c595c20;
      }
      goto LAB_0c6276d2;
    }
    uVar3 = *(undefined4 *)((param_4 - 1U) * 4 + 0x2cdc3ef4);
  }
  uVar3 = FUN_0ca41974(uVar3);
  FUN_0ca46938(param_8,100,0x2cbe8de4,uVar3);
SUB_0c595c20:
  (*(code *)0x1c075625)(param_1,param_8);
  return;
}


