// FUN_0c14cdbc @ 0xc14cdbc  (thumb)

undefined4 FUN_0c14cdbc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  
  uVar3 = FUN_0c14cc4c();
  iVar2 = (int)((ulonglong)uVar3 >> 0x20);
  if (iVar2 == 3) {
    uVar1 = 0;
  }
  else if (iVar2 == 6) {
    uVar1 = 0xffffffff;
  }
  else {
    FUN_0c14c0d0(param_1,iVar2,(int)uVar3,iVar2,param_4);
    uVar1 = 1;
  }
  return uVar1;
}


