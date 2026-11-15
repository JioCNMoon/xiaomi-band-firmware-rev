//  @ 0xc0feca0  (thumb)

int FUN_0c0feca0(undefined4 param_1,undefined4 param_2,undefined8 *param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  uVar4 = func_0x0c48cd10(param_1);
  uVar2 = (undefined4)((ulonglong)uVar4 >> 0x20);
  iVar1 = func_0x0c4865a8(param_1,param_2,(int)uVar4,uVar2);
  if (iVar1 == 0) {
    if (param_4 == 0) {
      return 0;
    }
    if (param_4 == 2) {
      uVar4 = func_0x0c485d6c((int)uVar4,uVar2,0,0x3ff00000);
    }
  }
  uVar3 = (undefined4)((ulonglong)uVar4 >> 0x20);
  uVar2 = (undefined4)uVar4;
  iVar1 = func_0x0c4865e4(uVar2,uVar3,0,0xc3e00000);
  if ((iVar1 != 0) && (iVar1 = func_0x0c4865bc(uVar2,uVar3,0,0x43e00000), iVar1 != 0)) {
    uVar4 = func_0x0c486aa4(uVar2,uVar3);
    *param_3 = uVar4;
    iVar1 = 1;
  }
  return iVar1;
}


