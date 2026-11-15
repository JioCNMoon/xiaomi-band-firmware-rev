// FUN_0c6872e0 @ 0xc6872e0  (FUN_0c3a2658)

undefined8 FUN_0c6872e0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  
  uVar4 = func_0x0c685be0();
  uVar1 = (undefined4)uVar4;
  uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
  iVar2 = func_0x0c67e3e0(param_3,param_4,param_3,param_4);
  if (iVar2 != 0) {
    return uVar4;
  }
  iVar2 = func_0x0c67e37c();
  if (iVar2 == 0) {
    iVar2 = func_0x0c67ff08(uVar1);
    if (((iVar2 == 0) && (iVar2 = func_0x0c67ff08(param_1), iVar2 != 0)) &&
       (iVar2 = func_0x0c67ff08(param_3), iVar2 != 0)) {
      iVar2 = func_0x0c67e3e0(uVar1,uVar5,uVar1,uVar5);
      if (iVar2 != 0) {
        puVar3 = (undefined4 *)func_0x0c1245bc();
        *puVar3 = 0x21;
        return uVar4;
      }
      goto LAB_0c6873b2;
    }
    iVar2 = func_0x0c67e37c(uVar1,uVar5,0,0);
    if (iVar2 == 0) {
      return uVar4;
    }
    iVar2 = func_0x0c67ff08(param_1);
    if (iVar2 == 0) {
      return uVar4;
    }
    iVar2 = func_0x0c67ff08(param_3);
  }
  else {
    iVar2 = func_0x0c67e37c(param_3,param_4,0,0);
    if (iVar2 != 0) {
      return 0x3ff0000000000000;
    }
    iVar2 = func_0x0c67ff08(param_3);
    if (iVar2 == 0) {
      return uVar4;
    }
    iVar2 = func_0x0c67e390(param_3,param_4,0,0);
  }
  if (iVar2 == 0) {
    return uVar4;
  }
LAB_0c6873b2:
  puVar3 = (undefined4 *)func_0x0c1245bc();
  *puVar3 = 0x22;
  return uVar4;
}


