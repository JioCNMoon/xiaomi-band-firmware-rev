// FUN_0c1109c2 @ 0xc1109c2  (thumb)

int FUN_0c1109c2(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 auStack_38 [2];
  undefined8 uStack_30;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uVar1 = FUN_0c1267c4();
  iVar2 = FUN_0c1106b0(auStack_38,param_2,param_5,uVar1,&stack0x00000004);
  if (-1 < iVar2) {
    iVar2 = FUN_0c0f9128(param_1,uStack_28,auStack_38[0],0,uStack_30,uStack_24,0,0);
    if (iVar2 < 0) {
      FUN_0c10ec54(auStack_38);
    }
  }
  return iVar2;
}


