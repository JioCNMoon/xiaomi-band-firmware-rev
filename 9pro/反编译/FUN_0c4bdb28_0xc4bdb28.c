// FUN_0c4bdb28 @ 0xc4bdb28  (thumb)

int FUN_0c4bdb28(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = FUN_0c4bdac0();
  uVar2 = FUN_0c486004(iVar1 * 10);
  FUN_0c4860d8((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),param_1,param_2);
  iVar1 = FUN_0c486638();
  if (iVar1 < 1) {
    iVar1 = iVar1 + -1;
  }
  else {
    iVar1 = iVar1 + 1;
  }
  return iVar1 / 10;
}


