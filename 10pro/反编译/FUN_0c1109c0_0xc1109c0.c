// FUN_0c1109c0 @ 0xc1109c0  (thumb)

int FUN_0c1109c0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 auStack_40 [2];
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_4;
  
  uStack_4 = param_4;
  uVar1 = FUN_0c1267c4();
  iVar2 = FUN_0c1106b0(auStack_40,param_2,param_3,uVar1,&uStack_4);
  if (-1 < iVar2) {
    iVar2 = FUN_0c0f9128(param_1,uStack_30,auStack_40[0],0,uStack_38,uStack_2c,0,0);
    if (iVar2 < 0) {
      FUN_0c10ec54(auStack_40);
    }
  }
  return iVar2;
}


