// FUN_0c4e18ac @ 0xc4e18ac  (thumb)

void FUN_0c4e18ac(undefined4 param_1,int param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = FUN_0c67ddfc(param_1);
  uVar2 = FUN_0c67ddfc(*(undefined4 *)(param_2 + 0x14));
  FUN_0c130d20(6,0x2cbba960,0x2cbb0238,0x2cd2aa3c,uVar2,uVar1);
  *(undefined4 *)(param_2 + 0x14) = param_1;
  return;
}


