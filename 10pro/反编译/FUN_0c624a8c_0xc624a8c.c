// FUN_0c624a8c @ 0xc624a8c  (thumb)

undefined4 FUN_0c624a8c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  
  uVar1 = FUN_0c60c3e8(param_1,1,param_3,param_4,param_4);
  uVar3 = FUN_0c61cd90(param_1,uVar1);
  iVar2 = (int)uVar3;
  if (iVar2 == 0) {
    FUN_0c609f3c(param_1,0);
    return 1;
  }
  FUN_0c609dbc(param_1,(int)((ulonglong)uVar3 >> 0x20),iVar2,iVar2 >> 0x1f);
  return 1;
}


