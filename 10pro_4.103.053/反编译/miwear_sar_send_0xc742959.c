// miwear_sar_send @ 0xc742959  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 miwear_sar_send(int param_1,uint param_2)

{
  int *piVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  
  piVar1 = _DAT_0c742b38;
  if (param_1 == 0) {
    return 0;
  }
  iVar8 = *_DAT_0c742b38;
  if (iVar8 == 0) {
    uVar3 = _DAT_0c742b1c;
LAB_0c742af0:
    func_0x0ca4ef40(3,0,_DAT_0c742b2c,_DAT_0c742b28,_DAT_0c742b34,_DAT_0c742b20,uVar3);
    return 0;
  }
  if (*(int *)(iVar8 + 0xc) == 0) {
    uVar3 = _DAT_0c742b30;
    goto LAB_0c742af0;
  }
  if ((-1 < (int)*(uint *)(iVar8 + 0x14)) && (param_2 == *(uint *)(iVar8 + 0x14)))
  goto LAB_0c742a56;
  if (*(undefined4 **)(iVar8 + 0x10) != (undefined4 *)0x0) {
    cVar2 = func_0x0c596428(**(undefined4 **)(iVar8 + 0x10));
    if (param_2 != (int)cVar2 + 1U) {
      if ((int)((int)cVar2 + 1U) < (int)param_2) {
        param_2 = param_2 - 1;
      }
LAB_0c7429a4:
      if (param_2 != 0xffffffff) goto LAB_0c7429a8;
    }
    iVar8 = *piVar1;
LAB_0c742a56:
    uVar3 = func_0x0c597170(param_1);
    iVar7 = *piVar1;
    *(undefined4 *)(iVar8 + 4) = uVar3;
    func_0x0c5964c0(*(undefined4 *)(iVar7 + 4),0x130);
    func_0x0c596ca0(*(undefined4 *)(*piVar1 + 4),0);
    func_0x0c909364(*(undefined4 *)(*piVar1 + 4),_DAT_0c742b18,0xff,0);
    func_0x0c5966a0(*(undefined4 *)(*piVar1 + 4),0x999999,0);
    func_0x0c595b38(*(undefined4 *)(*piVar1 + 4),1,0);
    func_0x0c5964b8(*(undefined4 *)(*piVar1 + 4),2);
    func_0x0c5964b8(*(undefined4 *)(*piVar1 + 4),0x10);
    func_0x0c742884();
    return *(undefined4 *)(*piVar1 + 4);
  }
  if (param_2 == 1) goto LAB_0c742a56;
  if ((int)param_2 < 2) goto LAB_0c7429a4;
  param_2 = param_2 - 1;
LAB_0c7429a8:
  if (2 < param_2) {
    return 0;
  }
  func_0x0c89e70c(param_1,0);
  uVar3 = func_0x0c5f6ed4(param_1);
  uVar4 = func_0x0ca41974(*(undefined4 *)(_DAT_0c742b10 + param_2 * 4));
  func_0x0c5f6f20(uVar3,0,uVar4,0,0,0,5);
  uVar4 = func_0x0c5f77ac(uVar3);
  func_0x0c595b38(uVar4,7,0);
  func_0x0c5f7524(uVar3);
  uVar4 = func_0x0c5f7a38(uVar3);
  func_0x0c88e544(*(undefined4 *)(*piVar1 + 8),uVar4);
  if (*piVar1 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c742b2c,_DAT_0c742b28,_DAT_0c742b24,_DAT_0c742b20,_DAT_0c742b1c);
  }
  else {
    puVar6 = *(undefined4 **)(*piVar1 + 0x10);
    if (puVar6 != (undefined4 *)0x0) {
      cVar2 = func_0x0c596428(*puVar6);
      uVar5 = (uint)cVar2;
      goto LAB_0c742a1c;
    }
  }
  uVar5 = 0;
LAB_0c742a1c:
  func_0x0c5f7a48(uVar3,uVar5 == param_2);
  func_0x0c595e50(uVar4,_DAT_0c742b14,7,param_2);
  func_0x0c5964b8(uVar4,4);
  return uVar3;
}


