//  @ 0xc20f22e  (thumb)

void FUN_0c20f22e(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  
  uVar5 = param_1;
  uVar3 = func_0x0c486004(param_2);
  uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
  uVar4 = func_0x0c4860d8((int)uVar3,uVar2,0,0x40480000,param_4,uVar5);
  uVar4 = func_0x0c48632c((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,0x40340000);
  func_0x0c485d68(0,uRam0c20f230,(int)uVar4,(int)((ulonglong)uVar4 >> 0x20));
  sVar1 = func_0x0c486638();
  func_0x0c1b913a(param_1,(int)sVar1);
  uVar3 = func_0x0c4860d8((int)uVar3,uVar2,0x33333333,0x40433333);
  uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
  uVar4 = func_0x0c48632c((int)uVar3,uVar5,0,0x40340000);
  func_0x0c485d68(0,uRam0c20f234,(int)uVar4,(int)((ulonglong)uVar4 >> 0x20));
  sVar1 = func_0x0c486638();
  func_0x0c1b916c(param_1,(int)sVar1);
  func_0x0c48632c((int)uVar3,uVar5,0,0x40440000);
  sVar1 = func_0x0c486638();
  func_0x0c1bafe2(param_1,2,0,(int)sVar1);
  return;
}


