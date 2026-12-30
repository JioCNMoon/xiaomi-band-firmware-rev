// FUN_0c17af1c @ 0xc17af1c  (thumb)

undefined4
FUN_0c17af1c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 *param_6)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uVar2 = FUN_0c1529e0(param_1,&uStack_20,*param_6,param_6[1]);
  if ((int)uVar2 == 0) {
    uVar1 = FUN_0c17aef0(param_1,(int)((ulonglong)uVar2 >> 0x20),param_3,param_4,uStack_20,uStack_1c
                         ,0x13);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


