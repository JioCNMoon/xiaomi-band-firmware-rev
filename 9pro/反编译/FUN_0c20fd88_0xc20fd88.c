//  @ 0xc20fd88  (thumb)

void FUN_0c20fd88(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  short sVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  uVar3 = func_0x0c486004(param_2,param_2,param_3 + 0x28,param_4,param_4,&stack0x00000050);
  uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
  uVar4 = func_0x0c4860d8((int)uVar3,uVar2,0,0x40300000);
  uVar4 = func_0x0c48632c((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,0x404e0000);
  func_0x0c485d6c((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,0x40640000);
  sVar1 = func_0x0c486638();
  func_0x0c1b913a(10,(int)sVar1);
  uVar3 = func_0x0c4860d8((int)uVar3,uVar2,0x9999999a,0x40299999);
  uVar3 = func_0x0c48632c((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0,0x404e0000);
  func_0x0c485d6c((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0,0x40600000);
  sVar1 = func_0x0c486638();
  func_0x0c1b916c(10,(int)sVar1);
  func_0x0c1efff6(10);
  return;
}


