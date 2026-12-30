// FUN_0c179634 @ 0xc179634  (thumb)

undefined4
FUN_0c179634(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 *param_6)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar1 = FUN_0c179198(param_1,&uStack_20);
  if ((iVar1 == 0) && (iVar1 = FUN_0c153df4(param_1,&uStack_20,*param_6,param_6[1]), iVar1 == 0)) {
    uVar3 = FUN_0c1795e0(uStack_20,uStack_1c);
    uVar2 = FUN_0c178c20(param_1,(int)((ulonglong)uVar3 >> 0x20),param_3,param_4,uVar3);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


