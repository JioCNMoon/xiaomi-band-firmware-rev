// FUN_0c1ba080 @ 0xc1ba080  (thumb)

undefined4 FUN_0c1ba080(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r1;
  int iVar2;
  
  iVar1 = FUN_0c1a00b4(param_1,1,0x2cbbdfac,param_4,param_4);
  if (*(int *)(iVar1 + 4) == 0) {
    FUN_0c19fbac(param_1,0x2cbbe03c);
  }
  iVar1 = FUN_0c19d3ac(param_1);
  iVar2 = iVar1 + -1;
  if (0xfa < iVar2) {
    FUN_0c19fc20(param_1,0xfc,0x2cbbe088);
  }
  FUN_0c19d650(param_1,1);
  FUN_0c19e0f0(param_1,extraout_r1,iVar2,iVar2 >> 0x1f);
  FUN_0c19e274(param_1,0);
  FUN_0c19d430(param_1,2,3);
  FUN_0c19e1e8(param_1,&UNK_0c1ba915,iVar1 + 2);
  return 1;
}


