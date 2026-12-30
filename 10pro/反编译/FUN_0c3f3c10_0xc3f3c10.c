// FUN_0c3f3c10 @ 0xc3f3c10  (thumb)

int FUN_0c3f3c10(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
                byte param_6,undefined4 *param_7,int param_8)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined2 uStack_25e;
  undefined4 uStack_25c;
  undefined4 uStack_258;
  uint uStack_254;
  undefined1 auStack_250 [8];
  byte bStack_248;
  
  uVar4 = (uint)param_6;
  uVar3 = *(undefined4 *)(param_8 + 0x18);
  if (uVar4 - 1 < 6) {
    func_0x0c4c8980(auStack_250,0,0x230);
    FLOATING(uVar3,0,auStack_250);
    uStack_25c = *param_7;
    uStack_258 = param_7[1];
    uStack_254 = (uint)bStack_248;
    uVar2 = uVar4;
    if (uVar4 == 1) {
      iVar1 = FUN_0c5ecf34(&uStack_25c,0xc,0,0,param_4,param_5 + -0x10,param_2,
                           param_4 + param_5 + -0x10,0x10);
      goto LAB_0c3f3cfc;
    }
  }
  else {
    func_0x0c4c8980(auStack_250,0,0x230);
    FLOATING(uVar3,0,auStack_250);
    uStack_25c = *param_7;
    uStack_258 = param_7[1];
    uStack_254 = (uint)bStack_248;
    uVar2 = 0;
  }
  uStack_25e = 0;
  iVar1 = FUN_0c3f38a0(*(undefined4 *)(param_8 + 0x1c),uVar2,&uStack_25e);
  if (iVar1 == 0) {
    FUN_0c5ed170(1,0x2cb84b5c,0x2cd18b8c,uVar4);
    return -1;
  }
  iVar1 = FUN_0c5ecd3c(iVar1,&uStack_25c,0xc,0,0,param_4,param_5 + -0x10,param_2,
                       param_4 + param_5 + -0x10,0x10);
LAB_0c3f3cfc:
  param_5 = param_5 + -0x10;
  if (iVar1 != 0) {
    param_5 = 0;
  }
  return param_5;
}


