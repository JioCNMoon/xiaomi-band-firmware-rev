// FUN_0c1bc08c @ 0xc1bc08c  (thumb)

undefined4 FUN_0c1bc08c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  
  uVar3 = FUN_0c1a0c5c(param_1,1,param_3,param_4,param_4);
  if ((int)(uint)((int)uVar3 == 0) <= (int)((ulonglong)uVar3 >> 0x20)) {
    do {
      iVar2 = (int)((ulonglong)uVar3 >> 0x20);
      iVar1 = (int)uVar3;
      FUN_0c19e670(param_1,1,iVar1,iVar2);
      FUN_0c19df0c(param_1,0xffffffff);
      FUN_0c19d3c4(param_1,0xfffffffe);
      iVar2 = iVar2 - (uint)(iVar1 == 0);
      uVar3 = CONCAT44(iVar2,iVar1 + -1);
    } while (iVar1 + -1 != 0 || iVar2 != 0);
  }
  return 0;
}


