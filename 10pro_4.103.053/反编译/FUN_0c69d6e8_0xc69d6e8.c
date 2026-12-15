// FUN_0c69d6e8 @ 0xc69d6e8  (thumb)

void FUN_0c69d6e8(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  ushort uVar3;
  int *piVar4;
  undefined4 uStack_28;
  int iStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  
  if ((param_1 != 0) && (iRam20108b50 != 0)) {
    uVar1 = func_0x0c597298();
    iVar2 = FUN_0c899fb4(uVar1,param_1);
    if (iVar2 != 0) {
      func_0x0c5963e8(iVar2,0x2cc6513c);
      func_0x0c597290(iVar2,2,0);
      iVar2 = 0;
      uVar1 = FUN_0ca41974(0x2cc65568);
      uVar1 = FUN_0c5f96d8(param_1,uVar1,0,0,0);
      FUN_0c5f9860(uVar1,0xffffff);
      func_0x0c596f60(uVar1,0,0);
      uStack_28 = 0;
      iStack_24 = 0;
      iStack_20 = 0;
      uStack_1c = 0;
      FUN_0c9166fc(&uStack_28);
      if (0 < iStack_24) {
        iVar2 = 0;
        uVar3 = 0;
        piVar4 = (int *)(iStack_20 + -4);
        do {
          piVar4 = piVar4 + 1;
          if (*(byte *)(*piVar4 + 0x10) != 0) {
            uVar3 = uVar3 + *(byte *)(*piVar4 + 0x10);
            iVar2 = iVar2 + 1;
          }
        } while ((int *)(iStack_20 + iStack_24 * 4 + -4) != piVar4);
        if ((iVar2 < 1) || (uVar3 < 0x1f)) {
          iVar2 = 0;
        }
        else {
          iVar2 = (int)((float)uVar3 / (float)(longlong)iVar2 + 0.5);
        }
      }
      uVar1 = FUN_0ca41974(0x2cc65574);
      FUN_0c69d46c(param_1,0x2cc65584,iVar2,uVar1,0x80,param_2 + 0x14,param_2 + 0x10,param_2 + 0x18)
      ;
      FUN_0c91657c(&uStack_28);
      uVar1 = FUN_0ca41974(0x2cc655b0);
      FUN_0c69d46c(param_1,0x2cc655c0,0,uVar1,0x11a,param_2 + 8,param_2 + 4,param_2 + 0xc);
    }
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc65544,0x2cc65e90,0x2cdcf2dc);
  return;
}


