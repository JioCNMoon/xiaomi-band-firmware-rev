// FUN_0c305ed8 @ 0xc305ed8  (thumb)

void FUN_0c305ed8(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined2 uStack_c;
  
  iVar2 = 0x20104d80;
  if (iRam20104d80 != param_1) {
    if (param_1 == iRam20104d90) {
      iVar1 = 1;
      goto LAB_0c305f26;
    }
    if (param_1 == iRam20104da0) {
      iVar1 = 2;
      goto LAB_0c305f26;
    }
    if (param_1 == iRam20104db0) {
      iVar1 = 3;
      goto LAB_0c305f26;
    }
    if (param_1 == iRam20104dc0) {
      iVar1 = 4;
      goto LAB_0c305f26;
    }
    if (param_1 == iRam20104dd0) {
      iVar1 = 5;
      goto LAB_0c305f26;
    }
    if (param_1 == iRam20104de0) {
      iVar1 = 6;
      goto LAB_0c305f26;
    }
    if (param_1 == iRam20104df0) {
      iVar1 = 7;
      goto LAB_0c305f26;
    }
    param_2 = FUN_0c124180(0x2cb590f8,0x1a5,0);
  }
  iVar1 = 0;
LAB_0c305f26:
  uStack_1c = 0;
  uStack_18 = 0;
  uStack_14 = 0;
  uStack_10 = 0;
  uStack_c = 0;
  *(undefined1 *)(iVar2 + iVar1 * 0x10 + 10) = 0;
  FUN_0c2e8f68(param_2,&uStack_1c);
  FUN_0c12a810(0x2cb592cc,&uStack_1c);
  return;
}


