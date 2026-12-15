// relative_alarm_callback @ 0xc565ffd  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * relative_alarm_callback(undefined4 *param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  
  uVar1 = param_1[3];
  *param_1 = _DAT_0c566064;
  iVar3 = param_1[2];
  uVar2 = param_1[4];
  if (uVar1 == 0xffffffff) {
    while (uVar2 != 0) {
      uVar2 = uVar2 + 1;
      param_1[4] = uVar2;
    }
  }
  else {
    uVar4 = (uVar1 + 1) - iVar3;
    if (iVar3 == 0) {
      while( true ) {
        if (uVar2 <= uVar1) {
          param_1[4] = uVar4;
          func_0x0c9c1e9c(param_1[1]);
          return param_1;
        }
        bVar5 = uVar1 + 1 == uVar2;
        uVar2 = uVar2 + 1;
        if (bVar5) break;
        param_1[4] = uVar2;
      }
    }
    else {
      if (iVar3 + uVar2 <= uVar1) goto LAB_0c566032;
      while (uVar1 - uVar2 != -1) {
        while( true ) {
          uVar2 = uVar2 + 1;
          param_1[4] = uVar2;
          if (uVar1 < iVar3 + uVar2) break;
LAB_0c566032:
          uVar2 = uVar4;
        }
      }
    }
  }
  func_0x0c9c1e9c(param_1[1]);
  return param_1;
}


