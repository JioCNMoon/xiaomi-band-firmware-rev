// FUN_0c004770 @ 0xc004770  (thumb)

undefined4 FUN_0c004770(uint param_1,uint param_2,int param_3,uint param_4,undefined4 param_5)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uStack_28;
  uint uStack_24;
  int iStack_20;
  
  uStack_28 = param_1;
  uStack_24 = param_2;
  iStack_20 = param_3;
  FUN_0c003d60(param_1,&uStack_28);
  if (uStack_28 < param_4) {
    uVar3 = 2;
  }
  else {
    uVar2 = *(uint *)(param_1 * 4 + 0x200819cc);
    if ((int)(uVar2 << 0xd) < 0) {
      uVar3 = 0x32;
    }
    else if ((uVar2 & 0x20000) == 0) {
      uVar3 = 2;
    }
    else {
      uVar3 = 0xa2;
    }
    bchlib_flushsector(param_1);
    uVar2 = FUN_0c00299a(param_1,param_3,param_4);
    FUN_0c002a68(param_1,6,0);
    FUN_0c002c44(param_1,param_2);
    FUN_0c002a68(param_1,uVar3,param_2);
    while (uVar2 != 0) {
      param_3 = param_3 + (param_4 - uVar2);
      uVar1 = FUN_0c0028d0(param_1,param_3,uVar2);
      param_4 = uVar2;
      uVar2 = uVar1;
    }
    FUN_0c0029fc(param_1);
    if ((**(char **)((uint)*(byte *)(param_1 + 0x200819c8) * 4 + 0x2007fe64) == -0x7b) &&
       (FUN_0c003d60(param_1,&uStack_24), param_4 < uStack_24)) {
      w11xx_check_dataready(0x1c2);
    }
    uVar3 = FUN_0c003f5c(param_1,param_5);
    FUN_0c002b04(param_1);
  }
  return uVar3;
}


