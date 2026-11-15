//  @ 0xc20fda0  (thumb)

void FUN_0c20fda0(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  uVar2 = func_0x0c486004(param_2);
  uVar1 = (undefined4)((ulonglong)uVar2 >> 0x20);
  uVar3 = func_0x0c4860d8((int)uVar2,uVar1,0,0x40300000);
  uVar3 = func_0x0c48632c((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0,0x404e0000);
  func_0x0c485d6c((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0,0x40640000);
  func_0x0c486638();
  func_0x0c1b913a();
  uVar2 = func_0x0c4860d8((int)uVar2,uVar1,0x9999999a,0x40299999);
  uVar2 = func_0x0c48632c((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),0,0x404e0000);
  func_0x0c485d6c((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),0,0x40600000);
  func_0x0c486638();
  func_0x0c1b916c();
  func_0x0c1efff6();
  return;
}


