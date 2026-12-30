// sport_record_notify_handler @ 0xc16cb1c  (thumb)

undefined4 sport_record_notify_handler(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  
  uVar3 = 0x32;
  uVar2 = FUN_0c14ec14();
  iVar1 = (int)((ulonglong)uVar2 >> 0x20);
  if (iVar1 == 6) {
    uVar3 = 0xffffffff;
    *param_2 = 0;
    param_2[1] = 0;
  }
  else {
    uVar3 = FUN_0c152a20(param_1,param_2,(int)uVar2,iVar1,uVar3);
  }
  return uVar3;
}


