// FUN_0c15047a @ 0xc15047a  (thumb)

undefined4 FUN_0c15047a(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  uVar3 = FUN_0c14eba8();
  iVar1 = (int)((ulonglong)uVar3 >> 0x20);
  if (iVar1 == 6) {
    uVar2 = 0;
  }
  else {
    uVar4 = FUN_0c150468(param_1,iVar1,(int)uVar3,iVar1);
    uVar2 = (undefined4)uVar4;
    FUN_0c14c0d0(param_1,(int)((ulonglong)uVar4 >> 0x20),(int)uVar3,iVar1);
  }
  return uVar2;
}


