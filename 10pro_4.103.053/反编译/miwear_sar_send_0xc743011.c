// miwear_sar_send @ 0xc743011  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 miwear_sar_send(undefined4 param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  
  piVar1 = _DAT_0c743130;
  if (*_DAT_0c743130 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c74312c,_DAT_0c743128,_DAT_0c743124,_DAT_0c743120,_DAT_0c74311c);
    return 0;
  }
  if (*(char *)(*_DAT_0c743130 + 0x10) == '\0') {
    if (param_2 < 3) {
      func_0x0c5974f0();
      uVar2 = func_0x0c5f6ed4(param_1);
      uVar3 = func_0x0ca41974(*(undefined4 *)(_DAT_0c74310c + param_2 * 4));
      func_0x0c5f6f20(uVar2,0,uVar3,0,0,0,0);
      goto LAB_0c743068;
    }
    iVar4 = param_2 + 1;
  }
  else {
    iVar4 = param_2;
  }
  if (iVar4 < 5) {
    param_2 = iVar4;
  }
  func_0x0c5974f0(param_1);
  uVar2 = func_0x0c5f6ed4(param_1);
  uVar3 = func_0x0ca41974(*(undefined4 *)(_DAT_0c74310c + param_2 * 4));
  func_0x0c5f6f20(uVar2,0,uVar3,0,0,0,0);
  if (param_2 == 4) {
    (**(code **)(*(int *)(*piVar1 + 8) + 0x2c))();
    puVar5 = *(undefined4 **)(*piVar1 + 0xc);
    if (puVar5 == (undefined4 *)0x0) {
      uVar3 = _DAT_0c743118;
    }
    else {
      iVar4 = func_0x0c596428(*puVar5);
      uVar3 = *(undefined4 *)(_DAT_0c743114 + iVar4 * 4);
    }
    uVar3 = func_0x0ca41974(uVar3);
    func_0x0c5f78b4(uVar2,uVar3);
  }
LAB_0c743068:
  uVar3 = func_0x0c5f77ac(uVar2);
  func_0x0c595b38(uVar3,1,0);
  func_0x0c595e50(uVar2,_DAT_0c743110,7,param_2);
  return uVar2;
}


