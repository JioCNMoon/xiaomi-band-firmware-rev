// FUN_0c1b8ca4 @ 0xc1b8ca4  (thumb)

undefined4 FUN_0c1b8ca4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  
  uVar1 = FUN_0c1a034c(param_1,1,param_3,param_4,param_4);
  uVar3 = FUN_0c1b0f80(param_1,uVar1);
  iVar2 = (int)uVar3;
  if (iVar2 == 0) {
    FUN_0c19e274(param_1,0);
    return 1;
  }
  FUN_0c19e0f0(param_1,(int)((ulonglong)uVar3 >> 0x20),iVar2,iVar2 >> 0x1f);
  return 1;
}


