// stopwatch_screen_release @ 0xc107510  (thumb)

undefined4
stopwatch_screen_release
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  uVar2 = FUN_0c100670(param_1,1,param_3,param_4,param_4);
  uVar2 = func_0x0c4860d8((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),0xa2529d39,0x3f91df46);
  uVar1 = (undefined4)((ulonglong)uVar2 >> 0x20);
  calendar_destroy(param_1,uVar1,(int)uVar2,uVar1);
  return 1;
}


