// FUN_0c1f9b98 @ 0xc1f9b98  (thumb)

int FUN_0c1f9b98(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_2 == 0) {
    FUN_0ca4ef40(6,0,0x2cbd6af0);
    FUN_0c9f4d60(uRam201008cc);
    iVar1 = FUN_0c9f4d60(uRam201008c8);
    FUN_0ca545cc(5000);
    uVar2 = 0x2ccef974;
  }
  else {
    FUN_0ca4ef40(6,0,0x2cbd6ad4);
    FUN_0c9f5058(uRam201008c8);
    iVar1 = FUN_0c9f5058(uRam201008cc);
    FUN_0ca545cc(5000);
    uVar2 = 0x2ccccea4;
  }
  if (-1 < iVar1) {
    return iVar1;
  }
  FUN_0ca4ef40(3,0,0x2cbd6b0c,uVar2,iVar1);
  return iVar1;
}


