// FUN_0c35cf5c @ 0xc35cf5c  (thumb)

undefined4 FUN_0c35cf5c(undefined4 param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  undefined4 auStack_1c [2];
  
  uVar4 = 0x2c658cbd;
  uVar2 = FUN_0c35ceb0();
  iVar1 = (int)((ulonglong)uVar2 >> 0x20);
  if (iVar1 == 3) {
    uVar3 = 0x300000000;
    uVar4 = 0;
  }
  else {
    auStack_1c[0] = 0;
    uVar3 = FUN_0c35ca36(param_1,auStack_1c,(int)uVar2,iVar1,uVar4);
    uVar4 = auStack_1c[0];
    if ((int)uVar3 == 0) {
      uVar4 = 0;
    }
  }
  FUN_0c35baf8(param_1,(int)((ulonglong)uVar3 >> 0x20),(int)uVar2,iVar1);
  if ((int)uVar3 == 0) {
    uVar4 = 0;
  }
  return uVar4;
}


