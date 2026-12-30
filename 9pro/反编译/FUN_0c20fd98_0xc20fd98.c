// FUN_0c20fd98 @ 0xc20fd98  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c20fd98(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  uVar3 = FUN_0c486004(param_2);
  uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
  uVar4 = FUN_0c4860d8((int)uVar3,uVar2,0,0x40300000,param_4);
  uVar4 = FUN_0c48632c((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,0x404e0000);
  FUN_0c485d6c((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,0x40640000);
  sVar1 = FUN_0c486638();
  FUN_0c1b913a(param_1,(int)sVar1);
  uVar3 = FUN_0c4860d8((int)uVar3,uVar2,0x9999999a,_FUN_0c20fe0c);
  uVar3 = FUN_0c48632c((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0,0x404e0000);
  FUN_0c485d6c((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0,0x40600000);
  sVar1 = FUN_0c486638();
  FUN_0c1b916c(param_1,(int)sVar1);
  FUN_0c1efff6(param_1);
  return;
}


