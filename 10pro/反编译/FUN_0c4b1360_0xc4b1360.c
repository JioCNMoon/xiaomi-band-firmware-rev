// FUN_0c4b1360 @ 0xc4b1360  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4b1360(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *unaff_r5;
  undefined4 *unaff_r7;
  undefined4 *unaff_r8;
  
  uVar2 = *unaff_r8;
  *unaff_r5 = param_1;
  func_0x0c4c8960(uVar2,1);
  func_0x0c4c91b0(*unaff_r5,1);
  uVar1 = defineProperties(*unaff_r5,0x200d3f68);
  func_0x0c4c8980(unaff_r7 + 1,0,0x24);
  uVar2 = _FUN_0c4b13d8;
  unaff_r7[5] = &UNK_0c5716a9;
  *unaff_r7 = uVar2;
  uVar2 = Keyboard(0x2010cf28);
  func_0x0c4c8e78(uVar1,uVar2,0x90000);
  uVar2 = FUN_0c125c38(0x2cbaef9c);
  FUN_0c40a130(uVar1,5,0,uVar2);
  return;
}


