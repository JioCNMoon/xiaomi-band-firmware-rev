//  @ 0xc1795e0  (thumb)

undefined4 FUN_0c1795e0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  iVar1 = func_0x0c4865e4(param_1,param_2,0xc2dc0000,0xc33eb208);
  if ((iVar1 == 0) || (iVar1 = func_0x0c4865d0(param_1,param_2,0xc2dc0000,0x433eb208), iVar1 == 0))
  {
    uVar2 = 0;
  }
  else {
    uVar3 = func_0x0c48d4e8(param_1);
    uVar2 = func_0x0c485d6c((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0,0);
  }
  return uVar2;
}


