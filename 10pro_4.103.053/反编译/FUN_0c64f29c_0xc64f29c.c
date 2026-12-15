// FUN_0c64f29c @ 0xc64f29c  (thumb)

int FUN_0c64f29c(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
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
    func_0x0c596e18(auStack_250,0,0x230);
    FUN_0c64ec30(uVar3,0,auStack_250);
    uStack_25c = *param_7;
    uStack_258 = param_7[1];
    uStack_254 = (uint)bStack_248;
    uVar2 = uVar4;
    if (uVar4 == 1) {
      iVar1 = FUN_0c654708(&uStack_25c,0xc,0,0,param_4,param_5 + -0x10,param_2,
                           param_4 + param_5 + -0x10,0x10);
      goto LAB_0c64f388;
    }
  }
  else {
    func_0x0c596e18(auStack_250,0,0x230);
    FUN_0c64ec30(uVar3,0,auStack_250);
    uStack_25c = *param_7;
    uStack_258 = param_7[1];
    uStack_254 = (uint)bStack_248;
    uVar2 = 0;
  }
  uStack_25e = 0;
  iVar1 = FUN_0c64eef8(*(undefined4 *)(param_8 + 0x1c),uVar2,&uStack_25e);
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc54bc8,0x2cdca778,uVar4);
    return -1;
  }
  iVar1 = FUN_0c654510(iVar1,&uStack_25c,0xc,0,0,param_4,param_5 + -0x10,param_2,
                       param_4 + param_5 + -0x10,0x10);
LAB_0c64f388:
  param_5 = param_5 + -0x10;
  if (iVar1 != 0) {
    param_5 = 0;
  }
  return param_5;
}


