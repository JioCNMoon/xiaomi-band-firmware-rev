// FUN_0c780f38 @ 0xc780f38  (thumb)

undefined4
FUN_0c780f38(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 *param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  
  iVar1 = FUN_0c7a0f64();
  uVar4 = iVar1 - 5U & 0xff;
  if (uVar4 < 2) {
    uVar2 = ALA_Init(param_1,param_5,param_3,param_4);
    FUN_0c780f14(1,0x2cc83ee0,0x2cc83ecc,0x1a,iVar1,*param_5);
    return uVar2;
  }
  if (iVar1 != 3) {
    return 0;
  }
  uVar2 = ALA_DeInit(param_1,uVar4,param_3,param_4);
  uVar3 = func_0x0c4c85b0();
  *param_5 = uVar3;
  FUN_0c780f14(1,0x2cc83f14,0x2cc83ecc,0x1f,uVar2);
  return uVar2;
}


