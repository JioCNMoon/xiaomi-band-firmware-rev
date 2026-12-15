// load_all_watchface @ 0xc5d5488  (thumb)

undefined4 *
load_all_watchface(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  bool bVar6;
  
  *param_1 = 0x2cdbf1f4;
  FUN_0c54f0fc(param_1[4],0x2cd80e50,0,0,param_4);
  FUN_0c54f0fc(param_1[4],0x2ce0a778,0);
  if (param_1[0x22] != 0) {
    FUN_0cb11468();
    param_1[0x22] = 0;
  }
  uVar1 = param_1[0x2d];
  param_1[0x2a] = 0x2cd77f74;
  iVar4 = param_1[0x2c];
  uVar2 = param_1[0x2e];
  if (uVar1 == 0xffffffff) {
    while (uVar2 != 0) {
      uVar2 = uVar2 + 1;
      param_1[0x2e] = uVar2;
    }
  }
  else {
    uVar5 = (uVar1 + 1) - iVar4;
    if (iVar4 == 0) {
      while (uVar1 < uVar2) {
        bVar6 = uVar1 + 1 == uVar2;
        uVar2 = uVar2 + 1;
        if (bVar6) goto LAB_0c5d5506;
        param_1[0x2e] = uVar2;
      }
      param_1[0x2e] = uVar5;
    }
    else {
      while ((uVar3 = uVar5, iVar4 + uVar2 <= uVar1 || (uVar3 = uVar2, uVar1 - uVar2 != -1))) {
        uVar2 = uVar3 + 1;
        param_1[0x2e] = uVar2;
      }
    }
  }
LAB_0c5d5506:
  FUN_0c9c1e9c(param_1[0x2b]);
  uVar1 = param_1[0x28];
  param_1[0x25] = 0x2cdbc570;
  iVar4 = param_1[0x27];
  uVar2 = param_1[0x29];
  if (uVar1 == 0xffffffff) {
    while (uVar2 != 0) {
      uVar2 = uVar2 + 1;
      param_1[0x29] = uVar2;
    }
  }
  else {
    uVar5 = (uVar1 + 1) - iVar4;
    if (iVar4 == 0) {
      while( true ) {
        if (uVar2 <= uVar1) {
          param_1[0x29] = uVar5;
          FUN_0c9c1e9c(param_1[0x26]);
          return param_1;
        }
        bVar6 = uVar2 == uVar1 + 1;
        uVar2 = uVar2 + 1;
        if (bVar6) break;
        param_1[0x29] = uVar2;
      }
    }
    else {
      while ((uVar3 = uVar5, uVar2 + iVar4 <= uVar1 || (uVar3 = uVar2, uVar1 - uVar2 != -1))) {
        uVar2 = uVar3 + 1;
        param_1[0x29] = uVar2;
      }
    }
  }
  FUN_0c9c1e9c(param_1[0x26]);
  return param_1;
}


