// FUN_0c7c1134 @ 0xc7c1134  (thumb)

undefined4
FUN_0c7c1134(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 *param_5,undefined1 *param_6)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  
  iVar1 = FUN_0c7a0f64();
  uVar4 = iVar1 - 5U & 0xff;
  if (uVar4 < 2) {
    *param_6 = 0;
    uVar2 = ALA_Init(param_1,param_5,param_3,param_4);
    FUN_0c7c1108(1,0x2cc904e0,0x2cc83ed4,0x5a,0x2cc90518,iVar1,*param_5);
    return uVar2;
  }
  if (iVar1 != 3) {
    return 0;
  }
  uVar2 = ALA_DeInit(param_1,uVar4,param_3,param_4);
  *param_6 = 1;
  uVar3 = func_0x0c4c85b0();
  *param_5 = uVar3;
  FUN_0c7c1108(1,0x2cc90530,0x2cc83ed4,0x60,0x2cc90518,uVar2);
  return uVar2;
}


