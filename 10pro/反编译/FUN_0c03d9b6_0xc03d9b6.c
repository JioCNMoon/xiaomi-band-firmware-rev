// FUN_0c03d9b6 @ 0xc03d9b6  (thumb)

int FUN_0c03d9b6(int param_1,int *param_2,int *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iStack_28;
  int iStack_24;
  int *piStack_20;
  
  iStack_28 = param_4;
  iStack_24 = param_4;
  piStack_20 = param_3;
  func_0x0c04cf84();
  FUN_0c03d970(0x24,&iStack_28);
  FUN_0c03d970(0x20,&iStack_24);
  iVar1 = iStack_24;
  if ((iStack_24 == 0x265) || (iStack_24 == 0x555)) {
    uVar3 = 0x2cccd20a;
  }
  else if (iStack_24 == 0x255) {
    uVar3 = 0x2cccd217;
  }
  else {
    uVar3 = 0x2cccd229;
    if (iStack_24 == 0x355) {
      uVar3 = 0x2cccd223;
    }
  }
  iVar2 = FUN_0c0009ac(uVar3);
  if (param_1 != 0) {
    FUN_0c0004cc(param_1,uVar3,iVar2 + 1);
  }
  if (param_2 != (int *)0x0) {
    *param_2 = iVar1;
  }
  if (param_3 != (int *)0x0) {
    *param_3 = iStack_28;
  }
  return iVar2 + 1;
}


