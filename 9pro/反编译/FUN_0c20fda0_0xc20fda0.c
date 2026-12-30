// FUN_0c20fda0 @ 0xc20fda0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c20fda0(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  uVar2 = FUN_0c486004(param_2);
  uVar1 = (undefined4)((ulonglong)uVar2 >> 0x20);
  uVar3 = FUN_0c4860d8((int)uVar2,uVar1,0,0x40300000);
  uVar3 = FUN_0c48632c((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0,0x404e0000);
  FUN_0c485d6c((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0,0x40640000);
  FUN_0c486638();
  FUN_0c1b913a();
  uVar2 = FUN_0c4860d8((int)uVar2,uVar1,0x9999999a,_FUN_0c20fe0c);
  uVar2 = FUN_0c48632c((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),0,0x404e0000);
  FUN_0c485d6c((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),0,0x40600000);
  FUN_0c486638();
  FUN_0c1b916c();
  FUN_0c1efff6();
  return;
}


