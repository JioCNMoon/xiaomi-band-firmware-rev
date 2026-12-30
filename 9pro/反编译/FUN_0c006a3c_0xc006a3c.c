// FUN_0c006a3c @ 0xc006a3c  (thumb)

undefined4
FUN_0c006a3c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  
  uVar2 = param_2;
  uVar4 = param_3;
  iVar1 = FUN_0c00b174(param_1 + 0x20082d18);
  if (iVar1 == 0) {
    uVar3 = FUN_0c0065b0(param_1,param_2,1);
    uVar2 = FUN_0c00693c((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),param_3,param_4,param_5,uVar2,
                         uVar4);
    FUN_0c0065b0(param_1,param_2,0);
    LD2OS_readFile(param_1 + 0x20082d18);
  }
  else {
    uVar2 = 0xffffffe1;
  }
  return uVar2;
}


