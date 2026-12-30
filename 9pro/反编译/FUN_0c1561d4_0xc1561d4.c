// FUN_0c1561d4 @ 0xc1561d4  (thumb)

undefined8 FUN_0c1561d4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  uVar4 = FUN_0c14dd80();
  iVar2 = (int)((ulonglong)uVar4 >> 0x20);
  uVar1 = (undefined4)uVar4;
  if (iVar2 == 6) {
    FUN_0c14c0d0(param_1,6,param_3,param_4);
  }
  else {
    uVar5 = FUN_0c156150(param_1,iVar2,uVar1,iVar2,0x42);
    uVar3 = (undefined4)((ulonglong)uVar5 >> 0x20);
    if (-1 < (int)uVar5) {
      uVar5 = FUN_0c156150(param_1,uVar3,uVar1,iVar2,0x6b);
      uVar3 = (undefined4)((ulonglong)uVar5 >> 0x20);
      if (-1 < (int)uVar5) {
        return uVar4;
      }
    }
    FUN_0c14c0d0(param_1,uVar3,uVar1,iVar2);
    uVar4 = 0x600000000;
  }
  return uVar4;
}


