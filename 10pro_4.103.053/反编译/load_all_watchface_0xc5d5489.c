// load_all_watchface @ 0xc5d5489  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 *
load_all_watchface(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  bool bVar6;
  
  uVar1 = _DAT_0c5d55a0;
  *param_1 = _DAT_0c5d559c;
  func_0x0c54f0fc(param_1[4],uVar1,0,0,param_4);
  func_0x0c54f0fc(param_1[4],_DAT_0c5d55a4,0);
  if (param_1[0x22] != 0) {
    func_0x0cb11468();
    param_1[0x22] = 0;
  }
  uVar2 = param_1[0x2d];
  param_1[0x2a] = _DAT_0c5d55a8;
  iVar4 = param_1[0x2c];
  uVar3 = param_1[0x2e];
  if (uVar2 == 0xffffffff) {
    while (uVar3 != 0) {
      uVar3 = uVar3 + 1;
      param_1[0x2e] = uVar3;
    }
  }
  else {
    uVar5 = (uVar2 + 1) - iVar4;
    if (iVar4 == 0) {
      while (uVar2 < uVar3) {
        bVar6 = uVar2 + 1 == uVar3;
        uVar3 = uVar3 + 1;
        if (bVar6) goto LAB_0c5d5506;
        param_1[0x2e] = uVar3;
      }
      param_1[0x2e] = uVar5;
    }
    else {
      if (iVar4 + uVar3 <= uVar2) goto LAB_0c5d54f6;
      while (uVar2 - uVar3 != -1) {
        while( true ) {
          uVar3 = uVar3 + 1;
          param_1[0x2e] = uVar3;
          if (uVar2 < iVar4 + uVar3) break;
LAB_0c5d54f6:
          uVar3 = uVar5;
        }
      }
    }
  }
LAB_0c5d5506:
  func_0x0c9c1e9c(param_1[0x2b]);
  uVar2 = param_1[0x28];
  param_1[0x25] = _DAT_0c5d55ac;
  iVar4 = param_1[0x27];
  uVar3 = param_1[0x29];
  if (uVar2 == 0xffffffff) {
    while (uVar3 != 0) {
      uVar3 = uVar3 + 1;
      param_1[0x29] = uVar3;
    }
  }
  else {
    uVar5 = (uVar2 + 1) - iVar4;
    if (iVar4 == 0) {
      while( true ) {
        if (uVar3 <= uVar2) {
          param_1[0x29] = uVar5;
          func_0x0c9c1e9c(param_1[0x26]);
          return param_1;
        }
        bVar6 = uVar3 == uVar2 + 1;
        uVar3 = uVar3 + 1;
        if (bVar6) break;
        param_1[0x29] = uVar3;
      }
    }
    else {
      if (uVar3 + iVar4 <= uVar2) goto LAB_0c5d554a;
      while (uVar2 - uVar3 != -1) {
        while( true ) {
          uVar3 = uVar3 + 1;
          param_1[0x29] = uVar3;
          if (uVar2 < uVar3 + iVar4) break;
LAB_0c5d554a:
          uVar3 = uVar5;
        }
      }
    }
  }
  func_0x0c9c1e9c(param_1[0x26]);
  return param_1;
}


