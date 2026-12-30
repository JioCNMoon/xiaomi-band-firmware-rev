// FUN_0c204e54 @ 0xc204e54  (thumb)

void FUN_0c204e54(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c200bcc(1);
  FUN_0c06b0e8(4,0x2c693880,0x2c68a8b2,0x2c694841,iVar1);
  if (iVar1 == 0) {
    iVar1 = FUN_0c4e1ccc();
  }
  FUN_0c06b0e8(4,0x2c6938a3,0x2c68a8b2,0x2c694841,iVar1);
  if (iVar1 == 0) {
    iVar1 = interconnect_state_clear(param_2);
    if (iVar1 != 0) {
      FUN_0c1c2cf2(param_2);
    }
    if (param_2 != 0) {
      FUN_0c200728(param_2,0);
    }
    uVar2 = 0;
  }
  else {
    iVar1 = interconnect_state_clear(param_2);
    if (iVar1 != 0) {
      FUN_0c1c2cf2(param_2);
    }
    if (param_2 != 0) {
      FUN_0c200728(param_2,1);
    }
    uVar2 = 1;
  }
  FUN_0c204de4(param_2,uVar2);
  return;
}


