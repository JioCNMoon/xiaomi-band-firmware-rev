//  @ 0xc35b604  (thumb)

void FUN_0c35b604(int param_1,undefined4 param_2,undefined4 *param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  uVar3 = *(undefined4 *)(param_1 + 0x18);
  uVar1 = func_0x0c434888(*param_3);
  iVar2 = func_0x0c44cd18(uVar3,*param_3,uVar1);
  if ((iVar2 != 0) || (iVar2 = func_0x0c14d0a0(uVar3,*param_3,uVar1,1), iVar2 != 0)) {
    func_0x0c14aee0(uVar3,param_2,param_3,iVar2);
    func_0x0c14aeac(uVar3,iVar2);
  }
  if (param_4 == 0) {
    uVar4 = 0x200000000;
  }
  else {
    uVar4 = func_0x0c14dd80(param_1);
    func_0x0c170330(param_1);
  }
  func_0x0c14c104(param_1,param_2,(int)uVar4,(int)((ulonglong)uVar4 >> 0x20));
  return;
}


