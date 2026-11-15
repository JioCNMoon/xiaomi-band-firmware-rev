//  @ 0xc107250  (thumb)

undefined4 FUN_0c107250(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  func_0x0c03a90a();
  uVar2 = func_0x0c48606c();
  uVar2 = func_0x0c48632c((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),0,0x40c38800,param_4);
  uVar1 = (undefined4)((ulonglong)uVar2 >> 0x20);
  calendar_destroy(param_1,uVar1,(int)uVar2,uVar1);
  return 1;
}


