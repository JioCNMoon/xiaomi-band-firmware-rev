// FUN_0c36f63c @ 0xc36f63c  (thumb)

undefined4
FUN_0c36f63c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 *param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  
  iVar1 = FUN_0c3a0100();
  uVar4 = iVar1 - 5U & 0xff;
  if (uVar4 < 2) {
    uVar2 = FUN_0c3a01e0(param_1,param_5,param_3,param_4);
    FUN_0c36f618(1,0x2cc06364,0x2cc06350,0x1a,iVar1,*param_5);
    return uVar2;
  }
  if (iVar1 != 3) {
    return 0;
  }
  uVar2 = FUN_0c3a01d0(param_1,uVar4,param_3,param_4);
  uVar3 = func_0x0c5975d8();
  *param_5 = uVar3;
  FUN_0c36f618(1,0x2cc06398,0x2cc06350,0x1f,uVar2);
  return uVar2;
}


