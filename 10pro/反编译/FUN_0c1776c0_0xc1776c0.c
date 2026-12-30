// FUN_0c1776c0 @ 0xc1776c0  (thumb)

undefined4 FUN_0c1776c0(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_40 [20];
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  if (((param_1 == 0) || (param_2 == (undefined4 *)0x0)) ||
     (iVar1 = FUN_0c10ad34(2,0x80006,0), iVar1 < 0)) {
    uVar2 = 0xffffffff;
  }
  else {
    FUN_0c130ab8(auStack_40,param_1,0x10);
    uStack_28 = *param_2;
    uStack_2c = 2;
    uVar2 = FUN_0c1101a4(iVar1,0x708,auStack_40);
    FUN_0c0f9e48(iVar1);
  }
  return uVar2;
}


