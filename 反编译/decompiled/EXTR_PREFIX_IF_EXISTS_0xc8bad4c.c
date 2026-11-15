/* EXTR_PREFIX_IF_EXISTS @ 0xc8bad4c */

undefined4
EXTR_PREFIX_IF_EXISTS(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  uVar3 = func_0x0c67de2c();
  uVar3 = func_0x0c67df00(param_3,param_4,(int)uVar3,(int)((ulonglong)uVar3 >> 0x20));
  uVar3 = func_0x0c67db90((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0,uRam0c8bad9c);
  iVar1 = func_0x0c67e3e4((int)uVar3,(uint)((ulonglong)uVar3 >> 0x20) & 0x7fffffff,uRam0c8bad94,
                          uRam0c8bad98);
  if (iVar1 == 0) {
    uVar2 = func_0x0c8d9df0();
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

