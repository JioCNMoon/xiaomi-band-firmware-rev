// FUN_0c354fca @ 0xc354fca  (thumb)

undefined4 *
FUN_0c354fca(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int extraout_r1;
  undefined8 uVar5;
  
  uVar5 = FUN_0c1520f8(param_2);
  iVar3 = (int)((ulonglong)uVar5 >> 0x20);
  *param_1 = 0;
  param_1[1] = 0;
  iVar4 = iVar3 + 7;
  if (iVar4 == 0) {
    uVar1 = cancelAnimProperty(param_2,param_1 + 1,(int)uVar5,iVar3,param_5);
    uVar2 = FUN_0c14daa4(param_2,uVar1);
    *param_1 = uVar2;
    FUN_0c14c12c(param_2,uVar1);
    iVar4 = extraout_r1;
  }
  FUN_0c35baf8(param_2,iVar4,(int)uVar5,iVar3);
  return param_1;
}


