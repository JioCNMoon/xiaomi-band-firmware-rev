// FUN_0c35f07c @ 0xc35f07c  (thumb)

void FUN_0c35f07c(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int extraout_r1;
  int iVar2;
  bool bVar3;
  undefined8 uVar4;
  
  if (param_4 == -1) {
    bVar3 = *(short *)(param_3 + 6) == 3;
  }
  else {
    bVar3 = false;
  }
  FUN_0c35f034(param_1);
  if (bVar3) {
    uVar4 = FUN_0c1520f8(param_1,0x2c7079f2,param_3,param_4,0x2c7079f2);
    iVar1 = (int)((ulonglong)uVar4 >> 0x20);
    iVar2 = iVar1;
    if (iVar1 != 3) {
      FUN_0c35f034(param_1,iVar1,(int)uVar4,iVar1);
      iVar2 = extraout_r1;
    }
    FUN_0c35baf8(param_1,iVar2,(int)uVar4,iVar1);
  }
  return;
}


