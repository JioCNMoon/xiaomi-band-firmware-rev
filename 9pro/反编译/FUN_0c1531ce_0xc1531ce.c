// FUN_0c1531ce @ 0xc1531ce  (thumb)

undefined4
FUN_0c1531ce(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 *param_5)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  
  uVar4 = 0x6b;
  uVar3 = FUN_0c14ec14();
  iVar2 = (int)((ulonglong)uVar3 >> 0x20);
  if (iVar2 != 6) {
    uVar3 = FUN_0c152500(param_1,iVar2,(int)uVar3,iVar2,uVar4);
    uVar4 = (undefined4)uVar3;
    uVar3 = FUN_0c14ec14(param_1,(int)((ulonglong)uVar3 >> 0x20),param_3,param_4,0x42);
    uVar1 = (undefined4)uVar3;
    if ((int)((ulonglong)uVar3 >> 0x20) != 6) goto LAB_0c153220;
  }
  uVar4 = 0;
  uVar1 = 0;
LAB_0c153220:
  *param_5 = uVar4;
  return uVar1;
}


