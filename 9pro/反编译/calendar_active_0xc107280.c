// calendar_active @ 0xc107280  (thumb)

undefined4
calendar_active(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  uVar2 = calculate_whether_have_fes(param_1,1,param_3,param_4,param_4);
  uVar3 = calculate_whether_have_fes(param_1,2);
  uVar2 = func_0x0c48607c((int)uVar2,(int)((ulonglong)uVar2 >> 0x20));
  uVar3 = func_0x0c48607c((int)uVar3,(int)((ulonglong)uVar3 >> 0x20));
  uVar2 = func_0x0c485d68((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),(int)uVar3,
                          (int)((ulonglong)uVar3 >> 0x20));
  uVar1 = (undefined4)((ulonglong)uVar2 >> 0x20);
  calendar_destroy(param_1,uVar1,(int)uVar2,uVar1);
  return 1;
}


