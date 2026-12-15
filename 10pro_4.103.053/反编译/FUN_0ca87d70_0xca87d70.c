// FUN_0ca87d70 @ 0xca87d70  (thumb)

undefined4 FUN_0ca87d70(undefined4 *param_1,int param_2)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  uVar5 = uRam200ee718 & 0x7fffffff;
  if (uVar5 == 0x7fffffff) {
    uVar5 = 0xffffffff;
  }
  if (*(uint *)(iRam200b8060 + 0x34) == uVar5) {
    *(undefined4 *)(param_2 + 0x28) = 0x2ce27f64;
    uVar2 = FUN_0ca50024(*param_1,param_1[1],0,0,param_2);
    return uVar2;
  }
  if ((cRam201329dc == '\0') && (iVar3 = FUN_0ca57fd4(0x13d8), iVar3 != 0)) {
    cRam201329dc = '\x01';
    iVar4 = FUN_0ca51bd8(0x2ce27f60,iVar3);
    if (iVar4 != 0) {
      FUN_0ca5136c(0x2ccfd770,iVar3,0);
    }
    uVar5 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar5 = getCurrentExceptionNumber();
      uVar5 = uVar5 & 0x1f;
    }
    if ((uVar5 == 0) && ((iVar4 = FUN_0ca6711c(), iVar4 == 0 || (bRam200b9214 < 6)))) {
      FUN_0ca42594(0x200ee718);
    }
    if (cRam201329dc != '\x02') {
      func_0x0cbbb388(0x20130228,iVar3,0x13d8);
      cRam201329dc = '\x02';
    }
    uVar5 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar5 = getCurrentExceptionNumber();
      uVar5 = uVar5 & 0x1f;
    }
    if ((uVar5 == 0) && ((iVar4 = FUN_0ca6711c(), iVar4 == 0 || (bRam200b9214 < 6)))) {
      FUN_0ca42720(0x200ee718);
    }
    FUN_0ca57f88(iVar3);
  }
  if (cRam201329dc != '\x02') {
    uVar5 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar5 = getCurrentExceptionNumber();
      uVar5 = uVar5 & 0x1f;
    }
    if ((uVar5 == 0) && ((iVar3 = FUN_0ca6711c(), iVar3 == 0 || (bRam200b9214 < 6)))) {
      FUN_0ca42594(0x200ee718);
    }
    *(undefined4 *)(param_2 + 0x28) = 0x201310d4;
    uVar2 = FUN_0ca50024(*param_1,param_1[1],0,0x20130228,param_2);
    uVar5 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar5 = getCurrentExceptionNumber();
      uVar5 = uVar5 & 0x1f;
    }
    if ((uVar5 == 0) && ((iVar3 = FUN_0ca6711c(), iVar3 == 0 || (bRam200b9214 < 6)))) {
      FUN_0ca42720(0x200ee718);
      return uVar2;
    }
    return uVar2;
  }
  *(undefined4 *)(param_2 + 0x28) = 0x201310d4;
  uVar2 = FUN_0ca50024(*param_1,param_1[1],0,0x20130228,param_2);
  return uVar2;
}


