// miwear_sar_send @ 0xc742219  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 miwear_sar_send(undefined4 param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  
  piVar1 = _DAT_0c742358;
  if (*_DAT_0c742358 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c742350,_DAT_0c74234c,_DAT_0c742354,_DAT_0c742344,_DAT_0c742340);
    uVar2 = 0;
  }
  else {
    uVar2 = func_0x0c5f6ed4();
    uVar5 = *(undefined4 *)(_DAT_0c742338 + param_2 * 4);
    uVar3 = func_0x0ca41974(*(undefined4 *)(_DAT_0c742334 + param_2 * 4));
    func_0x0c5f6f20(uVar2,uVar5,uVar3,0,0,0,5);
    func_0x0c5f7ad4(uVar2,1);
    func_0x0c5964b8(uVar2,0x10);
    func_0x0c5974f0(uVar2);
    uVar3 = func_0x0c596fa0(uVar2);
    func_0x0c596670(uVar2,uVar3);
    func_0x0c5f7524(uVar2);
    uVar3 = func_0x0c5f7a38(uVar2);
    func_0x0c88e544(*(undefined4 *)(*piVar1 + 4),uVar3);
    func_0x0c595e50(uVar3,_DAT_0c74233c,7,param_2);
    func_0x0c5964b8(uVar3,4);
    if (*piVar1 == 0) {
      func_0x0ca4ef40(3,0,_DAT_0c742350,_DAT_0c74234c,_DAT_0c742348,_DAT_0c742344,_DAT_0c742340);
    }
    else {
      (**(code **)(*(int *)(*piVar1 + 0xc) + 0x2c))();
      if ((*(undefined4 **)(*piVar1 + 0x10) != (undefined4 *)0x0) &&
         (iVar4 = func_0x0c596428(**(undefined4 **)(*piVar1 + 0x10)), iVar4 != 0)) {
        if (iVar4 == 2) {
          iVar4 = 1;
        }
        else {
          iVar4 = (uint)(iVar4 == 1) << 1;
        }
        if (param_2 != iVar4) {
          return uVar2;
        }
        goto LAB_0c742302;
      }
    }
    if (param_2 == 0) {
LAB_0c742302:
      func_0x0c5f7a48(uVar2,1);
      return uVar2;
    }
  }
  return uVar2;
}


