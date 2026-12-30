// FUN_0c204f4c @ 0xc204f4c  (thumb)

void FUN_0c204f4c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar1 = FUN_0c1f08c0(param_2);
  iVar2 = FUN_0c4fb3f4();
  FUN_0c06b0e8(6,0x2c6938c6,0x2c63be27,0x2c694bac,iVar2);
  if (iVar2 == 5) {
    iVar2 = interconnect_state_clear(iVar1);
    if (iVar2 != 0) {
      FUN_0c1c2cf2(iVar1);
    }
    if (iVar1 != 0) {
      FUN_0c1ff5e8(iVar1,5);
    }
    uVar4 = 1;
  }
  else {
    iVar3 = interconnect_state_clear(iVar1);
    if (iVar3 != 0) {
      FUN_0c1c2cf2(iVar1);
    }
    if (iVar1 != 0) {
      FUN_0c1ff5e8(iVar1,iVar2);
    }
    uVar4 = 0;
  }
  FUN_0c204edc(iVar1,uVar4);
  FUN_0c1f0008(iVar1);
  return;
}


