// FUN_0c305f70 @ 0xc305f70  (thumb)

void FUN_0c305f70(int param_1,undefined4 *param_2)

{
  undefined4 *extraout_r1;
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined2 uStack_14;
  
  iVar1 = 0x20104d80;
  if (iRam20104d80 != param_1) {
    if (param_1 == iRam20104d90) {
      iVar3 = 1;
      goto LAB_0c305fbe;
    }
    if (param_1 == iRam20104da0) {
      iVar3 = 2;
      goto LAB_0c305fbe;
    }
    if (param_1 == iRam20104db0) {
      iVar3 = 3;
      goto LAB_0c305fbe;
    }
    if (param_1 == iRam20104dc0) {
      iVar3 = 4;
      goto LAB_0c305fbe;
    }
    if (param_1 == iRam20104dd0) {
      iVar3 = 5;
      goto LAB_0c305fbe;
    }
    if (param_1 == iRam20104de0) {
      iVar3 = 6;
      goto LAB_0c305fbe;
    }
    if (param_1 == iRam20104df0) {
      iVar3 = 7;
      goto LAB_0c305fbe;
    }
    FUN_0c124180(0x2cb590f8,0x19b,0);
    param_2 = extraout_r1;
  }
  iVar3 = 0;
LAB_0c305fbe:
  iVar2 = iVar3 * 0x10 + 4;
  *(undefined4 *)(iVar1 + iVar2) = *param_2;
  *(undefined2 *)(iVar2 + iVar1 + 4) = *(undefined2 *)(param_2 + 1);
  uStack_20 = 0;
  uStack_1c = 0;
  uStack_24 = 0;
  uStack_18 = 0;
  uStack_14 = 0;
  *(undefined1 *)(iVar1 + iVar3 * 0x10 + 10) = 3;
  FUN_0c2e8f68(param_2,&uStack_24);
  FUN_0c12a810(0x2cb592fc,&uStack_24);
  return;
}


