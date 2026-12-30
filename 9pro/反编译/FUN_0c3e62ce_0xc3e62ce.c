// FUN_0c3e62ce @ 0xc3e62ce  (thumb)

undefined4 FUN_0c3e62ce(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  uVar2 = FUN_0c417e38();
  if (**(char **)*(undefined4 *)uVar2 == '\x02') {
    uVar1 = ((undefined4 *)*(undefined4 *)uVar2)[3];
  }
  else {
    uVar1 = 0;
  }
  FUN_0c107540(param_1,(int)((ulonglong)uVar2 >> 0x20),uVar1,0,param_4);
  return 1;
}


