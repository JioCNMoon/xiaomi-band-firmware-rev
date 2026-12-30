// FUN_0c3658f0 @ 0xc3658f0  (thumb)

undefined4 FUN_0c3658f0(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r6;
  
  *(char *)(unaff_r6 + param_4) = (char)param_2;
  iVar1 = FUN_0c35d3ac(param_2);
  if (iVar1 == 0) {
    FUN_0c35e5e0(3,0x2c712244,0x2c712027,0x3d6,0x2c712027,param_2);
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_0c36575c(param_1,param_2,0xb);
  }
  return uVar2;
}


