// FUN_0c1a57fc @ 0xc1a57fc  (thumb)

int FUN_0c1a57fc(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r5;
  undefined4 uVar3;
  int unaff_r7;
  int unaff_r9;
  
  uVar3 = 0x2cb342bc;
  if (param_3 == 0) {
    uVar3 = param_4;
  }
  FUN_0c1947f4(unaff_r7 + 4);
  uVar1 = FUN_0c1947d0(7);
  iVar2 = FUN_0c194908(unaff_r7 + 4,uVar1,0);
  if (((iVar2 == 0) &&
      (iVar2 = FUN_0c194888(unaff_r7 + 4,*(int *)(unaff_r5 + 0x40) + 0x26c), iVar2 == 0)) &&
     (iVar2 = FUN_0c194ad8(unaff_r7 + 4,unaff_r7 + 0x10), iVar2 == 0)) {
    (**(code **)(*(int *)(unaff_r5 + 0x40) + 0x1c))(unaff_r9 + 0x38,0x30,uVar3,unaff_r7 + 0x10);
    FUN_0c1996f0(unaff_r7 + 0x10,0x30);
  }
  FUN_0c194808(unaff_r7 + 4);
  return iVar2;
}


